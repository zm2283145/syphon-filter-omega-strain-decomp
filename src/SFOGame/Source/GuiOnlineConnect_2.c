/*
 * SFOGame/Source/GuiOnlineConnect: 25 files, 0029D390-002A0020
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_0029D390 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_common_subs off
#include "types.h"
struct Stack_D390 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void Show(void* w, int ms); virtual void Hide(void* w); };
typedef struct Str_D390 { int a; int b; int c; int d; } Str_D390;
typedef struct List_D390 { void* data; int count; char pad8[0x18]; } List_D390;
typedef struct Fe_D390 { char pad0[0x2A]; unsigned char b2A; char pad2B[0x265 - 0x2B]; unsigned char b265; char pad266[2]; int x268; } Fe_D390;
typedef struct O_D390 { char pad0[0x88]; int x88; char pad8c[0x94 - 0x8C]; unsigned char b94; char pad95[0xD0 - 0x95 + REGION_KSEL(REGION_SEL(0, 0x10), 0x10)]; List_D390 lst; char padE8[0x108 - 0xD0 - 0x20]; void* x108; char pad10c[0x11C - 0x10C + REGION_KSEL(REGION_SEL(0, 8), 8)]; int x11C; int x120; } O_D390;
typedef struct Agent_D390 { char pad0[0x8DC]; char sub[0xC4]; int key; } Agent_D390;
typedef struct Ent_D390 { int key; char name[4]; } Ent_D390;
extern "C" {
extern Fe_D390* D_004FFC04;
extern char g_Game[];
extern char D_004AABF0[];
extern char D_004AABF8[];
extern char D_004AAC08[];
int cGameFrontEnd_LobbyCallback(void);
int cDME_GetLobby(void);
#if 0 /* merge_units */
void cGameFrontEnd_PopMessageBox(Fe_D390* fe, int id);
#endif /* merge_units */
int cGameFrontEnd_PopMessageBox(int, int); /* merge_units */
#define cGameFrontEnd_PopMessageBox(a0, a1) ((void)cGameFrontEnd_PopMessageBox((int)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
int cGameFrontEnd_PushMessageBox(Fe_D390* fe, int kind, char* title, char* text, O_D390* owner, int flags REGION_PAL_ARG(int) REGION_KARG(int));
#endif /* merge_units */
int cGameFrontEnd_PushMessageBox(int, int, char*, char*, int, int REGION_PAL_ARG(int) REGION_KARG(int)); /* merge_units */
#define cGameFrontEnd_PushMessageBox(a0, a1, a2, a3, a4, a5) (cGameFrontEnd_PushMessageBox((int)(a0), (a1), (a2), (a3), (int)(a4), (a5) REGION_PAL_ARG(0) REGION_KARG(0))) /* merge_units */

#if 0 /* merge_units */
Stack_D390* Gui_Canvas(void);
#endif /* merge_units */
int Gui_Canvas(void); /* merge_units */
#define Gui_Canvas() ((Stack_D390 *)Gui_Canvas()) /* merge_units */

#if 0 /* merge_units */
char* GuiLobbyScreen_GetLobbyString(O_D390* o, int id, int a, int b, int c, int d);
#endif /* merge_units */
char* GuiLobbyScreen_GetLobbyString(void*, int, int, int, int, int); /* merge_units */
#define GuiLobbyScreen_GetLobbyString(a0, a1, a2, a3, a4, a5) (GuiLobbyScreen_GetLobbyString((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */

#if 0 /* merge_units */
void GuiOnlineConnect_Back(O_D390* o, int a);
#endif /* merge_units */
struct O29D; /* merge_units */
void GuiOnlineConnect_Back(O29D* o, int show REGION_PAL_ARG(int wait) REGION_KARG(int wait)); /* merge_units */
#define GuiOnlineConnect_Back(a0, a1) (GuiOnlineConnect_Back((O29D *)(a0), (a1) REGION_PAL_ARG(0) REGION_KARG(0))) /* merge_units */

#if 0 /* merge_units */
void GuiOnlineConnect_Advance(O_D390* o);
#endif /* merge_units */
struct S_0029DFC0; /* merge_units */
void GuiOnlineConnect_Advance(S_0029DFC0* self); /* merge_units */
#define GuiOnlineConnect_Advance(a0) (GuiOnlineConnect_Advance((S_0029DFC0 *)(a0))) /* merge_units */

void GuiLobbyScreen_PushLobbyScreen(O_D390* o, int a);
void SFOLobby_ConfigScreenExit(int n);
#if 0 /* merge_units */
void SFOLobbyList_ctor(List_D390* l);
#endif /* merge_units */
void* SFOLobbyList_ctor(void*); /* merge_units */
#define SFOLobbyList_ctor(a0) ((void)SFOLobbyList_ctor((void *)(a0))) /* merge_units */

void* SFOLobbyList_dtor(void* l, short flags);
void* SFOLobbyList_GetSlot(List_D390* l, int i);
int SFOLobby_ServerScreenStart(int n, int (*cb)(void), List_D390* l);
char* cSFOini_GetKeyValue(char* key);
int String_CompareNoCase(const char* a, const char* b);
char* cGameFrontEnd_LobbyGetUniverseName_void(Fe_D390* fe);
void cGameFrontEnd_SetName(Fe_D390* fe, char* s);
#if 0 /* merge_units */
void cGameFrontEnd_LobbyStartAccountScreen(Fe_D390* fe);
#endif /* merge_units */
void cGameFrontEnd_LobbyStartAccountScreen(void* ui); /* merge_units */
#define cGameFrontEnd_LobbyStartAccountScreen(a0) (cGameFrontEnd_LobbyStartAccountScreen((void *)(a0))) /* merge_units */

int SFOLobby_ConnectUniverse(int n, int i);
void SFOLobby_ServerScreenExit(int n);
int SFOLobby_RegionSelect(int n, int i);
int SFOLobby_ServerSelect(int n);
void SFOLobby_GetAnnouncements(int n);
int SFOLobby_GetUsagePolicy(int n);
void SFOLobby_GetPrivacyPolicy(int n);
#if 0 /* merge_units */
Agent_D390* cGameSystem_GetAgentData(char* a, int b);
#endif /* merge_units */
char* cGameSystem_GetAgentData(void* a, int b); /* merge_units */
#define cGameSystem_GetAgentData(a0, a1) ((Agent_D390 *)cGameSystem_GetAgentData((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(Str_D390* s, char* text);
#endif /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(void*, void*); /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
char* std_basic_string_char_char_traits_char_c_str(Str_D390* s);
#endif /* merge_units */
char* std_basic_string_char_char_traits_char_c_str(void*); /* merge_units */
#define std_basic_string_char_char_traits_char_c_str(a0) (std_basic_string_char_char_traits_char_c_str((void *)(a0))) /* merge_units */

void* String_Dtor(void* s, short flags);
}
static inline bool Start_D390(O_D390* o)
{
    int n;
    Fe_D390* fe;
    int p;
    int old;
    n = cDME_GetLobby();
    if (!n) {
        GuiOnlineConnect_Back(o, 1);
        return false;
    }
    fe = D_004FFC04;
    p = cGameFrontEnd_PushMessageBox(fe, 0, D_004AABF0, GuiLobbyScreen_GetLobbyString(o, 0xD, 0, 0, 0, 0), 0, 0);
    old = o->x120;
    if (old != -1) cGameFrontEnd_PopMessageBox(D_004FFC04, old);
    cGameFrontEnd_LobbyStartAccountScreen(D_004FFC04);
    SFOLobby_GetAnnouncements(n);
    if (SFOLobby_GetUsagePolicy(n)) SFOLobby_GetPrivacyPolicy(n);
    cGameFrontEnd_PopMessageBox(D_004FFC04, p);
    return true;
}
static inline char* Prof_D390(Agent_D390* a) { return a->sub; }
static inline unsigned char Find_D390(int n, List_D390* l, bool any)
{
    unsigned char ok = 0;
    if (any) {
        Agent_D390* a = cGameSystem_GetAgentData(g_Game, -1);
        char* pr = Prof_D390(a);
        int key = *(int*)(pr + 0xC4);
        int j;
        char* name = pr + 0x80;
        for (j = 0; j < l->count; j++) {
            Ent_D390* e = (Ent_D390*)SFOLobbyList_GetSlot(l, j);
            if (e && e->key == key && String_CompareNoCase(e->name, name) == 0) {
                if (SFOLobby_RegionSelect(n, j)) ok = 1;
                break;
            }
        }
    }
    return ok;
}
#if REGION_PAL || REGION_KOR
/* PAL: lobby entry names are localised (globalization_Utf8ToLocal_String) before comparing, the failure texts use
 * lobby string 0x99, a failed universe connect returns to the start screen behind the splash
 * thread, and the server notices are fetched by an out-of-line call. */
