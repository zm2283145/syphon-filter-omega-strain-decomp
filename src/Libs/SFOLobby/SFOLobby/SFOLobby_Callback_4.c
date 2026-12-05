/*
 * main/SFOLobby_Callback: 2 files, 00447790-00447A30
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin SFOLobby_Callback_GetGames */
#pragma push /* merge_units */
#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma cplusplus on
extern "C" {
int Libc_Strcpy(char *, char *);
int Libc_Sscanf(const char*, const char*, ...);
void SFOLobbyList_SetBusy(char *, int);
void SFOLobbyList_CopyListFrom(int, char *);
int SFOLobbyList_Append(char *, void *);
int SFOLobby_IgnoreCallbacks();
void SFOLobby_RefreshAgentData(char *, int, char *, int, int);
void *memset(void*, int, unsigned int);
unsigned int strlen(const char*);
extern char D_004C0CF0[];
extern char *D_00585E60;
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
        list = D_00585E60 + 0xA8;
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
                if (n2 < 0 || n2 >= F_(D_00585E60, 0x58, int))
                    ok = false;
                if (n3 < 0 || (unsigned int)n3 >= 6)
                    ok = false;
                if (ok) {
                    SFOLobby_RefreshAgentData(D_00585E60, n4, name, 0, 0);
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
                if (F_(D_00585E60, 0x23F0, int) != 0)
                    SFOLobbyList_CopyListFrom(F_(D_00585E60, 0x23F0, int), list);
            }
        }
    }
}
#pragma pop /* merge_units */
/* merge_units: end SFOLobby_Callback_GetGames */

/* merge_units: begin func_00447A30 */
#pragma push /* merge_units */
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
        list = D_00585E60 + 0x8C;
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
                SFOLobby_RefreshAgentData(D_00585E60, req.id, (char*)&req + 4, 0, 0);
            }
            if (F_(arg3, 0xCC, signed char) != 0) {
                SFOLobbyList_SetBusy(list, 0);
                if (F_(D_00585E60, 0x23F4, int) != 0)
                    SFOLobbyList_CopyListFrom(F_(D_00585E60, 0x23F4, int), list);
            }
        }
    }
}
#undef SFOLobbyList_Append /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00447A30 */
