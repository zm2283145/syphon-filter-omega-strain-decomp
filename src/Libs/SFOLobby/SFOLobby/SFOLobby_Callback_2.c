/*
 * Libs/SFOLobby/SFOLobby/SFOLobby_Callback: 35 files, 00446340-00447790
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00446340 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"
int Libc_Strncmp(const char*, const char*, int);
char* strchr(const char*, int);
int strlen(const char*);

typedef struct LobbyCmd {
    unsigned char id;
    char* name;
} LobbyCmd;

extern LobbyCmd D_004976E0[8];
extern unsigned char D_004978F8;
extern char* D_00584530[4];
extern int D_00584540;

unsigned char ParseSystemMessage(char* str, int len) {
    int sep;
    unsigned int i;
    int n;
    int rem;
    char* p;
    char* base;
    char* q;
    int j;
    char* s;
    int k;

    D_00584540 = 0;
    sep = D_004978F8;
    if (sep > 0 && sep < 0x100) {
        for (i = 0; i < 8; i++) {
            if (Libc_Strncmp(str, D_004976E0[i].name, strlen(D_004976E0[i].name)) == 0) {
                n = strlen(D_004976E0[i].name);
                rem = len - n;
                p = str + n;
                base = p;
                if (0 <= rem) {
                    do {
                        D_00584530[D_00584540++] = p;
                        q = strchr(p, (unsigned char)sep);
                        if (q == 0 || q - base > rem || D_00584540 == 4) {
                            break;
                        }
                        *q = 0;
                        p = q + 1;
                    } while (p - base <= rem);
                }
                for (j = 0; j < D_00584540; j++) {
                    s = D_00584530[j];
                    while (!!*s && (unsigned char)*s <= ' ') {
                        s++;
                    }
                    k = strlen(s) - 1;
                    while (k >= 0 && (unsigned char)s[k] <= ' ') {
                        s[k] = 0;
                        k--;
                    }
                    D_00584530[j] = s;
                }
                return D_004976E0[i].id;
            }
        }
    }
    D_00584530[0] = str;
    D_00584540 = 1;
    return 0;
}
static inline void merge_flush_func_00446340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00446340 */

/* merge_units: begin func_00446560 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"
void *memcpy();
void *memset(void*, int, unsigned int);
int strcmp(const void *, const void *);
char *strncpy(void *, const void *, int);

#include "SFOLobby.h"

/* Reply to a pending inbox entry of type 1 (SFOLobby_MessageAck): accepted or denied. */
typedef struct Msg_00446560 {
    char messageId[0x18];
    int statusCode;                 /* MediusRequestAccepted or MediusRequestDenied */
    char sessionKey[0x14];
    int requestId;                  /* entry->id */
    int f34;
} Msg_00446560;
typedef struct Arg_00446560 { char pad[8]; int id; } Arg_00446560;
extern int MediusBuddyAddConfirmation(Msg_00446560* m);