extern "C" {
extern unsigned char D_pal_0057D638;
#if REGION_KOR /* Korean links these under other names */
#define globalization_Utf8ToLocal_String KOR_00423440
#endif
int globalization_Utf8ToLocal_String(void*);
void FrontEnd_StartSplashThread(void*);
void FrontEnd_StopSplashThread(void*);
int GuiOnlineConnect_RetrieveServerNotices(void*);
}
static inline unsigned char Find_pal_D390(int n, List_D390* l, bool any, Str_D390* k)
{
    unsigned char ok = 0;
    if (any) {
        Agent_D390* a = cGameSystem_GetAgentData(g_Game, -1);
        char* pr = Prof_D390(a);
        char* name;
        int key;
        int j;
        key = *(int*)(pr + 0xC4);
        name = pr + 0x80;
        for (j = 0; j < l->count; j++) {
            Ent_D390* e = (Ent_D390*)SFOLobbyList_GetSlot(l, j);
            std_basic_string_char_char_traits_char_ctor_charP(k, e->name);
            globalization_Utf8ToLocal_String(k);
            if (e && e->key == key && String_CompareNoCase(std_basic_string_char_char_traits_char_c_str(k), name) == 0) {
                if (SFOLobby_RegionSelect(n, j)) ok = 1;
                String_Dtor(k, 0);
                break;
            }
            String_Dtor(k, 0);
        }
    }
    return ok;
}
extern "C" void GuiOnlineConnect_DnasRetry(O_D390* o)
{
    Str_D390 u;
    Str_D390 nm;
    Str_D390 s2;
    Str_D390 t2;
    Str_D390 s1;
    Str_D390 t1;
    Str_D390 k;
    List_D390 lst;
    int n;
    void* w;
    Fe_D390* fe;
    unsigned char fail;
    n = cDME_GetLobby();
    if (!n) {
        cGameFrontEnd_PopMessageBox(D_004FFC04, o->x11C);
        GuiOnlineConnect_Back(o, 1);
        return;
    }
    w = o->x108;
    if (w) Gui_Canvas()->Hide(w);
    fe = D_004FFC04;
    o->x120 = cGameFrontEnd_PushMessageBox(fe, 0, D_004AABF0, GuiLobbyScreen_GetLobbyString(o, 0xF, 0, 0, 0, 0), 0, 0);
    cGameFrontEnd_PopMessageBox(D_004FFC04, o->x11C);
    SFOLobby_ConfigScreenExit(n);
    o->b94 = 0;
    D_004FFC04->b2A = 1;
    SFOLobbyList_ctor(&lst);
    fail = 0;
    if (SFOLobby_ServerScreenStart(n, cGameFrontEnd_LobbyCallback, &lst)) {
        int ok;
        bool any;
        char* cur;
        int found;
        int i;
        char* e;
        any = String_CompareNoCase(cSFOini_GetKeyValue(D_004AABF8), D_004AAC08) == 0;
        cur = cGameFrontEnd_LobbyGetUniverseName_void(D_004FFC04);
        found = -1;
        for (i = 0; i < o->lst.count; i++) {
            e = (char*)SFOLobbyList_GetSlot(&o->lst, i);
            std_basic_string_char_char_traits_char_ctor_charP(&u, e);
            globalization_Utf8ToLocal_String(&u);
            if (e && (String_CompareNoCase(std_basic_string_char_char_traits_char_c_str(&u), cur) == 0 || any)) {
                std_basic_string_char_char_traits_char_ctor_charP(&nm, e + 0x104);
                globalization_Utf8ToLocal_String(&nm);
                cGameFrontEnd_SetName(D_004FFC04, std_basic_string_char_char_traits_char_c_str(&nm));
                found = i;
                String_Dtor(&nm, 0);
                String_Dtor(&u, 0);
                break;
            }
            String_Dtor(&u, 0);
        }
        if (found == -1) {
            char* txt;
            o->x88 = 4;
            std_basic_string_char_char_traits_char_ctor_charP(&s2, GuiLobbyScreen_GetLobbyString(o, 2, 0, 0, 0, 0));
            std_basic_string_char_char_traits_char_ctor_charP(&t2, GuiLobbyScreen_GetLobbyString(o, 0x99, 0, 0, 0, 0));
            txt = std_basic_string_char_char_traits_char_c_str(&t2);
            cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&s2), txt, o, 0);
            cGameFrontEnd_PopMessageBox(D_004FFC04, o->x120);
            String_Dtor(&t2, 0);
            String_Dtor(&s2, 0);
            SFOLobbyList_dtor(&lst, -1);
            return;
        }
        if (!SFOLobby_ConnectUniverse(n, found)) {
            char* txt;
            o->x88 = 4;
            std_basic_string_char_char_traits_char_ctor_charP(&s1, GuiLobbyScreen_GetLobbyString(o, 3, 0, 0, 0, 0));
            std_basic_string_char_char_traits_char_ctor_charP(&t1, GuiLobbyScreen_GetLobbyString(o, 0x99, 0, 0, 0, 0));
            txt = std_basic_string_char_char_traits_char_c_str(&t1);
            cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&s1), txt, o, 0);
            cGameFrontEnd_PopMessageBox(D_004FFC04, o->x120);
            if (!D_pal_0057D638) D_pal_0057D638 = 1;
            FrontEnd_StartSplashThread(D_004FFC04);
            GuiOnlineConnect_Back(o, 0);
            FrontEnd_StopSplashThread(D_004FFC04);
            SFOLobby_ServerScreenExit(n);
            D_pal_0057D638 = 0;
            String_Dtor(&t1, 0);
            String_Dtor(&s1, 0);
            SFOLobbyList_dtor(&lst, -1);
            return;
        }
        ok = Find_pal_D390(n, &lst, any, &k);
        if (!ok && !SFOLobby_ServerSelect(n)) fail = 1;
        SFOLobby_ServerScreenExit(n);
    } else {
        cGameFrontEnd_PopMessageBox(D_004FFC04, o->x120);
        GuiOnlineConnect_Back(o, 2);
        SFOLobbyList_dtor(&lst, -1);
        return;
    }
    if (D_004FFC04->b265 || fail) {
        o->x88 = 6;
        D_004FFC04->x268 = 0;
        GuiLobbyScreen_PushLobbyScreen(o, 5);
    } else {
        o->x88 = 7;
        if (GuiOnlineConnect_RetrieveServerNotices(o)) GuiOnlineConnect_Advance(o);
    }
    cGameFrontEnd_PopMessageBox(D_004FFC04, o->x120);
    SFOLobbyList_dtor(&lst, -1);
}
#else
extern "C" void GuiOnlineConnect_DnasRetry(O_D390* o)
{
    Str_D390 s2;
    Str_D390 t2;
    Str_D390 s1;
    Str_D390 t1;
    List_D390 lst;
    int n;
    void* w;
    Fe_D390* fe;
    unsigned char fail;
    n = cDME_GetLobby();
    if (!n) {
        cGameFrontEnd_PopMessageBox(D_004FFC04, o->x11C);
        GuiOnlineConnect_Back(o, 1);
        return;
    }
    w = o->x108;
    if (w) Gui_Canvas()->Hide(w);
    fe = D_004FFC04;
    o->x120 = cGameFrontEnd_PushMessageBox(fe, 0, D_004AABF0, GuiLobbyScreen_GetLobbyString(o, 0xF, 0, 0, 0, 0), 0, 0);
    cGameFrontEnd_PopMessageBox(D_004FFC04, o->x11C);
    SFOLobby_ConfigScreenExit(n);
    o->b94 = 0;
    D_004FFC04->b2A = 1;
    SFOLobbyList_ctor(&lst);
    fail = 0;
    if (SFOLobby_ServerScreenStart(n, cGameFrontEnd_LobbyCallback, &lst)) {
        char* cur;
        int found;
        int i;
        char* e;
        bool any;
        int ok;
        any = String_CompareNoCase(cSFOini_GetKeyValue(D_004AABF8), D_004AAC08) == 0;
        cur = cGameFrontEnd_LobbyGetUniverseName_void(D_004FFC04);
        found = -1;
        for (i = 0; i < o->lst.count; i++) {
            e = (char*)SFOLobbyList_GetSlot(&o->lst, i);
            if (e && (String_CompareNoCase(e, cur) == 0 || any)) {
                cGameFrontEnd_SetName(D_004FFC04, e + 0x104);
                found = i;
                break;
            }
        }
        if (found == -1) {
            char* txt;
            o->x88 = 4;
            std_basic_string_char_char_traits_char_ctor_charP(&s2, GuiLobbyScreen_GetLobbyString(o, 2, 0, 0, 0, 0));
            std_basic_string_char_char_traits_char_ctor_charP(&t2, GuiLobbyScreen_GetLobbyString(o, 0x84, 0, 0, 0, 0));
            txt = std_basic_string_char_char_traits_char_c_str(&t2);
            cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&s2), txt, o, 0);
            cGameFrontEnd_PopMessageBox(D_004FFC04, o->x120);
            String_Dtor(&t2, 0);
            String_Dtor(&s2, 0);
            SFOLobbyList_dtor(&lst, -1);
            return;
        }
        if (!SFOLobby_ConnectUniverse(n, found)) {
            char* txt;
            o->x88 = 4;
            std_basic_string_char_char_traits_char_ctor_charP(&s1, GuiLobbyScreen_GetLobbyString(o, 3, 0, 0, 0, 0));
            std_basic_string_char_char_traits_char_ctor_charP(&t1, GuiLobbyScreen_GetLobbyString(o, 0x84, 0, 0, 0, 0));
            txt = std_basic_string_char_char_traits_char_c_str(&t1);
            cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&s1), txt, o, 0);
            cGameFrontEnd_PopMessageBox(D_004FFC04, o->x120);
            SFOLobby_ServerScreenExit(n);
            String_Dtor(&t1, 0);
            String_Dtor(&s1, 0);
            SFOLobbyList_dtor(&lst, -1);
            return;
        }
        ok = Find_D390(n, &lst, any);
        if (!ok && !SFOLobby_ServerSelect(n)) fail = 1;
        SFOLobby_ServerScreenExit(n);
    } else {
        cGameFrontEnd_PopMessageBox(D_004FFC04, o->x120);
        GuiOnlineConnect_Back(o, 1);
        SFOLobbyList_dtor(&lst, -1);
        return;
    }
    if (D_004FFC04->b265 || fail) {
        o->x88 = 6;
        D_004FFC04->x268 = 0;
        GuiLobbyScreen_PushLobbyScreen(o, 5);
    } else {
        o->x88 = 7;
        if (Start_D390(o)) GuiOnlineConnect_Advance(o);
    }
    cGameFrontEnd_PopMessageBox(D_004FFC04, o->x120);
    SFOLobbyList_dtor(&lst, -1);
}
#endif
#undef cGameFrontEnd_PopMessageBox /* merge_units */
#undef cGameFrontEnd_PushMessageBox /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#undef GuiOnlineConnect_Back /* merge_units */
#undef GuiOnlineConnect_Advance /* merge_units */
#undef SFOLobbyList_ctor /* merge_units */
#undef cGameFrontEnd_LobbyStartAccountScreen /* merge_units */
#undef cGameSystem_GetAgentData /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
static inline void merge_flush_func_0029D390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029D390 */

/* merge_units: begin func_0029D980 */
#pragma push /* merge_units */
typedef struct Str_D980 { int a[4]; } Str_D980;
typedef struct O_D980 { char pad[0x88]; int x88; char pad8c[REGION_KSEL(0x11C - 0x8C + REGION_KSEL(REGION_SEL(0, 0x18), 0x18), 0x134 - 0x8C)]; int x11C; } O_D980;
#if 0 /* merge_units */
extern int D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(int*)&D_004FFC04) /* merge_units */


extern char D_004AAC10[];
#if 0 /* merge_units */
extern void GetDNASErrorStrings(void*, char*, char*, char*);
#endif /* merge_units */
void GetDNASErrorStrings(); /* merge_units */

#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(Str_D980*, char*);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
extern char* std_basic_string_char_char_traits_char_c_str(Str_D980*);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_c_str(a0) (std_basic_string_char_char_traits_char_c_str((void *)(a0))) /* merge_units */


extern void std_basic_string_char_char_traits_char_append_basicstringR(Str_D980*, Str_D980*);
#if 0 /* merge_units */
extern void* String_Dtor(void*, short);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void cGameFrontEnd_PushMessageBox(int, int, char*, char*, O_D980*, int REGION_PAL_ARG(int) REGION_KARG(int));
#endif /* merge_units */
#define cGameFrontEnd_PushMessageBox(a0, a1, a2, a3, a4, a5) ((void)cGameFrontEnd_PushMessageBox((a0), (a1), (a2), (a3), (int)(a4), (a5) REGION_PAL_ARG(0) REGION_KARG(0))) /* merge_units */


#if 0 /* merge_units */
extern void cGameFrontEnd_PopMessageBox(int, int);
#endif /* merge_units */
#define cGameFrontEnd_PopMessageBox(a0, a1) ((void)cGameFrontEnd_PopMessageBox((a0), (a1))) /* merge_units */



static inline void Zero(char* q, int n)
{
    if (q) {
        do {
            *q++ = 0;
        } while (--n);
    }
}

#pragma opt_propagation off
#pragma optimize_for_size on
void GuiOnlineConnect_DisplayDNASError(O_D980* o, void* src) {
    Str_D980 s;
    Str_D980 t;
    Str_D980 u;
    char title[REGION_KSEL(REGION_SEL(0x80, 0x200), 0x200)];
    char body[REGION_KSEL(REGION_SEL(0x100, 0x200), 0x200)];
    char extra[REGION_KSEL(REGION_SEL(0x80, 0x200), 0x200)];
    int flags;
    Zero(title, REGION_KSEL(REGION_SEL(0x80, 0x200), 0x200));
    Zero(body, REGION_KSEL(REGION_SEL(0x100, 0x200), 0x200));
    Zero(extra, REGION_KSEL(REGION_SEL(0x80, 0x200), 0x200));
    GetDNASErrorStrings(src, title, body, extra);
    std_basic_string_char_char_traits_char_ctor_charP(&s, body);
    if (extra[0]) {
        std_basic_string_char_char_traits_char_ctor_charP(&t, D_004AAC10);
        std_basic_string_char_char_traits_char_append_basicstringR(&s, &t);
        String_Dtor(&t, 0);
        std_basic_string_char_char_traits_char_ctor_charP(&u, extra);
        std_basic_string_char_char_traits_char_append_basicstringR(&s, &u);
        String_Dtor(&u, 0);
    }
    flags = 0;
    if (o->x88 != 4) flags = REGION_KSEL(REGION_SEL(0x20, 0x21), 0x21);
    cGameFrontEnd_PushMessageBox(D_004FFC04, 2, title, std_basic_string_char_char_traits_char_c_str(&s), o, flags);
    cGameFrontEnd_PopMessageBox(D_004FFC04, o->x11C);
    String_Dtor(&s, 0);
}
#undef D_004FFC04 /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
#undef String_Dtor /* merge_units */
#undef cGameFrontEnd_PushMessageBox /* merge_units */
#undef cGameFrontEnd_PopMessageBox /* merge_units */
static inline void merge_flush_func_0029D980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029D980 */

/* merge_units: begin func_0029DAF0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Stack_DAF0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void Show(void* w, int ms); virtual void Hide(void* w); };
typedef struct W_DAF0 { char pad[0x14]; unsigned short flags; } W_DAF0;
typedef struct O_DAF0 { char pad[0x88]; int x88; char pad8c[0x95 - 0x8C]; unsigned char b95; char pad96[0x108 - 0x96 + REGION_KSEL(REGION_SEL(0, 0x10), 0x10)]; void* x108; char pad10c[0x11C - 0x10C + REGION_KSEL(REGION_SEL(0, 8), 8)]; int x11C; } O_DAF0;
typedef struct Str_DAF0 { int a; int b; int c; int d; } Str_DAF0;
extern "C" {
#if 0 /* merge_units */
extern int D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(int*)&D_004FFC04) /* merge_units */


extern unsigned char g_GuiSoundGate;
extern char D_004AAC18[];
extern char D_004AAC28[];
#if 0 /* merge_units */
void* cDME_GetLobby(void);
#endif /* merge_units */
#define cDME_GetLobby() ((void *)cDME_GetLobby()) /* merge_units */


#if 0 /* merge_units */
void GuiOnlineConnect_ShowGroup(O_DAF0*, int);
#endif /* merge_units */
void GuiOnlineConnect_ShowGroup(void*, int); /* merge_units */
#define GuiOnlineConnect_ShowGroup(a0, a1) (GuiOnlineConnect_ShowGroup((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
char* GuiLobbyScreen_GetLobbyString(O_DAF0*, int, int, int, int, int);
#endif /* merge_units */
#define GuiLobbyScreen_GetLobbyString(a0, a1, a2, a3, a4, a5) (GuiLobbyScreen_GetLobbyString((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */


#if 0 /* merge_units */
int cGameFrontEnd_PushMessageBox(int, int, char*, char*, O_DAF0*, int REGION_PAL_ARG(int) REGION_KARG(int));
#endif /* merge_units */
#define cGameFrontEnd_PushMessageBox(a0, a1, a2, a3, a4, a5) (cGameFrontEnd_PushMessageBox((a0), (a1), (a2), (a3), (int)(a4), (a5) REGION_PAL_ARG(0) REGION_KARG(0))) /* merge_units */


#if 0 /* merge_units */
void cGameFrontEnd_PopMessageBox(int, int);
#endif /* merge_units */
#define cGameFrontEnd_PopMessageBox(a0, a1) ((void)cGameFrontEnd_PopMessageBox((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
Stack_DAF0* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((Stack_DAF0 *)Gui_Canvas()) /* merge_units */


#if 0 /* merge_units */
W_DAF0* GuiWidget_FindChild_charP(void*, char*);
#endif /* merge_units */
void* GuiWidget_FindChild_charP(void*, char*); /* merge_units */
#define GuiWidget_FindChild_charP(a0, a1) ((W_DAF0 *)GuiWidget_FindChild_charP((a0), (a1))) /* merge_units */

void FrontEnd_StopMusic(int);
void cGameFrontEnd_PlayMusic(int, int);
int SFOLobby_StartNetwork(void*, void*, int);
void* SFOLobby_GetDNASError(void*);
int SFOLobby_GetErrorDetails(void*, char*);
#if REGION_PAL || REGION_KOR
char* nGlobalization_GetString_charP(char*);
int sprintf(char*, const char*, ...);
extern char D_pal_004B1F60[];
#endif
#if 0 /* merge_units */
void GuiOnlineConnect_DisplayDNASError(O_DAF0*, void*);
#endif /* merge_units */
#define GuiOnlineConnect_DisplayDNASError(a0, a1) (GuiOnlineConnect_DisplayDNASError((O_D980 *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void GuiOnlineConnect_DnasRetry(O_DAF0*);
#endif /* merge_units */
#define GuiOnlineConnect_DnasRetry(a0) (GuiOnlineConnect_DnasRetry((O_D390 *)(a0))) /* merge_units */


