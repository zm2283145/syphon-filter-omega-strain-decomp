/*
 * SFOGame/Source/gameFrontEnd: 7 files, 002CA6F0-002CAA70
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002CA6F0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern char D_00532FE8;
extern int cGameFrontEnd_LobbySendShutdownMessage(int, int, int);

int func_002CA6F0(void) {
    D_00532FE8 = 1;
    return cGameFrontEnd_LobbySendShutdownMessage(8192, 0, 0);
}
static inline void merge_flush_func_002CA6F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CA6F0 */

/* merge_units: begin func_002CA710 */
#pragma push /* merge_units */
extern int cDME_GetLobby(void);
extern int Iop_LoadNetModules(int a);
extern void sceSifMInitRpc(int a);
extern void NetRegisterMallocFreeCallbacks(void* a, void* b);
extern void cDME_CreateLobby(void);
extern char* cSFOini_GetKeyValue(int id);
extern int sprintf(char* buf, const char* fmt, ...);
extern char* Libc_Strcat(char* d, const char* s);
extern unsigned int strlen(const char* s);
extern char* cGameSystem_GetAgentData(void* a, int idx);
extern void Libc_Strcpy(char* d, const char* s);
extern void SFOLobby_Init(char* o, int a, void* info, char* text, int len, int flag);
extern void func_00442670(char* o, int v);
extern unsigned char Loc_GetLanguage(void);
extern void SFOLobby_SetStatsCallback(char* o, void* cb);
extern void func_002C7FC0(void* self);
#if 0 /* merge_units */
extern int Sfo_Malloc();
#endif /* merge_units */
void* Sfo_Malloc(void* p); /* merge_units */

#if 0 /* merge_units */
extern int sfo_free();
#endif /* merge_units */
void sfo_free(void* p); /* merge_units */

extern int cGameFrontEnd_LobbyStatsCallback();

typedef struct {
    int v[10];
} Ids;

typedef struct {
    int f0;
    char name[0x80];
    char name2[0x40];
} Info;

extern unsigned char D_0048C250;
extern int D_0048C160[];
extern Ids D_0048C260;
extern char D_004ACFA0[];
extern char D_004ACFA8[];
extern int g_OnlineMissionTable[];
extern char g_Game[];
extern unsigned char D_0051EEA8;

int cGameFrontEnd_LobbyCreate(void* self)
{
    Ids ids;
    char text[0x400];
    char line[0x80];
    Info info;
    char* o;
    unsigned int i;
    int* p;
    int j;
    int len;
    char* ag;

    if (cDME_GetLobby()) {
        return 0;
    }
    if (D_0048C250) {
        if (Iop_LoadNetModules(0)) {
            D_0051EEA8 = 1;
            sceSifMInitRpc(0);
            D_0048C250 = 0;
        } else {
            return 0;
        }
    }
    NetRegisterMallocFreeCallbacks(Sfo_Malloc, sfo_free);
    cDME_CreateLobby();
    o = (char*)cDME_GetLobby();
    p = ids.v;
    ids = D_0048C260;
    text[0] = 0;
    for (i = 0; i < 10; i++, p++) {
        char* s = cSFOini_GetKeyValue(*p);
        if (s && *s) {
            sprintf(line, D_004ACFA0, *p, s);
            Libc_Strcat(text, line);
        }
    }
    len = strlen(text);
    ag = cGameSystem_GetAgentData(g_Game, -1) + 0x8DC;
    __clear((char*)&info, 0xC4);

    {
        char* s = cSFOini_GetKeyValue((int)D_004ACFA8);
        if (s) {
            Libc_Strcpy(info.name, s);
        }
    }
    Libc_Strcpy(info.name2, ag + 0x80);
    SFOLobby_Init(o, 0, &info, text, len, 1);
    {
        int* q = g_OnlineMissionTable;
        for (j = 0; j < 9; j++, q++) {
            func_00442670(o, D_0048C160[*q]);
        }
    }
    {
        int lang;
        switch (Loc_GetLanguage()) {
        case 0: lang = 1; break;
        case 1: lang = 2; break;
        case 2: lang = 8; break;
        case 3: lang = 5; break;
        case 4: lang = 7; break;
        case 5: lang = 6; break;
        case 6: lang = 3; break;
        default: lang = 1; break;
        }
        *(int*)(o + 0x26A4) = lang;
    }
    SFOLobby_SetStatsCallback(o, cGameFrontEnd_LobbyStatsCallback);
    func_002C7FC0(self);
    return 1;
}
static inline void merge_flush_func_002CA710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CA710 */

/* merge_units: begin func_002CA9B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
}
extern "C" void sfo_free(void* p)
{
    AllocGuard g;
    char f[] = "sfo_malloc: should only be used in rtime lib";
    cMemMan_Deallocate(2, p, f, 0);
}
static inline void merge_flush_func_002CA9B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CA9B0 */

/* merge_units: begin func_002CAA70 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on
extern "C" {
void* cMemMan_Allocate(int pool, void* p, char* file, int line);
}
extern "C" void* Sfo_Malloc(void* p)
{
    AllocGuard g;
    char f[] = "sfo_malloc: should only be used in rtime lib";
    return cMemMan_Allocate(2, p, f, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002CAA70(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_002CAA70 */

/* merge_units: begin func_002CAB40 */
#pragma push /* merge_units */
extern void GuiMessageBox_SetEditBufferSize(int, int);

void cGameFrontEnd_SetMessageBoxBufSize(int a0) {
    int a1;
    int cond;

    a0 = *(int*)((char*)a0 + 600);
    cond = a0 == 0;
    if (cond) goto L002CAB60;
    GuiMessageBox_SetEditBufferSize(a0, a1);
L002CAB60:;
    goto ret;
ret:;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002CAB40(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_002CAB40 */

/* merge_units: begin func_002CAB70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "gameFrontEnd_types.h"

/* True when the screen has a widget with flag bit 3 set. */
int cGameFrontEnd_IsMessageBoxAwake_void_2(FeScreen* screen) {
    FeWidget* w = screen->widget;

    if (w != 0) {
        return 0u < (unsigned int)(w->flags & 8);
    }
    return 0;
}
static inline void merge_flush_func_002CAB70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CAB70 */

/* merge_units: begin func_002CABA0 */
#pragma push /* merge_units */
typedef struct NodeABA0 { struct NodeABA0* prev; struct NodeABA0* next; int key; } NodeABA0;
typedef struct { char pad[0x2FC]; char list[4]; char hdr[4]; } ObjABA0;
extern NodeABA0* func_002CAC70(void* p);
extern NodeABA0* func_002CAC60(void* p);
extern void func_002CAC50(NodeABA0** it, NodeABA0* n);
int* cGameFrontEnd_FindMessageBox(ObjABA0* o, int key)
{
    NodeABA0* n = func_002CAC70(o->hdr)->next;
    NodeABA0* e;
    func_002CAC50(&e, func_002CAC60(o->list));
    while (n != e) {
        if (key == n->key)
            return &n->key;
        n = n->next;
        func_002CAC50(&e, func_002CAC60(o->list));
    }
    return 0;
}
static inline void merge_flush_func_002CABA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002CABA0 */