int SFOLobby_ContactConfirmation(SFOLobby* self, Arg_00446560* arg, int ok)
{
    Msg_00446560 m;
    memset(&m, 0, sizeof(m));
    Libc_Strcpy(m.messageId, "1");
    strncpy(m.sessionKey, self->sessionKey, 0x11);
    m.requestId = arg->id;
    m.f34 = 1;
    m.statusCode = ok ? MediusRequestAccepted : MediusRequestDenied;
    if (MediusBuddyAddConfirmation(&m)) {
        SFOLobby_SetError(self, 1, "SFOLobby_Callback.cc", 2084);
        return 0;
    }
    SFOLobby_SetError(self, 0, "SFOLobby_Callback.cc", 2088);
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00446560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00446560 */

/* merge_units: begin func_00446640 */
#pragma push /* merge_units */
typedef struct Request { char pad[0x18]; int kind; char name[1]; } Request;
typedef struct Record { int type; int pad; int kind; char name[0xA0]; } Record;
#if 0 /* merge_units */
extern SFOLobby* SFOLobby_g_ThisLobby;
#endif /* merge_units */
extern char SFOLobby_g_ThisLobby []; /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */

#if 0 /* merge_units */
extern int SFOLobbyList_Append(LobbyArray* list, Record* rec);
#endif /* merge_units */
int SFOLobbyList_Append(char*, void*); /* merge_units */
#define SFOLobbyList_Append(a0, a1) (SFOLobbyList_Append((char *)(a0), (void *)(a1))) /* merge_units */


/* Reply callback: queues a type-1 inbox entry built from the message. */
void SFOLobby_Callback_BuddyConfirmationRequest(void* a0, void* a1, void* a2, Request* req)
{
    Record rec;
    if (SFOLobby_IgnoreCallbacks(a0, a1, a2) == 0) {
        memset(&rec, 0, sizeof(rec));
        rec.type = 1;
        rec.kind = req->kind;
        Libc_Strcpy(rec.name, req->name);
        SFOLobbyList_Append(&SFOLobby_g_ThisLobby->inbox, &rec);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
#undef SFOLobbyList_Append /* merge_units */
static inline void merge_flush_func_00446640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00446640 */

/* merge_units: begin SFOLobby_Callback_BuddyGetPermission */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
/* Reply callback: flags gotReply230. */
void SFOLobby_Callback_BuddyGetPermission(void)
{
    if (!SFOLobby_IgnoreCallbacks())
        SFOLobby_g_ThisLobby->gotReply230 = 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
static inline void merge_flush_SFOLobby_Callback_BuddyGetPermission(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end SFOLobby_Callback_BuddyGetPermission */

/* merge_units: begin func_004466F0 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
/* Reply callback: flags gotReply238 and records whether the status was MediusSuccess. */
void SFOLobby_Callback_RemoveFromBuddyList(void* a, void* b, void* c, LobbyReply* d)
{
    if (!SFOLobby_IgnoreCallbacks(a, b, c, d)) {
        SFOLobby_g_ThisLobby->gotReply238 = 1;
        SFOLobby_g_ThisLobby->reply238Ok = d->statusCode == MediusSuccess;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
static inline void merge_flush_func_004466F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004466F0 */

/* merge_units: begin func_00446740 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#pragma mpwc_relax on
#if 0 /* merge_units */
int SFOLobbyList_Append(LobbyArray * , int *);
#endif /* merge_units */
#define SFOLobbyList_Append(a0, a1) (SFOLobbyList_Append((char *)(a0), (void *)(a1))) /* merge_units */




/* Reply callback: flags gotReply22C when the end-of-list byte (+0x44) is set and
 * queues a type-1 inbox entry for every successful record. */
void SFOLobby_Callback_GetBuddyInvitations(int d0, int d1, int d2, char * arg3) {
    struct { int f20[2]; int f28; int f2C[41]; } sl;

    if (SFOLobby_IgnoreCallbacks() == 0) {
        if (F_(arg3, 0x44, signed char) != 0) {
            SFOLobby_g_ThisLobby->gotReply22C = 1;
        }
        if (F_(arg3, 0x18, int) == 0) {
            memset(sl.f20, 0, 0xAC);
            sl.f20[0] = 1;
            sl.f28 = F_(arg3, 0x1C, int);
            Libc_Strcpy(sl.f2C, arg3 + 0x20);
            SFOLobbyList_Append(&SFOLobby_g_ThisLobby->inbox, sl.f20);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
#undef SFOLobbyList_Append /* merge_units */
static inline void merge_flush_func_00446740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00446740 */

/* merge_units: begin func_004467D0 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
typedef struct S67D0 { char pad[0x18]; int statusCode; char accountName[0x2C]; LobbyPlayerInfo info; } S67D0;
extern int atoi(S67D0* s);
#if 0 /* merge_units */
extern void SFOLobby_RefreshAgentData(SFOLobby* h, int r, void* p, int q, int t);
#endif /* merge_units */
void SFOLobby_RefreshAgentData(char*, int, char*, int, int); /* merge_units */
#define SFOLobby_RefreshAgentData(a0, a1, a2, a3, a4) (SFOLobby_RefreshAgentData((char *)(a0), (a1), (char *)(a2), (a3), (a4))) /* merge_units */

/* Reply callback: on success caches the player's info in accountCache. */
void SFOLobby_Callback_GetPlayerInfo_ForBuddyList(int a, int b, int c, S67D0* s) {
    if (SFOLobby_IgnoreCallbacks(a, b, c, s) == 0 && s->statusCode == 0) {
        int r = atoi(s);
        SFOLobby_RefreshAgentData(SFOLobby_g_ThisLobby, r, s->accountName, s->info.ip, (int)&s->info);
    }
}
/* merge_units: generate this block's code before the language mode changes */
#undef SFOLobby_g_ThisLobby /* merge_units */
#undef SFOLobby_RefreshAgentData /* merge_units */
static inline void merge_flush_func_004467D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004467D0 */

/* merge_units: begin func_00446830 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
#pragma cplusplus on
#define NULL 0
extern "C" {
char *SFOLobby_FindGameData(SFOLobby *, int, int *);
#if 0 /* merge_units */
void SFOLobbyList_CopyListFrom(LobbyArray *, LobbyArray *);
#endif /* merge_units */
void SFOLobbyList_CopyListFrom(int, char*); /* merge_units */
#define SFOLobbyList_CopyListFrom(a0, a1) (SFOLobbyList_CopyListFrom((int)(a0), (char *)(a1))) /* merge_units */

void SFOLobbyList_SetUpdateFlag(LobbyArray *, int);
#if 0 /* merge_units */
int SFOLobbyList_Append(LobbyArray *, void *);
#endif /* merge_units */
#define SFOLobbyList_Append(a0, a1) (SFOLobbyList_Append((char *)(a0), (a1))) /* merge_units */



extern char D_004C0CC8[]; /* "" */
}
typedef struct Pair446830 {
    signed char a, b;
} Pair446830;
/* One buddy-list reply record (same layout as LobbyBuddyReply). */
typedef struct Msg446830 {
    char messageId[0x15];
    int statusCode;
    int accountId;
    Pair446830 accountName[0x10];
    int w[0x23];                    /* w[0] playerStatus, w[2] gameWorldId */
    signed char endOfList;
} Msg446830;
/* LobbyArray element of buddyList (0x50 bytes). */
typedef struct Buddy446830 {
    int accountId;
    char name[0x20];
    int f24;                        /* 1 in a game, 2 in a chat world, 3 otherwise */
    int f28;
    char *f2C;
    int f30;
    int f34;
    int f38;
    int f3C;
    int f40;
    int f44;
    int gameWorldId;
    int f4C;
} Buddy446830;
/* Buddy-list reply callback: appends one buddy per record (looking up the game the
 * buddy is in), and on the last record publishes the list to pool150/outBuddyList. */
extern "C" void SFOLobby_Callback_GetBuddyList(int d0, int d1, int d2, Msg446830 *msg)
{
    Buddy446830 req;
    LobbyArray *list;
    char *e;
    if (SFOLobby_IgnoreCallbacks() == 0) {
        list = &SFOLobby_g_ThisLobby->buddyList;
        if (list != NULL) {
            if (msg->statusCode == MediusSuccess) {
                memset(&req, 0, 0x50);
                req.accountId = msg->accountId;
                Libc_Strcpy(req.name, (char *)msg->accountName);
                req.f30 = 0;
                req.f34 = -1;
                req.f38 = -1;
                req.f3C = -1;
                req.f40 = -1;
                req.f44 = 5;
                req.f28 = 2;
                req.f24 = 3;
                req.f2C = D_004C0CC8;
                switch (msg->w[0]) {
                case MediusPlayerDisconnected:
                case MediusPlayerInAuthWorld:
                    break;
                case MediusPlayerInChatWorld:
                    req.f24 = 2;
                    break;
                case MediusPlayerInGameWorld:
                    req.f24 = 1;
                    req.gameWorldId = msg->w[2];
                    e = SFOLobby_FindGameData(SFOLobby_g_ThisLobby, req.gameWorldId, &req.f24);
                    if (e != NULL) {
                        req.f30 = F_(e, 0x24, int);
                        req.f34 = F_(e, 0x4, int);
                        req.f38 = F_(e, 0x8, int);
                        req.f3C = F_(e, 0x1C, int);
                        req.f40 = F_(e, 0x10, int);
                        req.f44 = F_(e, 0x18, int);
                    }
                    break;
                }
                SFOLobbyList_Append(list, &req);
            }
            if (msg->endOfList != 0) {
                SFOLobbyList_SetBusy(list, 0);
                if (list->count > 0)
                    SFOLobbyList_SetUpdateFlag(list, 1);
                if (SFOLobby_g_ThisLobby->outBuddyList != NULL)
                    SFOLobbyList_CopyListFrom(SFOLobby_g_ThisLobby->outBuddyList, list);
                SFOLobbyList_CopyListFrom(&SFOLobby_g_ThisLobby->pool150, list);
            }
            *(Msg446830 *)&SFOLobby_g_ThisLobby->buddyListReply = *msg;
        }
    }
}
/* merge_units: generate this block's code before the language mode changes */
#undef SFOLobby_g_ThisLobby /* merge_units */
#undef SFOLobbyList_CopyListFrom /* merge_units */
#undef SFOLobbyList_Append /* merge_units */
static inline void merge_flush_func_00446830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00446830 */

/* merge_units: begin func_00446AE0 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
extern int SFOLobby_RefreshGameData(SFOLobby* self, int a, int b, int c, int d, void* e);/* Reply callback: on success forwards the record's fields to SFOLobby_RefreshGameData. */
void SFOLobby_Callback_RefreshGameInfo(int a0, int a1, int a2, char* m) {
    if (SFOLobby_IgnoreCallbacks() == 0 && F_(m, 0x18, int) == 0) {
        SFOLobby_RefreshGameData(SFOLobby_g_ThisLobby, F_(m, 0x3C, int), F_(m, 0x30, int), F_(m, 0x24, int), F_(m, 0x184, int), m + 0x34);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
static inline void merge_flush_func_00446AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00446AE0 */

/* merge_units: begin SFOLobby_Callback_GetGameInfo */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
typedef struct S21 { char c[21]; } S21;
typedef struct S256 { char c[256]; } S256;
typedef struct S64 { char c[64]; } S64;
#if 0 /* merge_units */
int SFOLobby_RefreshGameData();
#endif /* merge_units */
#define SFOLobby_RefreshGameData(a0, a1, a2, a3, a4, a5) (SFOLobby_RefreshGameData((void *)(a0), (int)(a1), (int)(a2), (int)(a3), (int)(a4), (void *)(a5))) /* merge_units */


typedef struct R46B { S21 name; int a18, a1C, a20, a24, a28, a2C, a30; S256 s; S64 t; int b174, b178, b17C, b180, b184, b188; } R46B;
/* Reply callback: flags gotReply20C, forwards a successful record to SFOLobby_RefreshGameData
 * and keeps a copy in reply1D08. */
void SFOLobby_Callback_GetGameInfo(int d0, int d1, int d2, R46B *src) {
    if (SFOLobby_IgnoreCallbacks() == 0) {
        R46B *d;
        SFOLobby_g_ThisLobby->gotReply20C = 1;
        if (src->a18 == 0) {
            SFOLobby_RefreshGameData(SFOLobby_g_ThisLobby, *(int *)((char *)src + 0x3C), src->a30, src->a24, src->b184, &src->s);
        }
        d = (R46B *)SFOLobby_g_ThisLobby->reply1D08;
        d->name = src->name;
        d->a18 = src->a18;
        d->a1C = src->a1C;
        d->a20 = src->a20;
        d->a24 = src->a24;
        d->a28 = src->a28;
        d->a2C = src->a2C;
        d->a30 = src->a30;
        d->s = src->s;
        d->t = src->t;
        d->b174 = src->b174;
        d->b178 = src->b178;
        d->b17C = src->b17C;
        d->b180 = src->b180;
        d->b184 = src->b184;
        d->b188 = src->b188;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
#undef SFOLobby_RefreshGameData /* merge_units */
static inline void merge_flush_SFOLobby_Callback_GetGameInfo(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end SFOLobby_Callback_GetGameInfo */

/* merge_units: begin func_00446CA0 */
#pragma push /* merge_units */
#pragma cplusplus on
/* C++: Metrowerks keeps the call (no tail jump) in C++, as in retail; the
   per-function file (src/lib/SFOLobby_Callback) matched these bytes with GCC */
extern "C" int SFOLobby_Callback_SetGameListFilter(void) {
    int tmp0;

    tmp0 = SFOLobby_IgnoreCallbacks();
    return tmp0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00446CA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00446CA0 */

/* merge_units: begin func_00446CC0 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
/* Reply callback: flags gotReply208 (awaited by SFOLobby_UpdateStats). */
void SFOLobby_Callback_UpdateStats(void)
{
    if (!SFOLobby_IgnoreCallbacks())
        SFOLobby_g_ThisLobby->gotReply208 = 1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
static inline void merge_flush_func_00446CC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00446CC0 */

/* merge_units: begin func_00446D00 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
/* Reply to the own-IP request (SFOLobby_GetMyIP). */
typedef struct LobbyMyIpReply {
    char messageId[0x15];
    char ip[0x2C - 0x15];           /* 0x15 */
    int statusCode;                 /* 0x2C */
} LobbyMyIpReply;

/* Own-IP reply callback: flags gotMyIp and stores the address on success. */
void SFOLobby_Callback_GetMyIP(int a0, int a1, int a2, LobbyMyIpReply* info) {
    if (SFOLobby_IgnoreCallbacks() == 0) {
        SFOLobby_g_ThisLobby->gotMyIp = 1;
        if (info->statusCode == MediusSuccess) {
            Libc_Strcpy(SFOLobby_g_ThisLobby->myIp, info->ip);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
static inline void merge_flush_func_00446D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00446D00 */

/* merge_units: begin func_00446D60 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
/* Reply callback: flags gotReply1D0 and keeps the 0x5C-byte reply in replyFD8. */
void SFOLobby_Callback_TextFilter(void* a0, void* a1, void* a2, void* data)
{
    if (SFOLobby_IgnoreCallbacks(a0, a1, a2) == 0) {
        SFOLobby_g_ThisLobby->gotReply1D0 = 1;
        memcpy(SFOLobby_g_ThisLobby->replyFD8, data, 0x5C);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
static inline void merge_flush_func_00446D60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00446D60 */

/* merge_units: begin func_00446DB0 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
/* Account-info reply callback (request SFOLobby_GetAgentDetails): flags gotAccountInfo and
 * keeps the reply. */
void SFOLobby_Callback_GetPlayerInfo(int a, int b, int c, void* data) {
    if (!SFOLobby_IgnoreCallbacks(a, b, c, data)) {
        SFOLobby_g_ThisLobby->gotAccountInfo = 1;
        memcpy(&SFOLobby_g_ThisLobby->accountInfoReply, data, 0x148);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
static inline void merge_flush_func_00446DB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00446DB0 */

/* merge_units: begin func_00446E00 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
/* Account-id-by-name reply callback (request SFOLobby_GetAgentID): flags gotAccountId
 * and keeps the reply. */
void SFOLobby_Callback_AccountGetID(void* a0, int a1, int a2, void* src) {
    if (SFOLobby_IgnoreCallbacks(a0, a1, a2, (int)src) == 0) {
        SFOLobby_g_ThisLobby->gotAccountId = 1;
        memcpy(&SFOLobby_g_ThisLobby->accountIdReply, src, 0x20);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
static inline void merge_flush_func_00446E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00446E00 */

/* merge_units: begin func_00446E50 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
/* Reply callback: flags gotReply1B0 and keeps the 0x1C-byte reply in reply400. */
void SFOLobby_Callback_PickLocation(int a, int b, int c, void* src)
{
    if (!SFOLobby_IgnoreCallbacks(a, b, c)) {
        SFOLobby_g_ThisLobby->gotReply1B0 = 1;
        memcpy(SFOLobby_g_ThisLobby->reply400, src, 0x1C);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
static inline void merge_flush_func_00446E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00446E50 */

/* merge_units: begin func_00446EA0 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
#pragma mpwc_relax on
#if 0 /* merge_units */
int SFOLobbyList_Append(LobbyArray *, int *);
#endif /* merge_units */
#define SFOLobbyList_Append(a0, a1) (SFOLobbyList_Append((char *)(a0), (void *)(a1))) /* merge_units */



/* Reply callback: flags gotReply1AC, appends {id, name} to lobbyList when the
 * record's +0x5C field is 0, and keeps the reply in reply39C. */
void SFOLobby_Callback_GetLocations(int d0, int d1, int d2, char * arg3) {
    struct { int f20; int f24[19]; } sl;
    int temp_v0;
    if (SFOLobby_IgnoreCallbacks() == 0) {
        SFOLobby_g_ThisLobby->gotReply1AC = 1;
        temp_v0 = F_(arg3, 0x5C, int);
        if ((temp_v0 != 1) && (temp_v0 == 0)) {
            sl.f20 = F_(arg3, 0x18, int);
            Libc_Strcpy(sl.f24, arg3 + 0x1C);
            SFOLobbyList_Append(SFOLobby_g_ThisLobby->lobbyList, &sl.f20);
        }
        memcpy(SFOLobby_g_ThisLobby->reply39C, arg3, 0x64);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
#undef SFOLobbyList_Append /* merge_units */
static inline void merge_flush_func_00446EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00446EA0 */

/* merge_units: begin func_00446F30 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
/* Reply callback: flags gotReply200 and keeps the 0x64-byte reply in reply1BCC. */
void SFOLobby_Callback_ChannelInfo(int a, int b, int c, int msg) {
    if (!SFOLobby_IgnoreCallbacks(a, b, c, msg)) {
        SFOLobby_g_ThisLobby->gotReply200 = 1;
        memcpy(SFOLobby_g_ThisLobby->reply1BCC, msg, 100);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
static inline void merge_flush_func_00446F30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00446F30 */

/* merge_units: begin func_00446F80 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
/* Reply callback: flags gotReply1F8 and keeps the 0x20-byte reply in reply1B1C. */
void SFOLobby_Callback_CreateChannel(int a, int b, int c, const char* name)
{
    if (!SFOLobby_IgnoreCallbacks(a, b, c)) {
        SFOLobby_g_ThisLobby->gotReply1F8 = 1;
        memcpy(SFOLobby_g_ThisLobby->reply1B1C, name, 0x20);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
static inline void merge_flush_func_00446F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00446F80 */

/* merge_units: begin func_00446FD0 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
/* Reply callback: flags gotReply1C0 and keeps the 0xB8-byte reply in reply9B0. */
void SFOLobby_Callback_JoinChannel(void* a, void* b, void* c, void* src) { if (!SFOLobby_IgnoreCallbacks(a, b, c, src)) { SFOLobby_g_ThisLobby->gotReply1C0 = 1; memcpy(SFOLobby_g_ThisLobby->reply9B0, src, 0xB8); } }
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
static inline void merge_flush_func_00446FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00446FD0 */

/* merge_units: begin func_00447020 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
/* Reply callback: flags gotReply1FC and keeps the 0x90-byte reply in reply1B3C. */
void SFOLobby_Callback_FindChannel(int a, int b, int c, void* src)
{
    if (SFOLobby_IgnoreCallbacks(a, b, c) == 0) {
        SFOLobby_g_ThisLobby->gotReply1FC = 1;
        memcpy(SFOLobby_g_ThisLobby->reply1B3C, src, 0x90);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
static inline void merge_flush_func_00447020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00447020 */

/* merge_units: begin func_00447070 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
#pragma mpwc_relax on
#if 0 /* merge_units */
int SFOLobbyList_Append(LobbyArray *, char *);
#endif /* merge_units */
#define SFOLobbyList_Append(a0, a1) (SFOLobbyList_Append((char *)(a0), (void *)(a1))) /* merge_units */



/* Reply callback (second callback of SFOLobby_UniverseInformationRequest): flags gotReply1A0, appends a
 * LobbyUniverseEntry to universeList on success and keeps the 0x230-byte reply in reply18EC. */
void SFOLobby_Callback_UniverseStatusList(int d0, int d1, int d2, char * arg3) {
    struct { int f20[32]; int fA0[32]; int f120; int f124[64]; int f224; int f228; int f22C; } sl;
    int temp_v0;
    if (SFOLobby_IgnoreCallbacks() == 0) {
        SFOLobby_g_ThisLobby->gotReply1A0 = 1;
        temp_v0 = F_(arg3, 0x18, int);
        if ((temp_v0 != 1) && (temp_v0 == 0)) {
            Libc_Strcpy(sl.f20, arg3 + 0x1C);
            Libc_Strcpy(sl.fA0, arg3 + 0x9C);
            Libc_Strcpy(sl.f124, arg3 + 0x120);
            sl.f120 = F_(arg3, 0x11C, int);
            sl.f224 = F_(arg3, 0x220, int);
            sl.f228 = F_(arg3, 0x224, int);
            sl.f22C = F_(arg3, 0x228, int);
            SFOLobbyList_Append(SFOLobby_g_ThisLobby->universeList, sl.f20);
        }
        memcpy(SFOLobby_g_ThisLobby->reply18EC, arg3, 0x230);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
#undef SFOLobbyList_Append /* merge_units */
static inline void merge_flush_func_00447070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00447070 */

/* merge_units: begin func_00447130 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
#pragma mpwc_relax on
#if 0 /* merge_units */
int SFOLobbyList_Append(LobbyArray *, char *);
#endif /* merge_units */
#define SFOLobbyList_Append(a0, a1) (SFOLobbyList_Append((char *)(a0), (void *)(a1))) /* merge_units */



/* Reply callback (first callback of SFOLobby_UniverseInformationRequest): flags gotReply19C, appends the
 * record's string to outList2404 on success and keeps the reply in reply17CC. */
void SFOLobby_Callback_UniverseNews(int d0, int d1, int d2, char * arg3) {
    int sp20[64];
    if (SFOLobby_IgnoreCallbacks() == 0) {
        SFOLobby_g_ThisLobby->gotReply19C = 1;
        if (F_(arg3, 0x18, int) == 0) {
            Libc_Strcpy(sp20, arg3 + 0x1C);
            SFOLobbyList_Append(SFOLobby_g_ThisLobby->outList2404, sp20);
        }
        memcpy(SFOLobby_g_ThisLobby->reply17CC, arg3, 0x120);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
#undef SFOLobbyList_Append /* merge_units */
static inline void merge_flush_func_00447130(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00447130 */

/* merge_units: begin func_004471B0 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
/* Reply callback (request SFOLobby_SessionBeginRequest): flags gotReply1A4 and keeps the 0x30-byte
 * reply in reply350. */
void SFOLobby_Callback_SessionBegin(void* a0, void* a1, void* a2, void* data)
{
    if (SFOLobby_IgnoreCallbacks(a0, a1, a2) == 0) {
        SFOLobby_g_ThisLobby->gotReply1A4 = 1;
        memcpy(&SFOLobby_g_ThisLobby->reply350, data, 0x30);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
static inline void merge_flush_func_004471B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004471B0 */

/* merge_units: begin func_00447200 */
#pragma push /* merge_units */
#pragma cplusplus on
/* C++: Metrowerks keeps the call (no tail jump) in C++, as in retail; the
   per-function file (src/lib/SFOLobby_Callback) matched these bytes with GCC */
extern "C" int SFOLobby_Callback_ReassignGameMediusWorldID(void) {
    int tmp0;

    tmp0 = SFOLobby_IgnoreCallbacks();
    return tmp0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00447200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00447200 */

/* merge_units: begin func_00447220 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
/* Connect callback (SFOLobby_MediusConnectMUIS/SFOLobby_MediusConnectMAS/SFOLobby_MediusConnectMLS): flags gotConnect
 * and stores the connection handle when it is valid. */
void SFOLobby_Callback_MediusConnect(int handle) {
    if (SFOLobby_IgnoreCallbacks() == 0) {
        SFOLobby_g_ThisLobby->gotConnect = 1;
        if (handle > 0) {
            SFOLobby_g_ThisLobby->connHandle = handle;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
static inline void merge_flush_func_00447220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00447220 */

/* merge_units: begin func_00447270 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
/* Reply callback: flags gotReply198 and keeps the reply in reply314. */
void SFOLobby_Callback_AccountRegistration(int a, int b, int c, void* data) {
    if (!SFOLobby_IgnoreCallbacks(a, b, c, data)) {
        SFOLobby_g_ThisLobby->gotReply198 = 1;
        memcpy(&SFOLobby_g_ThisLobby->reply314, data, 0x20);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
static inline void merge_flush_func_00447270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00447270 */

/* merge_units: begin func_004472C0 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
typedef struct E4472C0 { int x; char s[0x3EC]; } E4472C0;
char D_004C0CD0[] = "{SFOLOBBY_SETTINGS}"; /* defined here: the unit's data (0x004C0CD0) */
#if 0 /* merge_units */
extern int Libc_Strncmp(const char* a, const char* b, int n);
#endif /* merge_units */
#define Libc_Strncmp(a0, a1, a2) (Libc_Strncmp((a0), (a1), (a2))) /* merge_units */


extern void SFOLobby_ParseConfigFile(SFOLobby* g, char* s, int n, int f);
#if 0 /* merge_units */
extern int SFOLobbyList_Append(LobbyArray* a, E4472C0* e);
#endif /* merge_units */
#define SFOLobbyList_Append(a0, a1) (SFOLobbyList_Append((char *)(a0), (void *)(a1))) /* merge_units */



#pragma opt_propagation off
/* Reply callback: flags gotReply1BC. A text record starting with
 * "{SFOLOBBY_SETTINGS}" is handed (without the prefix) to SFOLobby_ParseConfigFile; any other
 * record goes to outList2400. On error the end-of-list byte (+0x408) is forced. */
void SFOLobby_OnSettings(int d0, int d1, int d2, char* msg)
{
    if (SFOLobby_IgnoreCallbacks() == 0) {
        SFOLobby_g_ThisLobby->gotReply1BC = 1;
        if (F_(msg, 0x18, int) != 0) {
            F_(msg, 0x408, char) = 1;
        } else {
            E4472C0 e;
            char* pfx;
            int n;
            e.x = F_(msg, 0x1C, int);
            Libc_Strcpy(e.s, msg + 0x20);
            pfx = D_004C0CD0;
            n = strlen(pfx);
            if (Libc_Strncmp(e.s, pfx, n) == 0) {
                SFOLobby_ParseConfigFile((SFOLobby*)SFOLobby_g_ThisLobby, e.s + n, strlen(e.s) - n, 1);
            } else {
                SFOLobbyList_Append(SFOLobby_g_ThisLobby->outList2400, &e);
            }
        }
        memcpy(SFOLobby_g_ThisLobby->reply5A4, msg, 0x40C);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
#undef Libc_Strncmp /* merge_units */
#undef SFOLobbyList_Append /* merge_units */
static inline void merge_flush_func_004472C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004472C0 */

/* merge_units: begin func_004473C0 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
#pragma mpwc_relax on
#if 0 /* merge_units */
int SFOLobbyList_Append(LobbyArray *, char * );
#endif /* merge_units */
#define SFOLobbyList_Append(a0, a1) (SFOLobbyList_Append((char *)(a0), (void *)(a1))) /* merge_units */



/* Reply callback: flags gotReply1B8 and files the record under outUsageList when
 * its first string is "USAGE", else under outList23FC. */
void SFOLobby_Callback_GetPolicy(int d0, int d1, int d2, char * arg3) {
    if (SFOLobby_IgnoreCallbacks() == 0) {
        SFOLobby_g_ThisLobby->gotReply1B8 = 1;
        if (F_(arg3, 0x18, int) != 0) {
            F_(arg3, 0x11C, signed char) = 1;
        } else if (strcmp(arg3, "USAGE") == 0) {
            SFOLobbyList_Append(SFOLobby_g_ThisLobby->outUsageList, arg3 + 0x1C);
        } else {
            SFOLobbyList_Append(SFOLobby_g_ThisLobby->outList23FC, arg3 + 0x1C);
        }
        memcpy(SFOLobby_g_ThisLobby->reply484, arg3, 0x120);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
#undef SFOLobbyList_Append /* merge_units */
static inline void merge_flush_func_004473C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004473C0 */

/* merge_units: begin func_00447470 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
/* Reply callback (request SFOLobby_SessionEndRequest): flags gotReply1A8 and keeps the reply. */
void SFOLobby_Callback_SessionEnd(void* a0, int a1, int a2, void* src) {
    if (SFOLobby_IgnoreCallbacks(a0, a1, a2, (int)src) == 0) {
        SFOLobby_g_ThisLobby->gotReply1A8 = 1;
        memcpy(&SFOLobby_g_ThisLobby->reply380, src, 0x1C);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
static inline void merge_flush_func_00447470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00447470 */

/* merge_units: begin func_004474C0 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
extern char D_004C0CB0; /* "SFOLobby_Callback.cc" */
/* Reply callback: flags gotReply190 and reports server-side failures as error 1. */
void SFOLobby_Callback_AccountLogout(int d0, int d1, int d2, LobbyReply *src) {
    if (SFOLobby_IgnoreCallbacks() == 0) {
        int e;
        SFOLobby_g_ThisLobby->gotReply190 = 1;
        e = src->statusCode;
        switch (e) {
        case MediusSuccess:
            break;
        case MediusPlayerNotPrivileged:
            SFOLobby_SetError(SFOLobby_g_ThisLobby, 1, &D_004C0CB0, 0x351);
            break;
        case MediusDMEError:
            SFOLobby_SetError(SFOLobby_g_ThisLobby, 1, &D_004C0CB0, 0x35C);
            break;
        case MediusDBError:
            SFOLobby_SetError(SFOLobby_g_ThisLobby, 1, &D_004C0CB0, 0x367);
            break;
        case MediusWMError:
            SFOLobby_SetError(SFOLobby_g_ThisLobby, 1, &D_004C0CB0, 0x372);
            break;
        default:
            if (e < 0) SFOLobby_SetError(SFOLobby_g_ThisLobby, 1, &D_004C0CB0, 0x379);
            break;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
static inline void merge_flush_func_004474C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004474C0 */

/* merge_units: begin func_004475E0 */
#pragma push /* merge_units */
#define SFOLobby_g_ThisLobby (*(SFOLobby **)&SFOLobby_g_ThisLobby) /* merge_units */
/* Login reply callback: flags gotLogin, maps the Medius status to a lobby error
 * (0x3A bad password, 0x3B unknown account, 0x3C already logged in, else 1),
 * stores the account id and keeps the reply. */
void SFOLobby_Callback_AccountLogin(int d0, int d1, int d2, LobbyLoginReply *src) {
    if (SFOLobby_IgnoreCallbacks() == 0) {
        SFOLobby_g_ThisLobby->gotLogin = 1;
        switch (src->statusCode) {
        case MediusSuccess:
            break;
        case MediusInvalidPassword:
            SFOLobby_SetError(SFOLobby_g_ThisLobby, REGION_KSEL(REGION_SEL(0x3A, 0x3b), 0x3b), &D_004C0CB0, 0x2D0);
            break;
        case MediusAccountNotFound:
            SFOLobby_SetError(SFOLobby_g_ThisLobby, REGION_KSEL(REGION_SEL(0x3B, 0x3c), 0x3c), &D_004C0CB0, 0x2E0);
            break;
        case MediusPlayerNotPrivileged:
            SFOLobby_SetError(SFOLobby_g_ThisLobby, 1, &D_004C0CB0, 0x2EB);
            break;
        case MediusAccountLoggedIn:
            SFOLobby_SetError(SFOLobby_g_ThisLobby, REGION_KSEL(REGION_SEL(0x3C, 0x3d), 0x3d), &D_004C0CB0, 0x2F6);
            break;
        case MediusDMEError:
            SFOLobby_SetError(SFOLobby_g_ThisLobby, 1, &D_004C0CB0, 0x301);
            break;
        case MediusDBError:
            SFOLobby_SetError(SFOLobby_g_ThisLobby, 1, &D_004C0CB0, 0x30C);
            break;
        case MediusWMError:
            SFOLobby_SetError(SFOLobby_g_ThisLobby, 1, &D_004C0CB0, 0x317);
            break;
        }
        SFOLobby_g_ThisLobby->accountId = src->accountId;
        memcpy(&SFOLobby_g_ThisLobby->loginReply, src, 0xC4);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef SFOLobby_g_ThisLobby /* merge_units */
static inline void merge_flush_func_004475E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004475E0 */

/* merge_units: begin SFOLobby_Callback_GetGames */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
int Libc_Strcpy(char *, char *);
#endif /* merge_units */
#define Libc_Strcpy(a0, a1) ((int)Libc_Strcpy((void *)(a0), (const void *)(a1))) /* merge_units */

int Libc_Sscanf(const char*, const char*, ...);
#if 0 /* merge_units */
void SFOLobbyList_SetBusy(char *, int);
#endif /* merge_units */
#define SFOLobbyList_SetBusy(a0, a1) (SFOLobbyList_SetBusy((void *)(a0), (a1))) /* merge_units */

void SFOLobbyList_CopyListFrom(int, char *);
int SFOLobbyList_Append(char *, void *);
#if 0 /* merge_units */
int SFOLobby_IgnoreCallbacks();
#endif /* merge_units */

void SFOLobby_RefreshAgentData(char *, int, char *, int, int);
#if 0 /* merge_units */
unsigned int strlen(const char*);
#endif /* merge_units */
#define strlen(a0) ((unsigned int)strlen((a0))) /* merge_units */

extern char D_004C0CF0[];
#if 0 /* merge_units */
extern char *SFOLobby_g_ThisLobby;
#endif /* merge_units */
#define SFOLobby_g_ThisLobby (*(char **)&SFOLobby_g_ThisLobby) /* merge_units */

}

static inline bool IsNul(char c) { return !c; }


typedef struct Req447790 {
    int id;
    char name[0x20];
    int pad24;
    int f28;
    int f2C;
    int f30;
    int f34;
    int f38;
    int f3C;
    int f40;
    int f44;
    int f48;
    int f4C;
} Req447790;

extern "C" void SFOLobby_Callback_GetGames(int d0, int d1, int d2, char *arg3)
{
    int n1;
    int n2;
    int n3;
    int n4;
    Req447790 req;
    char *list;
    bool ok;
    int i;
    char *p;

    if (SFOLobby_IgnoreCallbacks() == 0) {
        list = SFOLobby_g_ThisLobby + 0xA8;
        if (list != NULL) {
            if (F_(arg3, 0x18, int) == 0) {
                memset(&req, 0, 0x50);
                n4 = n3 = n2 = n1 = 0;
                char name[0x40] = {0};
                char buf[0x40];
                Libc_Strcpy(buf, arg3 + 0x20);
                i = 0;
                p = buf;
                while (!IsNul(*p) && *p != 9 && i < 0x40) {
                    if (*p == ' ')
                        *p = -1;
                    p++;
                    i++;
                }
                ok = true;
                if (Libc_Sscanf(buf, D_004C0CF0, name, &n1, &n2, &n3, &n4) != 5)
                    ok = false;
                if (name[0] != 0) {
                    p = name;
                    do {
                        if (*(unsigned char *)p == 0xFF)
                            *p = ' ';
                        p++;
                    } while (*p != 0);
                }
                if (strlen(name) > 0x1F)
                    ok = false;
                if (n1 < 1 || n1 > 4)
                    ok = false;
                if (n2 < 0 || n2 >= F_(SFOLobby_g_ThisLobby, 0x58, int))
                    ok = false;
                if (n3 < 0 || (unsigned int)n3 >= 6)
                    ok = false;
                if (ok) {
                    SFOLobby_RefreshAgentData(SFOLobby_g_ThisLobby, n4, name, 0, 0);
                    Libc_Strcpy(req.name, name);
                    req.f30 = F_(arg3, 0x60, int);
                    req.f34 = F_(arg3, 0x68, int);
                    req.f38 = n1;
                    req.f48 = F_(arg3, 0x1C, int);
                    req.id = n4;
                    req.f40 = n2;
                    req.f44 = n3;
                    req.pad24 = 0;
                    SFOLobbyList_Append(list, &req);
                }
            }
            if (F_(arg3, 0x6C, signed char) != 0) {
                SFOLobbyList_SetBusy(list, 0);
                if (F_(SFOLobby_g_ThisLobby, 0x23F0, int) != 0)
                    SFOLobbyList_CopyListFrom(F_(SFOLobby_g_ThisLobby, 0x23F0, int), list);
            }
        }
    }
}
#undef Libc_Strcpy /* merge_units */
#undef SFOLobbyList_SetBusy /* merge_units */
#undef strlen /* merge_units */
#undef SFOLobby_g_ThisLobby /* merge_units */
static inline void merge_flush_SFOLobby_Callback_GetGames(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end SFOLobby_Callback_GetGames */

/* merge_units: begin func_00447A30 */
#pragma push /* merge_units */
#define Libc_Strcpy(a0, a1) ((int)Libc_Strcpy((void *)(a0), (const void *)(a1))) /* merge_units */
#define SFOLobbyList_SetBusy(a0, a1) (SFOLobbyList_SetBusy((void *)(a0), (a1))) /* merge_units */
#define SFOLobby_g_ThisLobby (*(char **)&SFOLobby_g_ThisLobby) /* merge_units */
#pragma cplusplus on
extern "C" {
#if 0 /* merge_units */
void SFOLobbyList_Append(char *, void *);
#endif /* merge_units */
#define SFOLobbyList_Append(a0, a1) ((void)SFOLobbyList_Append((a0), (a1))) /* merge_units */


}

typedef struct Req447A30 {
    int id;
    char name[0x20];
    int f24;
    int f28;
    int f2C;
    int f30;
    int f34;
    int f38;
    int f3C;
    int f40;
    int f44;
    int f48;
    int f4C;
} Req447A30;

extern "C" void SFOLobby_Callback_GetLobbyPlayerNames_ExtraInfo(int d0, int d1, int d2, char *arg3)
{
    Req447A30 req;
    char *list;
    bool ok;

    if (SFOLobby_IgnoreCallbacks() == 0) {
        list = SFOLobby_g_ThisLobby + 0x8C;
        if (list != NULL) {
            if (F_(arg3, 0x18, int) == 0) {
                memset(&req, 0, 0x50);
                req.id = F_(arg3, 0x1C, int);
                Libc_Strcpy(req.name, arg3 + 0x20);
                req.f30 = 0;
                req.f34 = -1;
                req.f44 = 5;
                req.f38 = -1;
                req.f3C = -1;
                req.f40 = -1;
                req.f28 = 2;
                req.f24 = 3;
                req.f2C = 0;
                ok = true;
                switch (F_(arg3, 0x40, int)) {
                case 0: ok = false; break;
                case 1: ok = false; break;
                case 2: req.f24 = 2; break;
                case 3: req.f24 = 1; break;
                }
                if (ok)
                    SFOLobbyList_Append(list, &req);
                SFOLobby_RefreshAgentData(SFOLobby_g_ThisLobby, req.id, (char*)&req + 4, 0, 0);
            }
            if (F_(arg3, 0xCC, signed char) != 0) {
                SFOLobbyList_SetBusy(list, 0);
                if (F_(SFOLobby_g_ThisLobby, 0x23F4, int) != 0)
                    SFOLobbyList_CopyListFrom(F_(SFOLobby_g_ThisLobby, 0x23F4, int), list);
            }
        }
    }
}
#undef Libc_Strcpy /* merge_units */
#undef SFOLobbyList_SetBusy /* merge_units */
#undef SFOLobby_g_ThisLobby /* merge_units */
#undef SFOLobbyList_Append /* merge_units */
static inline void merge_flush_func_00447A30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00447A30 */