#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(Str_DAF0*, char*);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (void *)(a1))) /* merge_units */


void std_basic_string_char_char_traits_char_assign_basicstringR(Str_DAF0*, Str_DAF0*);
#if 0 /* merge_units */
void* String_Dtor(void*, short);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((a0), (a1))) /* merge_units */


int cString_Length(Str_DAF0*);
#if 0 /* merge_units */
char* std_basic_string_char_char_traits_char_c_str(Str_DAF0*);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_c_str(a0) (std_basic_string_char_char_traits_char_c_str((void *)(a0))) /* merge_units */


}

static inline void StrInit(Str_DAF0* s) { int i; int* p = &s->a; for (i = 0; i < 3; i++) *p++ = 0; }

#if REGION_PAL || REGION_KOR
/* PAL: the connecting box is created with the extra flag 1, the progress widget pointer is cleared,
 * DNAS errors -703..-701 retry, error 0x3F (was 0x3E) shows text 0xC and a generic failure with a
 * lobby error string shows "<error>\n<text 0x93>". */
extern "C" void GuiOnlineConnect_Connect(O_DAF0* o, void* arg) {
    Str_DAF0 msg;
    Str_DAF0 title;
    Str_DAF0 t4;
    Str_DAF0 t1;
    Str_DAF0 t2;
    Str_DAF0 t5;
    Str_DAF0 t3;
    char buf[0x100];
    char text[0x200];
    void* net;
    unsigned char ok;
    void* w;
    int fe;
    net = cDME_GetLobby();
    if (!net) return;
    GuiOnlineConnect_ShowGroup(o, 4);
    fe = D_004FFC04;
    o->x11C = (cGameFrontEnd_PushMessageBox)(fe, 0, D_004AABF0, GuiLobbyScreen_GetLobbyString(o, 9, 0, 0, 0, 0), 0, 0, 1);
    o->b95 = 0;
#if REGION_KOR
    if (arg != (void*)-1) { /* Korean: a reconnect (-1) does not show the progress widget */
#endif
    w = o->x108;
    if (w) {
        W_DAF0* p;
        Gui_Canvas()->Show(w, 2000);
        p = GuiWidget_FindChild_charP(o->x108, D_004AAC18);
        if (p) p->flags |= 2;
        p = GuiWidget_FindChild_charP(o->x108, D_004AAC28);
        if (p) p->flags &= ~2;
    }
#if REGION_KOR
    }
#endif
    g_GuiSoundGate = 1;
    FrontEnd_StopMusic(D_004FFC04);
    ok = SFOLobby_StartNetwork(net, arg, 1);
    g_GuiSoundGate = 0;
    cGameFrontEnd_PlayMusic(D_004FFC04, 0);
    w = o->x108;
    if (w) {
        Gui_Canvas()->Hide(w);
        o->x108 = 0;
    }
    if (ok) {
#if !REGION_KOR /* Korean: no DNAS error display here */
        if (o->b95) {
            int err = (int)SFOLobby_GetDNASError(net);
            if ((unsigned int)(err + 0x2BF) > 2) {
                GuiOnlineConnect_DisplayDNASError(o, SFOLobby_GetDNASError(net));
                return;
            }
            GuiOnlineConnect_DnasRetry(o);
            return;
        }
#endif
        GuiOnlineConnect_DnasRetry(o);
        return;
    }
    o->x88 = 4;
    StrInit(&msg);
    StrInit(&title);
    switch ((unsigned char)SFOLobby_GetErrorDetails(net, buf)) {
    case 6:
#if REGION_KOR
        /* Korean: leaves the screen and removes the connecting box instead of showing the DNAS error */
        GuiOnlineConnect_Back((O29D*)o, 0, 0);
        cGameFrontEnd_PopMessageBox((int)D_004FFC04, o->x11C);
#else
        GuiOnlineConnect_DisplayDNASError(o, SFOLobby_GetDNASError(net));
#endif
        break;
    case 0x3F:
        std_basic_string_char_char_traits_char_ctor_charP(&t1, GuiLobbyScreen_GetLobbyString(o, 0xC, 0, 0, 0, 0));
        std_basic_string_char_char_traits_char_assign_basicstringR(&msg, &t1);
        String_Dtor(&t1, 0);
        break;
    default: {
        char* e;
        std_basic_string_char_char_traits_char_ctor_charP(&t2, GuiLobbyScreen_GetLobbyString(o, 0xB, 0, 0, 0, 0));
        std_basic_string_char_char_traits_char_assign_basicstringR(&title, &t2);
        String_Dtor(&t2, 0);
        e = (char*)net + 0x26AC;
        if (e && *e) {
            char* s = nGlobalization_GetString_charP(e);
            char* c;
            { Str_DAF0* tp = &t4; std_basic_string_char_char_traits_char_ctor_charP(tp, s ? s : D_004AABF0); }
            c = std_basic_string_char_char_traits_char_c_str(&t4);
            sprintf(text, D_pal_004B1F60, c, GuiLobbyScreen_GetLobbyString(o, 0x93, 0, 0, 0, 0));
            std_basic_string_char_char_traits_char_ctor_charP(&t5, text);
            std_basic_string_char_char_traits_char_assign_basicstringR(&msg, &t5);
            String_Dtor(&t5, 0);
            String_Dtor(&t4, 0);
        } else {
            std_basic_string_char_char_traits_char_ctor_charP(&t3, GuiLobbyScreen_GetLobbyString(o, 0x84, 0, 0, 0, 0));
            std_basic_string_char_char_traits_char_assign_basicstringR(&msg, &t3);
            String_Dtor(&t3, 0);
        }
        break;
    }
    }
    if (cString_Length(&msg)) {
        char* m = std_basic_string_char_char_traits_char_c_str(&msg);
        cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&title), m, o, 0);
    }
    cGameFrontEnd_PopMessageBox(D_004FFC04, o->x11C);
    String_Dtor(&title, 0);
    String_Dtor(&msg, 0);
}
#else
extern "C" void GuiOnlineConnect_Connect(O_DAF0* o, void* arg) {
    Str_DAF0 msg;
    Str_DAF0 title;
    Str_DAF0 t1;
    Str_DAF0 t2;
    Str_DAF0 t3;
    char buf[0x100];
    void* net;
    unsigned char ok;
    void* w;
    int fe;
    net = cDME_GetLobby();
    if (!net) return;
    GuiOnlineConnect_ShowGroup(o, 4);
    fe = D_004FFC04;
    o->x11C = cGameFrontEnd_PushMessageBox(fe, 0, D_004AABF0, GuiLobbyScreen_GetLobbyString(o, 9, 0, 0, 0, 0), 0, 0);
    o->b95 = 0;
    w = o->x108;
    if (w) {
        W_DAF0* p;
        Gui_Canvas()->Show(w, 2000);
        p = GuiWidget_FindChild_charP(o->x108, D_004AAC18);
        if (p) p->flags |= 2;
        p = GuiWidget_FindChild_charP(o->x108, D_004AAC28);
        if (p) p->flags &= ~2;
    }
    g_GuiSoundGate = 1;
    FrontEnd_StopMusic(D_004FFC04);
    ok = SFOLobby_StartNetwork(net, arg, 1);
    g_GuiSoundGate = 0;
    cGameFrontEnd_PlayMusic(D_004FFC04, 0);
    w = o->x108;
    if (w) Gui_Canvas()->Hide(w);
    if (ok) {
        if (o->b95) {
            GuiOnlineConnect_DisplayDNASError(o, SFOLobby_GetDNASError(net));
            return;
        }
        GuiOnlineConnect_DnasRetry(o);
        return;
    }
    o->x88 = 4;
    StrInit(&msg);
    StrInit(&title);
    switch ((unsigned char)SFOLobby_GetErrorDetails(net, buf)) {
    case 6:
        GuiOnlineConnect_DisplayDNASError(o, SFOLobby_GetDNASError(net));
        break;
    case 0x3E:
        std_basic_string_char_char_traits_char_ctor_charP(&t1, GuiLobbyScreen_GetLobbyString(o, 0xC, 0, 0, 0, 0));
        std_basic_string_char_char_traits_char_assign_basicstringR(&msg, &t1);
        String_Dtor(&t1, 0);
        break;
    default:
        std_basic_string_char_char_traits_char_ctor_charP(&t2, GuiLobbyScreen_GetLobbyString(o, 0xB, 0, 0, 0, 0));
        std_basic_string_char_char_traits_char_assign_basicstringR(&title, &t2);
        String_Dtor(&t2, 0);
        std_basic_string_char_char_traits_char_ctor_charP(&t3, GuiLobbyScreen_GetLobbyString(o, 0x84, 0, 0, 0, 0));
        std_basic_string_char_char_traits_char_assign_basicstringR(&msg, &t3);
        String_Dtor(&t3, 0);
        break;
    }
    if (cString_Length(&msg)) {
        char* m = std_basic_string_char_char_traits_char_c_str(&msg);
        cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&title), m, o, 0);
    }
    cGameFrontEnd_PopMessageBox(D_004FFC04, o->x11C);
    String_Dtor(&title, 0);
    String_Dtor(&msg, 0);
}
#endif
#undef D_004FFC04 /* merge_units */
#undef cDME_GetLobby /* merge_units */
#undef GuiOnlineConnect_ShowGroup /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#undef cGameFrontEnd_PushMessageBox /* merge_units */
#undef cGameFrontEnd_PopMessageBox /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef GuiOnlineConnect_DisplayDNASError /* merge_units */
#undef GuiOnlineConnect_DnasRetry /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef String_Dtor /* merge_units */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
static inline void merge_flush_func_0029DAF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029DAF0 */

/* merge_units: begin func_0029DE70 */
#pragma push /* merge_units */
typedef struct S29D { int a[4]; } S29D;
typedef struct O29D { char pad[0x94]; unsigned char b94; } O29D;
extern int Gui_Manager(void);
extern void* GuiManager_OpenGui(int, char*, char*);
extern int Gui_Canvas(void);
#if 0 /* merge_units */
extern void GuiCanvas_Transition(int, O29D*, void*);
#endif /* merge_units */
void GuiCanvas_Transition(int, void*, void*); /* merge_units */
#define GuiCanvas_Transition(a0, a1, a2) (GuiCanvas_Transition((a0), (void *)(a1), (a2))) /* merge_units */

extern int cDME_GetLobby(void);
#if 0 /* merge_units */
extern void SFOLobby_ConfigScreenExit(int);
#endif /* merge_units */
#define SFOLobby_ConfigScreenExit(a0) (SFOLobby_ConfigScreenExit((a0))) /* merge_units */

#if 0 /* merge_units */
extern int D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(int*)&D_004FFC04) /* merge_units */

extern void cGameFrontEnd_LobbyDestroy(int, int);
#if 0 /* merge_units */
extern char* GuiLobbyScreen_GetLobbyString(O29D*, int, int, int, int, int);
#endif /* merge_units */
#define GuiLobbyScreen_GetLobbyString(a0, a1, a2, a3, a4, a5) (GuiLobbyScreen_GetLobbyString((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */

#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_ctor_charP(S29D*, char*);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern char* std_basic_string_char_char_traits_char_c_str(S29D*);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_c_str(a0) (std_basic_string_char_char_traits_char_c_str((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void cGameFrontEnd_PushMessageBox(int, int, char*, char*, int, int REGION_PAL_ARG(int) REGION_KARG(int));
#endif /* merge_units */
#define cGameFrontEnd_PushMessageBox(a0, a1, a2, a3, a4, a5) ((void)cGameFrontEnd_PushMessageBox((a0), (a1), (a2), (a3), (a4), (a5) REGION_PAL_ARG(0) REGION_KARG(0))) /* merge_units */

#if 0 /* merge_units */
extern void* String_Dtor(void*, short);
#endif /* merge_units */
#define String_Dtor(a0, a1) (String_Dtor((a0), (a1))) /* merge_units */

#if REGION_PAL || REGION_KOR
void GuiOnlineConnect_Back(O29D* o, int show, int wait) {
    int h = -2;
    void* w;
    if (wait) { int fe = D_004FFC04; h = (cGameFrontEnd_PushMessageBox)(fe, 0, D_004AABF0, GuiLobbyScreen_GetLobbyString(o, 0x77, 0, 0, 0, 0), 0, 0, 0); }
    w = GuiManager_OpenGui(Gui_Manager(), "GuiOnlineOfflineSelect", "ONOFFSEL");
    GuiCanvas_Transition(Gui_Canvas(), o, w);
    if (o->b94) {
        if (cDME_GetLobby()) SFOLobby_ConfigScreenExit(cDME_GetLobby());
        o->b94 = 0;
    }
    cGameFrontEnd_LobbyDestroy(D_004FFC04, 1);
    if (show == 1) {
        S29D a;
        S29D b;
        std_basic_string_char_char_traits_char_ctor_charP(&a, GuiLobbyScreen_GetLobbyString(o, 0xB, 0, 0, 0, 0));
        std_basic_string_char_char_traits_char_ctor_charP(&b, GuiLobbyScreen_GetLobbyString(o, 0x99, 0, 0, 0, 0));
        {
            char* tb = std_basic_string_char_char_traits_char_c_str(&b);
            cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&a), tb, 0, 0);
        }
        String_Dtor(&b, 0);
        String_Dtor(&a, 0);
    } else if (show == 2) {
        S29D a;
        S29D b;
        std_basic_string_char_char_traits_char_ctor_charP(&a, GuiLobbyScreen_GetLobbyString(o, 0x98, 0, 0, 0, 0));
        std_basic_string_char_char_traits_char_ctor_charP(&b, GuiLobbyScreen_GetLobbyString(o, 0x99, 0, 0, 0, 0));
        {
            char* tb = std_basic_string_char_char_traits_char_c_str(&b);
            cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&a), tb, 0, 0);
        }
        String_Dtor(&b, 0);
        String_Dtor(&a, 0);
    }
    if (wait) (cGameFrontEnd_PopMessageBox)(D_004FFC04, h);
}
#else
void GuiOnlineConnect_Back(O29D* o, int show) {
    void* w = GuiManager_OpenGui(Gui_Manager(), "GuiOnlineOfflineSelect", "ONOFFSEL");
    GuiCanvas_Transition(Gui_Canvas(), o, w);
    if (o->b94) {
        if (cDME_GetLobby()) SFOLobby_ConfigScreenExit(cDME_GetLobby());
        o->b94 = 0;
    }
    cGameFrontEnd_LobbyDestroy(D_004FFC04, 1);
    if (show) {
        S29D a;
        S29D b;
        std_basic_string_char_char_traits_char_ctor_charP(&a, GuiLobbyScreen_GetLobbyString(o, 0xB, 0, 0, 0, 0));
        std_basic_string_char_char_traits_char_ctor_charP(&b, GuiLobbyScreen_GetLobbyString(o, 0x84, 0, 0, 0, 0));
        {
            char* tb = std_basic_string_char_char_traits_char_c_str(&b);
            cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&a), tb, 0, 0);
        }
        String_Dtor(&b, 0);
        String_Dtor(&a, 0);
    }
}
#endif
#undef GuiCanvas_Transition /* merge_units */
#undef SFOLobby_ConfigScreenExit /* merge_units */
#undef D_004FFC04 /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
#undef cGameFrontEnd_PushMessageBox /* merge_units */
#undef String_Dtor /* merge_units */
static inline void merge_flush_func_0029DE70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029DE70 */

/* merge_units: begin func_0029DFC0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Sub_0029DFC0 { char pad[0x70]; int f70; };
struct Ui_0029DFC0 { char pad[0x265]; unsigned char f265; };
struct S_0029DFC0 {
    char pad0[0x88]; int f88; char pad8C[0xF4 - 0x8C + REGION_KSEL(REGION_SEL(0, 0x10), 0x10)]; Sub_0029DFC0* pF4; char padF8[0x100 - 0xF8];
    Sub_0029DFC0* p100; char pad104[0x118 - 0x104 + REGION_KSEL(REGION_SEL(0, 8), 8)]; int f118;
};
extern "C" {
#if 0 /* merge_units */
extern Ui_0029DFC0* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(Ui_0029DFC0 **)&D_004FFC04) /* merge_units */

extern char D_004AAC70[];
extern char D_004AAC80[];
#if 0 /* merge_units */
void GuiOnlineConnect_ShowGroup(S_0029DFC0* self, unsigned char sel);
#endif /* merge_units */
#define GuiOnlineConnect_ShowGroup(a0, a1) (GuiOnlineConnect_ShowGroup((void *)(a0), (int)(a1))) /* merge_units */

#if 0 /* merge_units */
void* Gui_Manager(void);
#endif /* merge_units */
#define Gui_Manager() ((void *)Gui_Manager()) /* merge_units */


#if 0 /* merge_units */
void* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((void *)Gui_Canvas()) /* merge_units */


#if 0 /* merge_units */
void* GuiManager_OpenGui(void* a, char* b, char* c);
#endif /* merge_units */
#define GuiManager_OpenGui(a0, a1, a2) (GuiManager_OpenGui((int)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
void GuiCanvas_Transition(void* ui, S_0029DFC0* self, void* pg);
#endif /* merge_units */
#define GuiCanvas_Transition(a0, a1, a2) (GuiCanvas_Transition((int)(a0), (void *)(a1), (a2))) /* merge_units */


int FrontEnd_IsRegisterEnabled(void* ui);
void GuiAccountLogin_SetMode(void* pg, int a);
char* cGameSystem_GetAgentData(void* a, int b);
int strlen(const char* s);
}
static inline bool HasText_DFC0(const char* s) { return strlen(s) != 0; }
static inline int IsEmpty_DFC0(const char* s) { return HasText_DFC0(s) ^ 1; }
extern "C" void GuiOnlineConnect_Advance(S_0029DFC0* self)
{
    unsigned char go = 0;
    int st = self->f118;
    if (st == 4 || st == 0) {
        self->f88 = 8;
        GuiOnlineConnect_ShowGroup(self, 1);
        if (!self->pF4->f70)
            GuiOnlineConnect_Advance(self);
    } else if (st == 1 && self->f88 == 8) {
        self->f88 = 9;
        GuiOnlineConnect_ShowGroup(self, 1);
        if (!self->pF4->f70)
            GuiOnlineConnect_Advance(self);
    } else if (st == 1 || st == 2) {
        GuiOnlineConnect_ShowGroup(self, 2);
        if (!self->p100->f70)
            go = 1;
        else
            self->f88 = 0xA;
    }
    if (go) {
        void* pg;
        GuiOnlineConnect_ShowGroup(self, 4);
        pg = GuiManager_OpenGui(Gui_Manager(), D_004AAC70, D_004AAC80);
        if (pg) {
            unsigned char ok = 1;
            if (!D_004FFC04->f265 && !IsEmpty_DFC0(cGameSystem_GetAgentData(g_Game, -1) + 0x8CC))
                ok = 0;
            if (ok && FrontEnd_IsRegisterEnabled(D_004FFC04))
                GuiAccountLogin_SetMode(pg, 1);
            else
                GuiAccountLogin_SetMode(pg, 0);
            GuiCanvas_Transition(Gui_Canvas(), self, pg);
        }
    }
}
#undef D_004FFC04 /* merge_units */
#undef GuiOnlineConnect_ShowGroup /* merge_units */
#undef Gui_Manager /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiManager_OpenGui /* merge_units */
#undef GuiCanvas_Transition /* merge_units */
static inline void merge_flush_func_0029DFC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029DFC0 */

/* merge_units: begin func_0029E1A0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Str_0029E1A0 { char d[0x10]; };
struct S_0029E1A0 { char pad0[0x48]; int f48; char pad4C[0x3C]; int f88; char pad8C[0x120 - 0x8C]; int f120; };
extern "C" {
#if 0 /* merge_units */
extern void* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */

extern unsigned char g_DebugTriangle;
void GuiLobbyScreen_onAdvanceTime(S_0029E1A0* self);
void FrontEnd_StartSplashThread(void* ui);
#if 0 /* merge_units */
void FrontEnd_StopMusic(void* ui);
#endif /* merge_units */
#define FrontEnd_StopMusic(a0) (FrontEnd_StopMusic((int)(a0))) /* merge_units */

#if 0 /* merge_units */
void* cDME_GetLobby(void);
#endif /* merge_units */
#define cDME_GetLobby() ((void *)cDME_GetLobby()) /* merge_units */

int cGameFrontEnd_LobbyCreate(void* ui);
#if 0 /* merge_units */
char* GuiLobbyScreen_GetLobbyString(S_0029E1A0* self, int a, int b, int c, int d, int e);
#endif /* merge_units */
#define GuiLobbyScreen_GetLobbyString(a0, a1, a2, a3, a4, a5) (GuiLobbyScreen_GetLobbyString((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */

#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(Str_0029E1A0* s, const char* c);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
char* std_basic_string_char_char_traits_char_c_str(Str_0029E1A0* s);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_c_str(a0) (std_basic_string_char_char_traits_char_c_str((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
int cGameFrontEnd_PushMessageBox(void* ui, int a, char* b, char* c, S_0029E1A0* d, int e REGION_PAL_ARG(int) REGION_KARG(int));
#endif /* merge_units */
#define cGameFrontEnd_PushMessageBox(a0, a1, a2, a3, a4, a5) (cGameFrontEnd_PushMessageBox((int)(a0), (a1), (a2), (a3), (int)(a4), (a5) REGION_PAL_ARG(0) REGION_KARG(0))) /* merge_units */

#if 0 /* merge_units */
void cGameFrontEnd_PlayMusic(void* ui, int a);
#endif /* merge_units */
#define cGameFrontEnd_PlayMusic(a0, a1) (cGameFrontEnd_PlayMusic((int)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void cGameFrontEnd_PopMessageBox(void* ui, int id);
#endif /* merge_units */
#define cGameFrontEnd_PopMessageBox(a0, a1) ((void)cGameFrontEnd_PopMessageBox((int)(a0), (a1))) /* merge_units */

void FrontEnd_StopSplashThread(void* ui);
void GuiOnlineConnect_ListConfigs(S_0029E1A0* self);
#if 0 /* merge_units */
void GuiOnlineConnect_Back(S_0029E1A0* self, int a);
#endif /* merge_units */
#define GuiOnlineConnect_Back(a0, a1) (GuiOnlineConnect_Back((O29D *)(a0), (a1) REGION_PAL_ARG(0) REGION_KARG(0))) /* merge_units */

void cGameFrontEnd_LobbyStartAccountScreen(void* ui);
#if 0 /* merge_units */
void SFOLobby_GetAnnouncements(void* g);
#endif /* merge_units */
#define SFOLobby_GetAnnouncements(a0) (SFOLobby_GetAnnouncements((int)(a0))) /* merge_units */

#if 0 /* merge_units */
int SFOLobby_GetUsagePolicy(void* g);
#endif /* merge_units */
#define SFOLobby_GetUsagePolicy(a0) (SFOLobby_GetUsagePolicy((int)(a0))) /* merge_units */

#if 0 /* merge_units */
void SFOLobby_GetPrivacyPolicy(void* g);
#endif /* merge_units */
#define SFOLobby_GetPrivacyPolicy(a0) (SFOLobby_GetPrivacyPolicy((int)(a0))) /* merge_units */

#if 0 /* merge_units */
void GuiOnlineConnect_Advance(S_0029E1A0* self);
#endif /* merge_units */
#define GuiOnlineConnect_Advance(a0) (GuiOnlineConnect_Advance((S_0029DFC0 *)(a0))) /* merge_units */

#if REGION_PAL || REGION_KOR
extern unsigned char D_pal_0053B2C8;
extern char D_pal_004B1EC8[];
char* nGlobalization_GetString_charP(char* key);
int GuiOnlineConnect_RetrieveServerNotices(void* self);
#endif
}
#if REGION_KOR
extern "C" unsigned char KOR_005446D8; /* reconnect answer of the online/offline select screen */
#endif
extern "C" void GuiOnlineConnect_Update(S_0029E1A0* self)
{
#if REGION_PAL || REGION_KOR
    unsigned char palBusy = D_pal_0053B2C8;
#endif
    GuiLobbyScreen_onAdvanceTime(self);
#if REGION_PAL || REGION_KOR
    if (palBusy)
        return;
#endif
    if (g_DebugTriangle)
        return;
    if (!self->f88) {
        FrontEnd_StartSplashThread(D_004FFC04);
        self->f88 = 2;
    }
    if (self->f88 == 2) {
        FrontEnd_StopMusic(D_004FFC04);
        if (!cDME_GetLobby() && !cGameFrontEnd_LobbyCreate(D_004FFC04)) {
            Str_0029E1A0 a;
            Str_0029E1A0 b;
            self->f88 = 4;
#if REGION_PAL || REGION_KOR
            std_basic_string_char_char_traits_char_ctor_charP(&a, nGlobalization_GetString_charP(D_pal_004B1EC8));
#else
            std_basic_string_char_char_traits_char_ctor_charP(&a, GuiLobbyScreen_GetLobbyString(self, 1, 0, 0, 0, 0));
#endif
            std_basic_string_char_char_traits_char_ctor_charP(&b, GuiLobbyScreen_GetLobbyString(self, 4, 0, 0, 0, 0));
            {
                char* tb = std_basic_string_char_char_traits_char_c_str(&b);
                cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&a), tb, self, 0);
            }
            cGameFrontEnd_PlayMusic(D_004FFC04, 0);
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->f48);
            FrontEnd_StopSplashThread(D_004FFC04);
            String_Dtor(&b, 0);
            String_Dtor(&a, 0);
            return;
        }
        GuiOnlineConnect_ListConfigs(self);
        FrontEnd_StopSplashThread(D_004FFC04);
        cGameFrontEnd_PopMessageBox(D_004FFC04, self->f48);
        cGameFrontEnd_PlayMusic(D_004FFC04, 0);
    }
    if (self->f88 == 7) {
#if REGION_PAL || REGION_KOR
        if (GuiOnlineConnect_RetrieveServerNotices(self))
            GuiOnlineConnect_Advance(self);
#else
        unsigned char done;
        void* g = cDME_GetLobby();
        if (!g) {
            GuiOnlineConnect_Back(self, 1);
            done = 0;
        } else {
            void* ui = D_004FFC04;
            int h = cGameFrontEnd_PushMessageBox(ui, 0, D_004AABF0, GuiLobbyScreen_GetLobbyString(self, 0xD, 0, 0, 0, 0), 0, 0);
            if (self->f120 != -1)
                cGameFrontEnd_PopMessageBox(D_004FFC04, self->f120);
            cGameFrontEnd_LobbyStartAccountScreen(D_004FFC04);
            SFOLobby_GetAnnouncements(g);
            if (SFOLobby_GetUsagePolicy(g))
                SFOLobby_GetPrivacyPolicy(g);
            cGameFrontEnd_PopMessageBox(D_004FFC04, h);
            done = 1;
        }
        if (done)
            GuiOnlineConnect_Advance(self);
#endif
    }
#if REGION_KOR
    /* Korean: state 0xB (reconnect requested by the online/offline select screen) starts the connection again */
    if (self->f88 == 0xB) {
        self->f88 = 5;
        GuiOnlineConnect_ShowGroup(self, 4);
        GuiOnlineConnect_Connect((O_DAF0*)self, (void*)-1);
        KOR_005446D8 = 0;
    }
#endif
}
#undef D_004FFC04 /* merge_units */
#undef FrontEnd_StopMusic /* merge_units */
#undef cDME_GetLobby /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
#undef cGameFrontEnd_PushMessageBox /* merge_units */
#undef cGameFrontEnd_PlayMusic /* merge_units */
#undef cGameFrontEnd_PopMessageBox /* merge_units */
#undef GuiOnlineConnect_Back /* merge_units */
#undef SFOLobby_GetAnnouncements /* merge_units */
#undef SFOLobby_GetUsagePolicy /* merge_units */
#undef SFOLobby_GetPrivacyPolicy /* merge_units */
#undef GuiOnlineConnect_Advance /* merge_units */
static inline void merge_flush_func_0029E1A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029E1A0 */

/* merge_units: begin func_0029E440 */
#pragma push /* merge_units */
#define cGameFrontEnd_PopMessageBox(a0, a1) ((void)cGameFrontEnd_PopMessageBox((int)(a0), (a1))) /* merge_units */
#define cDME_GetLobby() ((void *)cDME_GetLobby()) /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */
#pragma cplusplus on
struct Fl_0029E440 { char pad[0x14]; unsigned short flags; };
struct Ui_0029E440 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void Show(void* p, int a);
};
struct Self_0029E440 {
    char pad0[0x88]; int f88; char pad8C[4]; char* f90; unsigned char b91x[1]; char pad95_[0x95 - 0x95];
};
struct S_0029E440 {
    char pad0[0x88]; int f88; char pad8C[4]; char* f90; char pad94; unsigned char b95; char pad96[0xF8 - 0x96];
    void* fF8; void* fFC; char pad100[4]; void* f104; void* p108; char pad10C[0x11C - 0x10C]; int f11C;
};
extern "C" {
extern char g_Video[];
extern char D_004F2CC0[];
extern int* g_MemCard;
extern char D_004FFBA4[];
extern "C" char D_004AABC8[];
static void * const dat_0048B988[2] = { (void*)D_004AABC8, (void*)0x0 };
#if 0 /* merge_units */
int SFOLobby_GetDNASError(void* g);
#endif /* merge_units */
#define SFOLobby_GetDNASError(a0) ((int)SFOLobby_GetDNASError((a0))) /* merge_units */

#if 0 /* merge_units */
void GuiOnlineConnect_ShowGroup(S_0029E440* self, int a);
#endif /* merge_units */
#define GuiOnlineConnect_ShowGroup(a0, a1) (GuiOnlineConnect_ShowGroup((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void GuiOnlineConnect_Connect(S_0029E440* self, char* t);
#endif /* merge_units */
#define GuiOnlineConnect_Connect(a0, a1) (GuiOnlineConnect_Connect((O_DAF0 *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
Ui_0029E440* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((Ui_0029E440 *)Gui_Canvas()) /* merge_units */

#if 0 /* merge_units */
Fl_0029E440* GuiWidget_FindChild_charP(void* p, char* name);
#endif /* merge_units */
#define GuiWidget_FindChild_charP(a0, a1) ((Fl_0029E440 *)GuiWidget_FindChild_charP((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
int GuiLobbyScreen_GetLobbyString(S_0029E440* self, int a, int b, int c, int d, int e);
#endif /* merge_units */
#define GuiLobbyScreen_GetLobbyString(a0, a1, a2, a3, a4, a5) ((int)GuiLobbyScreen_GetLobbyString((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */


#if 0 /* merge_units */
int cGameFrontEnd_PushMessageBox(void* ui, int a, char* b, int c, S_0029E440* d, int e REGION_PAL_ARG(int) REGION_KARG(int));
#endif /* merge_units */
#define cGameFrontEnd_PushMessageBox(a0, a1, a2, a3, a4, a5) (cGameFrontEnd_PushMessageBox((int)(a0), (a1), (a2), (char *)(a3), (int)(a4), (a5) REGION_PAL_ARG(0) REGION_KARG(0))) /* merge_units */


#if 0 /* merge_units */
void GuiOnlineConnect_DnasRetry(S_0029E440* self);
#endif /* merge_units */
#define GuiOnlineConnect_DnasRetry(a0) (GuiOnlineConnect_DnasRetry((O_D390 *)(a0))) /* merge_units */

#if 0 /* merge_units */
void Renderer_Teardown(void* p);
#endif /* merge_units */
int Renderer_Teardown(char*); /* merge_units */
#define Renderer_Teardown(a0) ((void)Renderer_Teardown((char *)(a0))) /* merge_units */

void* cSystemContainer_GetSystem(void* a, void* b);
#if 0 /* merge_units */
void cGameSound_Unload(void* svc);
#endif /* merge_units */
int cGameSound_Unload(int); /* merge_units */
#define cGameSound_Unload(a0) ((void)cGameSound_Unload((int)(a0))) /* merge_units */

#if 0 /* merge_units */
void sceMc2DeleteSocket(int id);
#endif /* merge_units */
int sceMc2DeleteSocket(int); /* merge_units */
#define sceMc2DeleteSocket(a0) ((void)sceMc2DeleteSocket((a0))) /* merge_units */

#if 0 /* merge_units */
void sceMc2End(void);
#endif /* merge_units */
int sceMc2End(void); /* merge_units */

void* cString_CStr(void* p);
void SFOLobby_ConfigLaunchNetGui(void* a, char* b);
#if 0 /* merge_units */
void GuiOnlineConnect_Back(S_0029E440* self, int a);
#endif /* merge_units */
#define GuiOnlineConnect_Back(a0, a1) (GuiOnlineConnect_Back((O29D *)(a0), (a1) REGION_PAL_ARG(0) REGION_KARG(0))) /* merge_units */


#if 0 /* merge_units */
void GuiOnlineConnect_Advance(S_0029E440* self);
#endif /* merge_units */
#define GuiOnlineConnect_Advance(a0) (GuiOnlineConnect_Advance((S_0029DFC0 *)(a0))) /* merge_units */


int GuiLobbyScreen_onMessage(S_0029E440* self, void* w, int msg, int sub REGION_PAL_ARG(int) REGION_KARG(int));
}
#if REGION_PAL || REGION_KOR
/* PAL: messages renumbered (0x2002->0x2004, box ids +1), the entry index arrives as an int and is
 * validated against the lobby list, memory-card alert messages (0x2002/0x2003/0x2005), and a
 * 0x14 selection message that updates the description text/colour. */
struct Str_pal_E440 { char d[0xC]; };
struct Col_0029EF90 { float c[4]; };
struct S_pal_E440 {
    char pad0[0x88]; int f88; char pad8C[4]; int f90; char pad94; unsigned char b95; char pad96[0x9C - 0x96];
    int f9C; Str_pal_E440* fA0; char padA4[0x108 - 0xA4];
    void* f108; void* f10C; char pad110[4]; void* f114; void* f118; Fl_0029E440* f11C; void* f120;
    char pad124[0x134 - 0x124]; int f134; char pad138[4]; int f13C;
    unsigned char b140; unsigned char b141; /* Korean: prompt open / prompt answer */
};
extern "C" {
extern char D_pal_004B1EC8[];
extern char D_pal_004B1FC0[];
extern Col_0029EF90 D_pal_00590770;
extern Col_0029EF90 D_pal_005908A0;
int GuiWidget_SendMessage(void*, void*, int, int, int);
unsigned char GuiTextListWidget_GetItemState(void*, int);
void GuiTextWidget_SetText(void*, char*, int);
void GuiTextWidget_SetTextColor(void*, float*);
}
static inline bool SlotOk_pal_E440(S_pal_E440* o, int i)
{
    char* e = (char*)SFOLobbyList_GetSlot((List_D390*)((char*)o + 0xA8), i);
    return e && *(int*)(e + 0xC) >= 0;
}
static inline bool IsEmpty_pal_E440(Str_pal_E440* s)
{
    return cString_Length((Str_DAF0*)s) == 0;
}static inline void SetShown_pal_E440(Fl_0029E440* w, int on)
{
    if (on)
        w->flags |= 2;
    else
        w->flags &= ~2;
}

static inline void SetCol_pal_E440(float* d, Col_0029EF90 c) { d[0] = c.c[0]; d[1] = c.c[1]; d[2] = c.c[2]; d[3] = c.c[3]; }
extern "C" int GuiOnlineConnect_HandleEvent(S_pal_E440* self, void* w, int msg, int sub, int e)
{
    unsigned short m = msg;
    if (m == 0x2004) {
        unsigned char ok = 0;
        if (cDME_GetLobby()) {
            int st = SFOLobby_GetDNASError(cDME_GetLobby());
            if ((unsigned int)(st + 0x2BF) <= 2)
                ok = 1;
        }
        if (ok && sub)
            *(int*)sub = 1;
        self->b95 = 1;
        return 1;
    }
    if (self->f88 == 5 && m == 0x13) {
        if (!SlotOk_pal_E440(self, e)) {
            if (GuiTextListWidget_GetItemState(w, e) == 2) {
                GuiWidget_SendMessage(self, Gui_Canvas(), 0x10, 4, 0);
                return 1;
            }
            {
                Str_pal_E440 t1;
                Str_pal_E440 t2;
                std_basic_string_char_char_traits_char_ctor_charP(&t1, (void*)GuiLobbyScreen_GetLobbyString(self, 0x8D, 0, 0, 0, 0));
                std_basic_string_char_char_traits_char_ctor_charP(&t2, (void*)GuiLobbyScreen_GetLobbyString(self, 0x8E, 0, 0, 0, 0));
                char* txt = std_basic_string_char_char_traits_char_c_str(&t2);
                cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&t1), txt, 0, 0);
                String_Dtor(&t2, 0);
                String_Dtor(&t1, 0);
            }
            return 1;
        }
        self->f90 = e;
        GuiOnlineConnect_ShowGroup(self, 4);
        GuiOnlineConnect_Connect(self, self->f90);
        return 1;
    }
    if (m == 0x2001) {
        void* p = self->f118;
        if (p) {
            Fl_0029E440* a;
            Fl_0029E440* b;
            int old;
            void* ui;
            Gui_Canvas()->Show(p, 0x7D0);
            a = GuiWidget_FindChild_charP(self->f118, D_004AAC18);
            if (a)
                a->flags &= ~2;
            b = GuiWidget_FindChild_charP(self->f118, D_004AAC28);
            if (b)
                b->flags |= 2;
            old = self->f134;
            ui = D_004FFC04;
            self->f134 = cGameFrontEnd_PushMessageBox(ui, 0, D_004AABF0, GuiLobbyScreen_GetLobbyString(self, 0x82, 0, 0, 0, 0), 0, 0);
            if (old != -1)
                cGameFrontEnd_PopMessageBox(D_004FFC04, old);
        }
        return 1;
    }
    if (m == 0x2002) {
        if (self->f118) {
            Fl_0029E440* a = GuiWidget_FindChild_charP(self->f118, D_004AAC18);
            Fl_0029E440* b;
            if (a)
                a->flags &= ~2;
            b = GuiWidget_FindChild_charP(self->f118, D_004AAC28);
            if (b)
                b->flags &= ~2;
        }
    }
    if (m == 0x2005) {
        Str_pal_E440 a;
        Str_pal_E440 b;
        int n;
        std_basic_string_char_char_traits_char_ctor_charP(&a, nGlobalization_GetString_charP(D_pal_004B1EC8));
        std_basic_string_char_char_traits_char_ctor_charP(&b, nGlobalization_GetString_charP(D_pal_004B1FC0));
        char* txt = std_basic_string_char_char_traits_char_c_str(&b);
        n = cGameFrontEnd_PushMessageBox(D_004FFC04, 0, std_basic_string_char_char_traits_char_c_str(&a), txt, 0, 0);
        cGameFrontEnd_PopMessageBox(D_004FFC04, self->f13C);
        self->f13C = n;
        String_Dtor(&b, 0);
        String_Dtor(&a, 0);
    }
    if (m == 0x2003) {
        if (self->f118) {
            Fl_0029E440* a = GuiWidget_FindChild_charP(self->f118, D_004AAC18);
            if (a)
                a->flags |= 2;
        }
    }
    if (m == 0x1B || m == 0x1A) {
#if REGION_KOR
        /* Korean: box 0x22 only records the answer */
        if (sub == 0x22) {
            self->b140 = 0;
            self->b141 = m == 0x1A;
            return 1;
        }
#endif
        if (sub == 0x21) {
            GuiOnlineConnect_DnasRetry(self);
            return 1;
        }
        if (self->f88 == 3) {
            if (m == 0x1A) {
                void* svc;
                int id;
                Renderer_Teardown(g_Video);
                svc = cSystemContainer_GetSystem(g_Game, D_004F2CC0);
                if (svc)
                    cGameSound_Unload(svc);
                id = g_MemCard ? *g_MemCard : -1;
                if (id != -1)
                    sceMc2DeleteSocket(id);
                sceMc2End();
                SFOLobby_ConfigLaunchNetGui(cString_CStr(D_004FFBA4), (*(char**)dat_0048B988));
            } else if (sub == 0x20) {
                self->f88 = 5;
            } else {
                GuiOnlineConnect_Back(self, 0);
            }
        }
        if (self->f88 == 4 && m == 0x1A)
            GuiOnlineConnect_Back(self, 0);
        if (sub == 0x1F && m == 0x1A) {
            if (!D_pal_0057D638) D_pal_0057D638 = 1;
            FrontEnd_StartSplashThread(D_004FFC04);
            (GuiOnlineConnect_Back)((O29D*)self, 0, 1);
            FrontEnd_StopSplashThread(D_004FFC04);
            D_pal_0057D638 = 0;
        }
        return 1;
    }
    if (m == 2) {
        if (w == self->f108 || w == self->f10C) {
            if (self->f88 == 1) {
                GuiOnlineConnect_ShowGroup(self, 4);
                if (w == self->f108) {
                    GuiOnlineConnect_Connect(self, self->f90);
                } else {
                    void* ui = D_004FFC04;
                    cGameFrontEnd_PushMessageBox(ui, 5, D_004AABF0, GuiLobbyScreen_GetLobbyString(self, 0xE, 0, 0, 0, 0), self, 0x1F);
                }
            } else if (w == self->f108) {
                GuiOnlineConnect_Advance(self);
            } else {
                void* ui = D_004FFC04;
                cGameFrontEnd_PushMessageBox(ui, 5, D_004AABF0, GuiLobbyScreen_GetLobbyString(self, 0xE, 0, 0, 0, 0), self, 0x1F);
            }
            return 1;
        }
        if (w == self->f114) {
            GuiOnlineConnect_Advance(self);
            return 1;
        }
    }
    if (m == 0x10 && sub == 1 && self->f88 == 5)
        return 1;
    if (m == 0x14) {
        if (e >= 0 && e < self->f9C) {
            if (self->f120) {
                float c[4];
                char* s;
                GuiTextWidget_SetText(self->f120, std_basic_string_char_char_traits_char_c_str(&self->fA0[e]), 0);
                s = (char*)SFOLobbyList_GetSlot((List_D390*)((char*)self + 0xA8), e);
                if (s && *(int*)(s + 0xC) >= 0)
                {
                    c[0] = D_pal_00590770.c[0]; c[1] = D_pal_00590770.c[1]; c[2] = D_pal_00590770.c[2]; c[3] = D_pal_00590770.c[3];
                } else {
                    c[0] = D_pal_005908A0.c[0]; c[1] = D_pal_005908A0.c[1]; c[2] = D_pal_005908A0.c[2]; c[3] = D_pal_005908A0.c[3];
                }
                GuiTextWidget_SetTextColor(self->f120, c);
            }
            if (self->f11C) {
                SetShown_pal_E440(self->f11C, !IsEmpty_pal_E440(&self->fA0[e]));

            }
        } else {
            if (self->f120)
                GuiTextWidget_SetText(self->f120, D_004AABF0, 0);
            if (self->f11C)
                self->f11C->flags &= ~2;
        }
    }
    return GuiLobbyScreen_onMessage((S_0029E440*)self, w, msg, sub, e);
}
#else
extern "C" int GuiOnlineConnect_HandleEvent(S_0029E440* self, void* w, int msg, int sub, char* text)
{
    unsigned short m = msg;
    if (m == 0x2002) {
        unsigned char ok = 0;
        if (cDME_GetLobby()) {
            int st = SFOLobby_GetDNASError(cDME_GetLobby());
            bool ne = st != -0x2BD && st != -0x2BF;
            if (!ne)
                ok = 1;
        }
        if (ok && sub)
            *(int*)sub = 1;
        self->b95 = 1;
        return 1;
    }
    if (self->f88 == 5 && m == 0x13) {
        self->f90 = text;
        GuiOnlineConnect_ShowGroup(self, 4);
        GuiOnlineConnect_Connect(self, self->f90);
        return 1;
    }
    if (m == 0x2001) {
        void* p = self->p108;
        if (p) {
            Fl_0029E440* a;
            Fl_0029E440* b;
            int old;
            void* ui;
            Gui_Canvas()->Show(p, 0x7D0);
            a = GuiWidget_FindChild_charP(self->p108, D_004AAC18);
            if (a)
                a->flags &= ~2;
            b = GuiWidget_FindChild_charP(self->p108, D_004AAC28);
            if (b)
                b->flags |= 2;
            old = self->f11C;
            ui = D_004FFC04;
            self->f11C = cGameFrontEnd_PushMessageBox(ui, 0, D_004AABF0, GuiLobbyScreen_GetLobbyString(self, 0x82, 0, 0, 0, 0), 0, 0);
            if (old != -1)
                cGameFrontEnd_PopMessageBox(D_004FFC04, old);
        }
        return 1;
    }
    if (m == 0x1B || m == 0x1A) {
        if (sub == 0x20) {
            GuiOnlineConnect_DnasRetry(self);
            return 1;
        }
        if (self->f88 == 3) {
            if (m == 0x1A) {
                void* svc;
                int id;
                Renderer_Teardown(g_Video);
                svc = cSystemContainer_GetSystem(g_Game, D_004F2CC0);
                if (svc)
                    cGameSound_Unload(svc);
                id = g_MemCard ? *g_MemCard : -1;
                if (id != -1)
                    sceMc2DeleteSocket(id);
                sceMc2End();
                SFOLobby_ConfigLaunchNetGui(cString_CStr(D_004FFBA4), (*(char**)dat_0048B988));
            } else if (sub == 0x1F) {
                self->f88 = 5;
            } else {
                GuiOnlineConnect_Back(self, 0);
            }
        }
        if (self->f88 == 4 && m == 0x1A)
            GuiOnlineConnect_Back(self, 0);
        if (sub == 0x1E && m == 0x1A)
            GuiOnlineConnect_Back(self, 0);
        return 1;
    }
    if (m == 2) {
        if (w == self->fF8 || w == self->fFC) {
            if (self->f88 == 1) {
                GuiOnlineConnect_ShowGroup(self, 4);
                if (w == self->fF8) {
                    GuiOnlineConnect_Connect(self, self->f90);
                } else {
                    void* ui = D_004FFC04;
                    cGameFrontEnd_PushMessageBox(ui, 5, D_004AABF0, GuiLobbyScreen_GetLobbyString(self, 0xE, 0, 0, 0, 0), self, 0x1E);
                }
            } else if (w == self->fF8) {
                GuiOnlineConnect_Advance(self);
            } else {
                void* ui = D_004FFC04;
                cGameFrontEnd_PushMessageBox(ui, 5, D_004AABF0, GuiLobbyScreen_GetLobbyString(self, 0xE, 0, 0, 0, 0), self, 0x1E);
            }
            return 1;
        }
        if (w == self->f104) {
            GuiOnlineConnect_Advance(self);
            return 1;
        }
    }
    return GuiLobbyScreen_onMessage(self, w, msg, sub);
}
#endif
#undef cGameFrontEnd_PopMessageBox /* merge_units */
#undef cDME_GetLobby /* merge_units */
#undef D_004FFC04 /* merge_units */
#undef SFOLobby_GetDNASError /* merge_units */
#undef GuiOnlineConnect_ShowGroup /* merge_units */
#undef GuiOnlineConnect_Connect /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#undef cGameFrontEnd_PushMessageBox /* merge_units */
#undef GuiOnlineConnect_DnasRetry /* merge_units */
#undef Renderer_Teardown /* merge_units */
#undef cGameSound_Unload /* merge_units */
#undef sceMc2DeleteSocket /* merge_units */
#undef GuiOnlineConnect_Back /* merge_units */
#undef GuiOnlineConnect_Advance /* merge_units */
static inline void merge_flush_func_0029E440(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029E440 */

/* merge_units: begin func_0029E8C0 */
#pragma push /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */
#pragma cplusplus on
struct Ev_0029E8C0 { unsigned short type; unsigned short f2; unsigned short f4; unsigned short f6; unsigned short btn; };
struct Str_0029E8C0 { char d[0x10]; };
struct Fl_0029E8C0 { char pad[0x14]; unsigned short flags; };
struct S_0029E8C0 {
    char pad0[0x88]; int f88; char pad8C[0xF4 - 0x8C + REGION_KSEL(REGION_SEL(0, 0x10), 0x10)]; void* pF4; char padF8[8]; void* p100; char pad104[0xC + REGION_KSEL(REGION_SEL(0, 8), 8)]; Fl_0029E8C0* p110; Fl_0029E8C0* p114;
};
extern "C" {
#if 0 /* merge_units */
void GuiOnlineConnect_Back(S_0029E8C0* self, int a);
#endif /* merge_units */
#define GuiOnlineConnect_Back(a0, a1) (GuiOnlineConnect_Back((O29D *)(a0), (a1) REGION_PAL_ARG(0) REGION_KARG(0))) /* merge_units */


#if 0 /* merge_units */
char* GuiLobbyScreen_GetLobbyString(S_0029E8C0* self, int a, int b, int c, int d, int e);
#endif /* merge_units */
#define GuiLobbyScreen_GetLobbyString(a0, a1, a2, a3, a4, a5) (GuiLobbyScreen_GetLobbyString((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */


#if 0 /* merge_units */
int cGameFrontEnd_PushMessageBox(void* ui, int a, char* b, char* c, S_0029E8C0* d, int e REGION_PAL_ARG(int) REGION_KARG(int));
#endif /* merge_units */
#define cGameFrontEnd_PushMessageBox(a0, a1, a2, a3, a4, a5) (cGameFrontEnd_PushMessageBox((int)(a0), (a1), (a2), (a3), (int)(a4), (a5) REGION_PAL_ARG(0) REGION_KARG(0))) /* merge_units */


#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(Str_0029E8C0* s, const char* c);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (void *)(a1))) /* merge_units */


#if 0 /* merge_units */
char* std_basic_string_char_char_traits_char_c_str(Str_0029E8C0* s);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_c_str(a0) (std_basic_string_char_char_traits_char_c_str((void *)(a0))) /* merge_units */


void GuiMLTextWidget_ScrollUp(void* p, int a);
void GuiMLTextWidget_ScrollDown(void* p, int a);
int GuiLobbyScreen_onInput(S_0029E8C0* self, Ev_0029E8C0* ev);
}
static inline unsigned char Down_0029E8C0(Ev_0029E8C0* e)
{
    unsigned char r = 0;
    if (e->type == 1 && e->f2 == 0)
        r = 1;
    return r;
}
static inline unsigned char Btn_0029E8C0(Ev_0029E8C0* e, unsigned int b)
{
    unsigned char r = 0;
    if (Down_0029E8C0(e) && e->btn == b)
        r = 1;
    return r;
}
static inline unsigned char Press_0029E8C0(Ev_0029E8C0* e, unsigned int b)
{
    unsigned char r = 0;
    if (Btn_0029E8C0(e, b) && e->f6 == 0)
        r = 1;
    return r;
}
extern "C" int GuiOnlineConnect_onInput(S_0029E8C0* self, Ev_0029E8C0* ev)
{
    if (Press_0029E8C0(ev, 0x10)) {
        if (self->f88 == 5 || self->f88 == 1) {
            GuiOnlineConnect_Back(self, 0);
        } else {
            void* ui = D_004FFC04;
            cGameFrontEnd_PushMessageBox(ui, 5, D_004AABF0, GuiLobbyScreen_GetLobbyString(self, 0xE, 0, 0, 0, 0), self, REGION_KSEL(REGION_SEL(0x1E, 0x1F), 0x1F));
        }
        return 1;
    } else {
        bool b = ev->type == 1 && ev->f2 == 0 && ev->btn == REGION_KSEL(0x20, 0x40) /* Korean: the cancel button is 0x40 (confirm and cancel are exchanged) */ && ev->f6 == 0;
        if (b) {
            if (self->f88 == 5) {
                Str_0029E8C0 a;
                Str_0029E8C0 c;
                self->f88 = 3;
                std_basic_string_char_char_traits_char_ctor_charP(&a, GuiLobbyScreen_GetLobbyString(self, 7, 0, 0, 0, 0));
                std_basic_string_char_char_traits_char_ctor_charP(&c, GuiLobbyScreen_GetLobbyString(self, REGION_KSEL(REGION_SEL(8, 0x96), 0x96), 0, 0, 0, 0));
                {
                    char* tc = std_basic_string_char_char_traits_char_c_str(&c);
                    cGameFrontEnd_PushMessageBox(D_004FFC04, 5, std_basic_string_char_char_traits_char_c_str(&a), tc, self, REGION_KSEL(REGION_SEL(0x1F, 0x20), 0x20));
                }
                String_Dtor(&c, 0);
                String_Dtor(&a, 0);
            }
            return 1;
        } else {
            bool d = ev->type == 1 && ev->f2 == 0 && ev->btn == 8 && ev->f6 == 0;
            if (d) {
                if (self->p110 && (self->p110->flags & 2))
                    GuiMLTextWidget_ScrollUp(self->pF4, 0);
                else if (self->p114 && (self->p114->flags & 2))
                    GuiMLTextWidget_ScrollUp(self->p100, 0);
                return 1;
            } else {
                bool e = ev->type == 1 && ev->f2 == 0 && ev->btn == 4 && ev->f6 == 0;
                if (e) {
                    if (self->p110 && (self->p110->flags & 2))
                        GuiMLTextWidget_ScrollDown(self->pF4, 0);
                    else if (self->p114 && (self->p114->flags & 2))
                        GuiMLTextWidget_ScrollDown(self->p100, 0);
                    return 1;
                }
            }
        }
    }
    return GuiLobbyScreen_onInput(self, ev);
}
#undef D_004FFC04 /* merge_units */
#undef GuiOnlineConnect_Back /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#undef cGameFrontEnd_PushMessageBox /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
static inline void merge_flush_func_0029E8C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029E8C0 */

/* merge_units: begin func_0029EC50 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
#if 0 /* merge_units */
int cSystemContainer_GetSystem(char *, char *);
#endif /* merge_units */
#define cSystemContainer_GetSystem(a0, a1) ((int)cSystemContainer_GetSystem((void *)(a0), (void *)(a1))) /* merge_units */
                       
int cGameSound_Unload(int);                               
#if 0 /* merge_units */
int sceMc2End();
#endif /* merge_units */
#define sceMc2End() (sceMc2End()) /* merge_units */
                                  
int sceMc2DeleteSocket(int);                               
int Renderer_Teardown(char *);                               
#if 0 /* merge_units */
extern char D_004F2CC0;
#endif /* merge_units */
#define D_004F2CC0 (*(char*)&D_004F2CC0) /* merge_units */

#if 0 /* merge_units */
extern char g_Game;
#endif /* merge_units */
#define g_Game (*(char*)&g_Game) /* merge_units */

#if 0 /* merge_units */
extern char g_Video;
#endif /* merge_units */
#define g_Video (*(char*)&g_Video) /* merge_units */



void ShutdownForLaunchExec(void) {
    int temp_v0;
    int var_a0;

    Renderer_Teardown(&g_Video);
    temp_v0 = cSystemContainer_GetSystem(&g_Game, &D_004F2CC0);
    if (temp_v0 != 0) {
        cGameSound_Unload(temp_v0);
    }
    var_a0 = g_MemCard ? *g_MemCard : -1;
    if (var_a0 != -1) {
        sceMc2DeleteSocket(var_a0);
    }
    sceMc2End();
}
#undef cSystemContainer_GetSystem /* merge_units */
#undef sceMc2End /* merge_units */
#undef D_004F2CC0 /* merge_units */
#undef g_Game /* merge_units */
#undef g_Video /* merge_units */
static inline void merge_flush_func_0029EC50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029EC50 */

/* merge_units: begin func_0029ECD0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose02_types.h"

#if 0 /* merge_units */
extern GameMachine* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(GameMachine **)&D_004FFC04) /* merge_units */

#if 0 /* merge_units */
extern int cGameFrontEnd_PopMessageBox(GameMachine* machine, int arg);
#endif /* merge_units */
#define cGameFrontEnd_PopMessageBox(a0, a1) (cGameFrontEnd_PopMessageBox((int)(a0), (a1))) /* merge_units */

extern void GuiScreen_Sleep(GuiScreen* self);
#if 0 /* merge_units */
extern GuiManager* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((GuiManager *)Gui_Canvas()) /* merge_units */


extern int SFOLobbyList_ClearAndCompactList(GuiSlot* slot);

/* GuiOnlineConnect vtable slot 6: base call, reset the three slots, clear manager flags 0x0C. */
int GuiOnlineConnect_onSleep(GuiOnlineConnect* self) {
    GuiManager* mgr;

    GuiScreen_Sleep(&self->base);
    SFOLobbyList_ClearAndCompactList(&self->slots[0]);
    SFOLobbyList_ClearAndCompactList(&self->slots[1]);
    SFOLobbyList_ClearAndCompactList(&self->slots[2]);
    D_004FFC04->unk2A = 1;
    mgr = Gui_Canvas();
    mgr->flags &= ~0xC;
    return cGameFrontEnd_PopMessageBox(D_004FFC04, self->base.base.unk48);
}
#undef D_004FFC04 /* merge_units */
#undef cGameFrontEnd_PopMessageBox /* merge_units */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_0029ECD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029ECD0 */

/* merge_units: begin func_0029ED40 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Str_0029ED40 { char d[0x10]; };
struct Ui_0029ED40 { char pad[0x2A]; unsigned char b2A; char pad2B[0x265 - 0x2B]; unsigned char b265; };
struct Ag_0029ED40 { char pad[0x9A0]; int f9A0; };
struct G_0029ED40 { char pad[0x68]; int f68; };
struct S_0029ED40 {
    char pad0[0x10]; int f10; char pad14[0x34]; int f48; char pad4C[0x3C]; int f88; float f8C; char pad90[4]; unsigned char b94;
};
extern "C" {
#if 0 /* merge_units */
extern Ui_0029ED40* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(Ui_0029ED40 **)&D_004FFC04) /* merge_units */





#if 0 /* merge_units */
extern char g_MemCard[];
#endif /* merge_units */
#define g_MemCard ((char*)&g_MemCard) /* merge_units */





void GuiScreen_Wake(void);
void cMemCard_WaitUntilNotBusy(void* p);
#if 0 /* merge_units */
void GuiOnlineConnect_ShowGroup(S_0029ED40* self, int a);
#endif /* merge_units */
#define GuiOnlineConnect_ShowGroup(a0, a1) (GuiOnlineConnect_ShowGroup((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
char* GuiLobbyScreen_GetLobbyString(S_0029ED40* self, int a, int b, int c, int d, int e);
#endif /* merge_units */
#define GuiLobbyScreen_GetLobbyString(a0, a1, a2, a3, a4, a5) (GuiLobbyScreen_GetLobbyString((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */

#if 0 /* merge_units */
int cGameFrontEnd_PushMessageBox(void* ui, int a, char* b, char* c, S_0029ED40* d, int e REGION_PAL_ARG(int) REGION_KARG(int));
#endif /* merge_units */
#define cGameFrontEnd_PushMessageBox(a0, a1, a2, a3, a4, a5) (cGameFrontEnd_PushMessageBox((int)(a0), (a1), (a2), (a3), (int)(a4), (a5) REGION_PAL_ARG(0) REGION_KARG(0))) /* merge_units */

#if 0 /* merge_units */
Ag_0029ED40* cGameSystem_GetAgentData(void* mgr, int idx);
#endif /* merge_units */
#define cGameSystem_GetAgentData(a0, a1) ((Ag_0029ED40 *)cGameSystem_GetAgentData((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(Str_0029ED40* s, const char* c);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) (std_basic_string_char_char_traits_char_ctor_charP((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
char* std_basic_string_char_char_traits_char_c_str(Str_0029ED40* s);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_c_str(a0) (std_basic_string_char_char_traits_char_c_str((void *)(a0))) /* merge_units */

#if 0 /* merge_units */
G_0029ED40* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((G_0029ED40 *)Gui_Canvas()) /* merge_units */





#if REGION_PAL || REGION_KOR
extern unsigned char D_pal_0057D638;
#endif
}
extern "C" void GuiOnlineConnect_onWake(S_0029ED40* self)
{
    GuiScreen_Wake();
    D_004FFC04->b2A = 0;
    cMemCard_WaitUntilNotBusy(g_MemCard);
    self->b94 = 0;
    GuiOnlineConnect_ShowGroup(self, 4);
    if (self->f10 == 1)
        self->f88 = 6;
    else
        self->f88 = 0;
    if (self->f88 == 0) {
#if REGION_KOR
        /* Korean: after an accepted reconnect prompt the box shows text 9 with the extra flag */
        if (KOR_005446D8) {
            void* ui = D_004FFC04;
            self->f48 = (cGameFrontEnd_PushMessageBox)((int)ui, 0, D_004AABF0, GuiLobbyScreen_GetLobbyString(self, 9, 0, 0, 0, 0), 0, 0, 1);
        } else {
            void* ui = D_004FFC04;
            self->f48 = cGameFrontEnd_PushMessageBox(ui, 0, D_004AABF0, GuiLobbyScreen_GetLobbyString(self, 0, 0, 0, 0, 0), 0, 0);
        }
#else
        void* ui = D_004FFC04;
        self->f48 = cGameFrontEnd_PushMessageBox(ui, 0, D_004AABF0, GuiLobbyScreen_GetLobbyString(self, 0, 0, 0, 0, 0), 0, 0);
#endif
        self->f8C = 15.0f;
        GuiOnlineConnect_ShowGroup(self, 4);
        D_004FFC04->b265 = cGameSystem_GetAgentData(g_Game, -1)->f9A0 == -1;
    } else if (cGameSystem_GetAgentData(g_Game, -1)->f9A0 == -1) {
        Str_0029ED40 a;
        Str_0029ED40 b;
        std_basic_string_char_char_traits_char_ctor_charP(&a, GuiLobbyScreen_GetLobbyString(self, 3, 0, 0, 0, 0));
        std_basic_string_char_char_traits_char_ctor_charP(&b, GuiLobbyScreen_GetLobbyString(self, REGION_KSEL(REGION_SEL(0x84, 0x99), 0x99), 0, 0, 0, 0));
        {
            char* tb = std_basic_string_char_char_traits_char_c_str(&b);
            cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&a), tb, self, 0);
        }
#if REGION_PAL || REGION_KOR
        if (!D_pal_0057D638) D_pal_0057D638 = 1;
        FrontEnd_StartSplashThread(D_004FFC04);
        GuiOnlineConnect_Back((O29D*)self, 0, 0);
        FrontEnd_StopSplashThread(D_004FFC04);
#endif
        self->f88 = 4;
#if REGION_PAL || REGION_KOR
        D_pal_0057D638 = 0;
#endif
        String_Dtor(&b, 0);
        String_Dtor(&a, 0);
    } else {
        self->f88 = 7;
    }
    Gui_Canvas()->f68 |= 0xC;
}
#undef D_004FFC04 /* merge_units */
#undef g_MemCard /* merge_units */
#undef GuiOnlineConnect_ShowGroup /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#undef cGameFrontEnd_PushMessageBox /* merge_units */
#undef cGameSystem_GetAgentData /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_0029ED40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029ED40 */

/* merge_units: begin func_0029EF30 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern void* Gui_Manager(void);
#endif /* merge_units */
#define Gui_Manager() ((void *)Gui_Manager()) /* merge_units */

extern int GuiManager_DestroyWidget(void* mgr, int resource, int arg);
extern int GuiWidget_onRemove(GuiWidget* self);

/* GuiOnlineConnect vtable slot 2: base call, then release the held resource. */
void GuiOnlineConnect_onRemove(GuiOnlineConnect* self) {
    int resource;

    GuiWidget_onRemove(&self->base.base.base);
    resource = self->resource;
    if (resource != 0) {
        GuiManager_DestroyWidget(Gui_Manager(), resource, 0);
        self->resource = 0;
    }
}
#undef Gui_Manager /* merge_units */
static inline void merge_flush_func_0029EF30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029EF30 */

/* merge_units: begin func_0029EF90 */
#pragma push /* merge_units */
#pragma cplusplus on
struct W_0029EF90 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(char* type);
    char pad4[0x5C]; int f60; char pad64[0x18]; W_0029EF90* f7C; char pad80[8]; void* f88;
#if REGION_PAL || REGION_KOR
    char pad8C[0xC0 - 0x8C]; float fC0[4]; float fD0[4];
#endif
};
struct Page_0029EF90 { char pad[0x14]; unsigned short flags; };
struct Self_0029EF90 {
    char pad0[0xEC + REGION_KSEL(REGION_SEL(0, 0x10), 0x10)]; W_0029EF90* fEC; W_0029EF90* fF0; W_0029EF90* fF4; void* fF8; void* fFC; W_0029EF90* f100; void* f104;
    Page_0029EF90* f108;
#if REGION_PAL || REGION_KOR
    void* f11C; W_0029EF90* f120;
#endif
    void* f10C; void* f110; void* f114;
};
#if REGION_PAL || REGION_KOR
static inline void SetCol_0029EF90(float* d, Col_0029EF90 c) { d[0] = c.c[0]; d[1] = c.c[1]; d[2] = c.c[2]; d[3] = c.c[3]; }
extern "C" void GuiTextWidget_SetStateRecursive(W_0029EF90* w, int a);
#endif
extern "C" {
extern char* D_0048B920;
extern char* D_0048B928;
extern char* D_0048B930;
extern char* D_0048B938;
extern char* D_0048B940;
extern char* D_0048B948;
extern char* D_0048B950;
extern char* D_0048B958;
extern char* D_0048B960;
extern char* D_0048B968;
extern char* D_0048B970;
extern char* D_0048B978;
extern char* D_0048B980;
extern char D_004AA640[];
extern char D_004A7520[];
extern char D_004AAE20[];
extern char D_004AAE00[];
void GuiLobbyScreen_onAdd(Self_0029EF90* self);
#if 0 /* merge_units */
void* GuiWidget_FindChild_charP(Self_0029EF90* self, char* name);
#endif /* merge_units */
#define GuiWidget_FindChild_charP(a0, a1) (GuiWidget_FindChild_charP((void *)(a0), (a1))) /* merge_units */

void GuiArrayWidget_SetVisibleSize(W_0029EF90* w, int a, int b);
void GuiTextListWidget_SetF1(W_0029EF90* w, int a);
void MLTextWidget_SetFont(W_0029EF90* w, char* s);
#if 0 /* merge_units */
void* Gui_Manager(void);
#endif /* merge_units */
#define Gui_Manager() ((void *)Gui_Manager()) /* merge_units */

#if 0 /* merge_units */
Page_0029EF90* GuiManager_OpenGui(void* a, char* b, char* c);
#endif /* merge_units */
#define GuiManager_OpenGui(a0, a1, a2) ((Page_0029EF90 *)GuiManager_OpenGui((int)(a0), (a1), (a2))) /* merge_units */

}
static inline W_0029EF90* FindAs_0029EF90(Self_0029EF90* self, char* name, char* type)
{
    W_0029EF90* w = (W_0029EF90*)GuiWidget_FindChild_charP(self, name);
    return (w && w->IsA(type)) ? w : 0;
}
extern "C" void GuiOnlineConnect_onAdd(Self_0029EF90* self)
{
    GuiLobbyScreen_onAdd(self);
    self->f10C = GuiWidget_FindChild_charP(self, D_0048B920);
    self->f110 = GuiWidget_FindChild_charP(self, D_0048B938);
    self->f114 = GuiWidget_FindChild_charP(self, D_0048B968);
    self->fEC = FindAs_0029EF90(self, D_0048B928, D_004AA640);
    if (self->fEC) {
        GuiArrayWidget_SetVisibleSize(self->fEC, 1, 10);
        self->fEC->f88 = GuiWidget_FindChild_charP(self, D_0048B930);
        GuiTextListWidget_SetF1(self->fEC, 1);
#if REGION_PAL || REGION_KOR
        SetCol_0029EF90(self->fEC->fC0, D_pal_005908A0);
        SetCol_0029EF90(self->fEC->fD0, D_pal_005908A0);
#endif
    }
    self->fF0 = FindAs_0029EF90(self, D_0048B940, D_004A7520);
    self->fF4 = FindAs_0029EF90(self, D_0048B948, D_004AAE20);
    self->fF8 = GuiWidget_FindChild_charP(self, D_0048B950);
    self->fFC = GuiWidget_FindChild_charP(self, D_0048B958);
    self->f100 = FindAs_0029EF90(self, D_0048B970, D_004AAE20);
    self->f104 = GuiWidget_FindChild_charP(self, D_0048B978);
    if (self->fF4) {
        self->fF4->f7C = FindAs_0029EF90(self, D_0048B960, D_004AAE00);
        MLTextWidget_SetFont(self->fF4, "callout");
        self->fF4->f60 = 0;
    }
    if (self->f100) {
        self->f100->f7C = FindAs_0029EF90(self, D_0048B980, D_004AAE00);
        MLTextWidget_SetFont(self->f100, "callout");
        self->f100->f60 = 0;
    }
    self->f108 = GuiManager_OpenGui(Gui_Manager(), "GuiWidget", "DNASLOGO");
    self->f108->flags &= ~0x20;
#if REGION_KOR
    {
        /* Korean: the logo page shows its "label_press" child */
        Page_0029EF90* lp = (Page_0029EF90*)GuiWidget_FindChild_charP(self->f108, "label_press");
        if (lp) lp->flags &= ~2;
    }
#endif
#if REGION_PAL || REGION_KOR
    self->f11C = GuiWidget_FindChild_charP(self, "label_hardware");
    self->f120 = FindAs_0029EF90(self, "hardwareconfig", D_004A7520);
    if (self->f120)
        GuiTextWidget_SetStateRecursive(self->f120, 1);
#endif
}
#undef GuiWidget_FindChild_charP /* merge_units */
#undef Gui_Manager /* merge_units */
#undef GuiManager_OpenGui /* merge_units */
static inline void merge_flush_func_0029EF90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029EF90 */

/* merge_units: begin GuiOnlineConnect_29F2A0 */
#pragma push /* merge_units */
extern char GuiOnlineConnect_vtable[];   /* GuiOnlineConnect vtable */
extern GuiScreen* GuiLobbyScreen_ctor(GuiScreen* self);
#if REGION_PAL || REGION_KOR
extern void* std_vector_cString_ctor(void* v);
#endif
#if 0 /* merge_units */
extern GuiSlot* SFOLobbyList_ctor(GuiSlot* slot);
#endif /* merge_units */
#define SFOLobbyList_ctor(a0) ((GuiSlot *)SFOLobbyList_ctor((void *)(a0))) /* merge_units */


/* GuiOnlineConnect constructor. */
GuiOnlineConnect* GuiOnlineConnect_ctor(GuiOnlineConnect* self) {
    GuiLobbyScreen_ctor(&self->base);
    self->base.base.base.vtable = GuiOnlineConnect_vtable;
#if REGION_PAL || REGION_KOR
    {
        char* p = (char*)self + 0x98;
        std_vector_cString_ctor(p);
        p[0xC] = 1;
    }
#endif
    SFOLobbyList_ctor(&self->slots[0]);
    SFOLobbyList_ctor(&self->slots[1]);
    SFOLobbyList_ctor(&self->slots[2]);
    self->base.screenId = 0;
    self->unk94 = 0;
    self->unk88 = 0;
    self->unk8C = 0;
    self->unk90 = 0;
    self->unkEC = 0;
    self->unkF4 = 0;
    self->unkF8 = 0;
    self->unkFC = 0;
    self->unk100 = 0;
    self->unk104 = 0;
    self->unk10C = 0;
    self->unk110 = 0;
    self->unk114 = 0;
    self->unk118 = 4;
    self->unk11C = -2;
    self->unk120 = -2;
#if REGION_PAL || REGION_KOR
    self->palUnk13C = -2;
#endif
    return self;
}
#undef SFOLobbyList_ctor /* merge_units */
static inline void merge_flush_GuiOnlineConnect_29F2A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiOnlineConnect_29F2A0 */

/* merge_units: begin func_0029F340 */
#pragma push /* merge_units */
extern short g_DnasErrorTable[];
extern signed char D_0048B992[];
extern signed char D_0048B993[];
extern char D_004AACB8[];
extern char D_004AACC8[];
extern char D_004AACD8[];
extern char D_004AACE8[];
extern char* nGlobalization_GetString_charP(char* key);
extern void Libc_Strcpy(char* d, const char* s);
extern int sprintf(char* d, const char* f, ...);
#if REGION_PAL || REGION_KOR
typedef struct DnasErr_0029F340 { short code; signed char a; signed char b; } DnasErr_0029F340;
extern DnasErr_0029F340 D_pal_00492720[];
extern DnasErr_0029F340 D_pal_004927B0[];
extern unsigned char Loc_GetLanguage(void);
static inline int DnasErrCount_0029F340(void)
{
    switch (Loc_GetLanguage()) {
    case 1: case 2: case 4: case 3: case 5:
        return 0x22;
    }
    return 0x22;
}
static inline DnasErr_0029F340* DnasErrTable_0029F340(void)
{
    switch (Loc_GetLanguage()) {
    case 1: case 2: case 4: case 3: case 5:
        return D_pal_004927B0;
    }
    return D_pal_00492720;
}
void GetDNASErrorStrings(int err, char* title, char* body, char* extra)
{
    char buf[16];
    int code = 0;
    int a = 0;
    int b = 0;
    DnasErr_0029F340* tbl = DnasErrTable_0029F340();
    int n = DnasErrCount_0029F340();
    int i;
    char* t;
    for (i = 0; i < n; i++) {
        if (-err == tbl[i].code) {
            code = tbl[i].code;
            a = tbl[i].a;
            b = tbl[i].b;
            break;
        }
    }
    if (code != -1) {
        t = (unsigned int)(err + 703) > 2 ? nGlobalization_GetString_charP(D_004AACB8) : nGlobalization_GetString_charP(D_004AACC8);
        if (t) Libc_Strcpy(title, t);
    }
    if (a != -1) {
        if (a == 0 && !(err < -699) && err < -600) a = 15;
        sprintf(buf, D_004AACD8, a);
        t = nGlobalization_GetString_charP(buf);
        if (t) sprintf(body, t, err);
    }
    if (b != -1) {
        sprintf(buf, D_004AACE8, b);
        t = nGlobalization_GetString_charP(buf);
        if (t) Libc_Strcpy(extra, t);
    }
}
#else
void GetDNASErrorStrings(int err, char* title, char* body, char* extra)
{
    char buf[16];
    int code = 0;
    unsigned int i;
    int a = 0;
    int b = 0;
    char* t;
    for (i = 0; i < 0x22; i++) {
        if (-err == *(short*)((char*)g_DnasErrorTable + i * 4)) {
            code = *(short*)((char*)g_DnasErrorTable + i * 4);
            a = *(signed char*)((char*)D_0048B992 + i * 4);
            b = *(signed char*)((char*)D_0048B993 + i * 4);
            break;
        }
    }
    if (code != -1) {
        t = (err != -701 && err != -703) ? nGlobalization_GetString_charP(D_004AACB8) : nGlobalization_GetString_charP(D_004AACC8);
        if (t) Libc_Strcpy(title, t);
    }
    if (a != -1) {
        if (a == 0 && !(err < -699) && err < -600) a = 15;
        sprintf(buf, D_004AACD8, a);
        t = nGlobalization_GetString_charP(buf);
        if (t) sprintf(body, t, err);
    }
    if (b != -1) {
        sprintf(buf, D_004AACE8, b);
        t = nGlobalization_GetString_charP(buf);
        if (t) Libc_Strcpy(extra, t);
    }
}
#endif
static inline void merge_flush_func_0029F340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029F340 */

/* merge_units: begin GuiOnlineConnect_IsRetryableError */
#pragma push /* merge_units */
#if REGION_PAL || REGION_KOR
/* PAL-only: is lobby list slot i present with a non-negative id? */
int func_pal_0029FFB0(void* o, int i)
{
    char* e = (char*)SFOLobbyList_GetSlot((List_D390*)((char*)o + 0xA8), i);
    return e && *(int*)(e + 0xC) >= 0;
}
#endif
#if REGION_PAL || REGION_KOR
/* PAL-only out-of-line copies of the DNAS error table helpers. */
int func_pal_002A1D10(void)
{
    switch (Loc_GetLanguage()) {
    case 1: case 2: case 4: case 3: case 5:
        return 0x22;
    }
    return 0x22;
}
DnasErr_0029F340* func_pal_002A1D80(void)
{
    switch (Loc_GetLanguage()) {
    case 1: case 2: case 4: case 3: case 5:
        return D_pal_004927B0;
    }
    return D_pal_00492720;
}
#endif
/* True unless code is -701 or -703. */
int GuiOnlineConnect_IsRetryableError(int code) {
#if REGION_PAL || REGION_KOR
    return !((unsigned int)(code + 703) < 3);
#else
    return code != -701 && code != -703;
#endif
}
static inline void merge_flush_GuiOnlineConnect_IsRetryableError(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiOnlineConnect_IsRetryableError */

/* merge_units: begin std_basic_string_char_char_traits_char_ctor_charP_4 */
#pragma push /* merge_units */
typedef struct Alloc0029F530 { char unused; } Alloc0029F530; /* empty allocator object passed by value */
typedef struct Str0029F530 { int w0, w4, w8; } Str0029F530;
extern int strlen(const char* s);
extern void std_basic_string_char_char_traits_char_reserve(Str0029F530* str, int n);
extern void std_basic_string_char_char_traits_char_do_replace(Str0029F530* str, int pos, int count, const char* first, const char* last, Alloc0029F530 alloc);
/* Construct a string from a C string. */
Str0029F530* std_basic_string_char_char_traits_char_ctor_charP_4(Str0029F530* str, const char* s)
{
    Alloc0029F530 alloc;
    int n;
    str->w0 = 0;
    str->w4 = 0;
    str->w8 = 0;
    n = strlen(s);
    std_basic_string_char_char_traits_char_reserve(str, n);
    std_basic_string_char_char_traits_char_do_replace(str, 0, 0, s, s + n, alloc);
    return str;
}
static inline void merge_flush_std_basic_string_char_char_traits_char_ctor_charP_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_ctor_charP_4 */

/* merge_units: begin std_basic_string_char_char_traits_char_append_charP_3 */
#pragma push /* merge_units */
/* Short-string-optimized string: bit 0 of the first word selects the long form. */
typedef union String {
    struct {
        unsigned int cap;
        int size;
        char* data;
    } l;
    struct {
        unsigned char isLong : 1;
        unsigned char size : 7;
        char data[11];
    } s;
} String;

extern void std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR(String*, int, int, int);

/* Calls std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR(str, size(str), 0, arg). */
void std_basic_string_char_char_traits_char_append_charP_3(String* str, int arg) {
    int size;
    if (str->l.cap & 1) {
        size = str->l.size;
    } else {
        size = (unsigned char)str->s.size;
    }
    std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR(str, size, 0, arg);
}
static inline void merge_flush_std_basic_string_char_char_traits_char_append_charP_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_append_charP_3 */

/* merge_units: begin String_Replace_29F5E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004AAD00[] = "basic_string: out_of_range"; }
extern "C" { char D_004AAD20[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE(String_Replace_29F5E0, D_004AAD00, D_004AAD20, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_0048BA18, D_0048BA20, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
static inline void merge_flush_String_Replace_29F5E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Replace_29F5E0 */

/* merge_units: begin std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_13 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"

namespace OnlineStringReplace {
#include "short_string_replace.h"

/* Replace a range of a string with another string. */
DEFINE_SHORT_STRING_REPLACE(std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_13)
static inline void merge_flush_std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_13(void) {} /* merge_units */
}
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_13 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_basicstringR_29FB30 */
#pragma push /* merge_units */
#pragma cplusplus on

namespace OnlineStringReplace {
#include "short_string_assign_inl.h"

/* Assign one string to another. */
DEFINE_SHORT_STRING_ASSIGN_INL(std_basic_string_char_char_traits_char_assign_basicstringR_29FB30)
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_basicstringR_29FB30(void) {} /* merge_units */
}
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_basicstringR_29FB30 */

/* merge_units: begin func_0029FBF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_004AAD40[] = "basic_string::reserve length_error"; }
DEFINE_STRING_RESERVE(String_Reserve_29FBF0, D_004AAD40, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
static inline void merge_flush_func_0029FBF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0029FBF0 */

/* merge_units: begin String_Dtor_6 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_6)
static inline void merge_flush_String_Dtor_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Dtor_6 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_4 */
#pragma push /* merge_units */
#include "region.h"
typedef struct StrHdr {
    unsigned isLong : 1;
    unsigned shortLen : 7;
    int longLen;
} StrHdr;
#if 0 /* merge_units */
extern void std_basic_string_char_char_traits_char_do_replace(StrHdr* str, int pos, int count, const char* first, const char* last, char alloc);
#endif /* merge_units */

void std_basic_string_char_char_traits_char_assign_charP_charP_intP_4(StrHdr* str, const char* first, const char* last)
{ extern void std_basic_string_char_char_traits_char_do_replace(StrHdr* str, int pos, int count, const char* first, const char* last, char alloc); /* merge_units */
    volatile char alloc[4];
    int len;
    if (*(int*)str & 1) {
        len = str->longLen;
    } else {
        len = (unsigned char)str->shortLen;
    }
    std_basic_string_char_char_traits_char_do_replace(str, 0, len, first, last, alloc[0]);
}
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_charP_charP_intP_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_charP_charP_intP_4 */

/* merge_units: begin func_002A0070 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

namespace OnlineFactory {

/* Factory: allocate and construct. */
extern "C" { char D_004AAD88[] = "guiWidget.hh"; }
#if REGION_PAL
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiOnlineConnect_Create, 0x140, D_004AAD88, GuiOnlineConnect_ctor)
#else
DEFINE_GUARDED_NEW_CTOR(ConcreteWidgetClassRep_GuiOnlineConnect_Create, REGION_KSEL(0x124, 0x144), D_004AAD88, GuiOnlineConnect_ctor)
#endif
static inline void merge_flush_func_002A0070(void) {} /* merge_units */
}
#pragma pop /* merge_units */
/* merge_units: end func_002A0070 */
