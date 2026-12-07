/*
 * SFOGame/Source/GuiAgentInfo: 9 files, 003604D0-00360510
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_003604D0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GuiAgentInfo class-name getter (vtable GuiAgentInfo_vtable slot 19).
 */

#include "loose03_types.h"

char D_004BBC18[] = "GuiAgentInfo";       /* "GuiAgentInfo" */

/* Returns the class name string "GuiAgentInfo". */
const char* GuiAgentInfo_GetClassName(void) {
    return D_004BBC18;
}
static inline void merge_flush_func_003604D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003604D0 */

/* merge_units: begin func_003604E0 */
#pragma push /* merge_units */
#include "types.h"

extern int strcmp(const char* a, const char* b); /* strcmp */

/* Returns 1 if name equals the string "GuiAgentInfo". */
int GuiAgentInfo_IsClass(void* self, const char* name)
{
    return strcmp("GuiAgentInfo", name) == 0;
}
static inline void merge_flush_func_003604E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003604E0 */

/* merge_units: begin GuiAgentInfo_360510 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int std_basic_string_char_char_traits_char_ctor_charP(char *, char *);                 
void* String_Dtor(void*, short);                            
int std_basic_string_char_char_traits_char_assign_basicstringR(char * , char *);                       
const unsigned int D_004BB868[2] = { 0x0, 0x0 };

void GuiAgentInfo_AgentInfo_Reset(char * arg0) {
    int sp30[4];
    int sp20[4];
    int var_a0;
    int var_a1;
    char * var_a0_2;
    char * var_v1;

    var_a0 = 0;
    var_v1 = arg0;
    do {
        F_(var_v1, 0x0, int) = 0;
        F_(var_v1, 0x4, int) = 0;
        var_a0 += 6;
        F_(var_v1, 0x8, int) = 0;
        F_(var_v1, 0xC, int) = 0;
        F_(var_v1, 0x10, int) = 0;
        F_(var_v1, 0x14, int) = 0;
        var_v1 += 0x18;
    } while (var_a0 < 0xC);
    std_basic_string_char_char_traits_char_ctor_charP(sp30, &(*(char*)D_004BB868));
    std_basic_string_char_char_traits_char_assign_basicstringR(arg0 + 0x30, sp30);
    String_Dtor(sp30, 0);
    std_basic_string_char_char_traits_char_ctor_charP(sp20, &(*(char*)D_004BB868));
    std_basic_string_char_char_traits_char_assign_basicstringR(arg0 + 0x3C, sp20);
    String_Dtor(sp20, 0);
    F_(arg0, 0x48, int) = 0;
    var_a1 = 0;
    var_a0_2 = arg0;
    do {
        F_(var_a0_2, 0x4C, signed char) = 0;
        F_(var_a0_2, 0x4D, signed char) = 0;
        var_a1 += 1;
        F_(var_a0_2, 0x4E, signed char) = 0;
        F_(var_a0_2, 0x4F, signed char) = 0;
        var_a0_2 += 4;
    } while (var_a1 < 6);
    F_(arg0, 0x64, signed char) = 0;
    F_(arg0, 0x65, signed char) = 0;
    F_(arg0, 0x66, signed char) = 0;
    F_(arg0, 0x67, signed char) = 0;
    F_(arg0, 0x68, signed char) = 0;
    F_(arg0, 0x69, signed char) = 0;
    F_(arg0, 0x6A, signed char) = 0;
    F_(arg0, 0x6B, signed char) = 0;
    F_(arg0, 0x6C, signed char) = 0;
    F_(arg0, 0x70, int) = -1;
}
static inline void merge_flush_GuiAgentInfo_360510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiAgentInfo_360510 */

/* merge_units: begin func_00360610 */
#pragma push /* merge_units */
#pragma mpwc_relax on

typedef struct C16 { char c[16]; } C16;
typedef struct Q64 { Q q[64]; } Q64;
typedef struct Blk { C16 a; __int128 b; C16 c; C16 d; Q64 e; } Blk;

#if 0 /* merge_units */
extern void GuiAgentInfo_AgentInfo_Reset(char*);
#endif /* merge_units */
#define GuiAgentInfo_AgentInfo_Reset(a0) (GuiAgentInfo_AgentInfo_Reset((a0))) /* merge_units */


extern int std_basic_string_char_char_traits_char_ctor_charP(char*, char*);
extern void* String_Dtor(void*, short);
extern int std_basic_string_char_char_traits_char_assign_basicstringR(char*, char*);
extern char* cDME_GetLobby(void);
extern int SFOLobby_CellIsPlayerCellLeader(char*);
extern int SFOLobby_GetErrorDetails(char*, int);
extern char* SFOLobby_CellGetName(char*);
extern char* SFOLobby_GetClanNameByID(char*, int);
extern void* memset(void*, int, unsigned int);
extern void* memcpy(void*, const void*, unsigned int);
extern void* cGameSystem_GetAgentData(void*, int);
extern void SKL_UncompressSKL(Blk*, char*);
extern void Monster_LoadMenSKLs(void*, char*, char*);
extern void GuiAgentInfo_SetupWidgets(char*);
#if REGION_PAL || REGION_KOR
#if REGION_KOR /* Korean links these under other names */
#define globalization_Utf8ToLocal_String KOR_00423440
#endif
extern int globalization_Utf8ToLocal_String(char*);
extern char* std_basic_string_char_char_traits_char_c_str(char*);
#endif
#if 0 /* merge_units */
extern char D_004BB868[];
#endif /* merge_units */
#define D_004BB868 ((char*)&D_004BB868) /* merge_units */


extern char g_Game[];
extern char g_AgentPartCache[];
extern C16 D_0055D510;
extern __int128 D_0055D520;
extern C16 D_0055D530;
extern C16 D_0055D540;
extern Q64 D_0055D550;

typedef struct Msg { unsigned char type, b1, b2, b3; unsigned short h4, h6, h8, hA, hC, hE; int x10, x14, x18, x1C, x20, mask; char data[0xC0]; int xE8; } Msg;
void GuiAgentInfo_DisplayRemoteAgent(char* self, int* arg1, Msg* arg2) {
#if REGION_PAL || REGION_KOR
    char nm[16];
    char cn[16];
    char cl[16];
#endif
    char s1[16];
#if REGION_PAL || REGION_KOR
    char e1[16];
    char s2[16];
    char s3[16];
    char e2[16];
    char s4[16];
#else
    char s2[16];
    char s3[16];
    char s4[16];
#endif
    char buf[0x100];
    char* o;
    char* r;
    Blk* p;
    int i, j;

    GuiAgentInfo_AgentInfo_Reset(self + 0x88);
    F_(self, 0xD0, int) = arg2->b1;
#if REGION_PAL || REGION_KOR
    std_basic_string_char_char_traits_char_ctor_charP(nm, (char*)(arg1 + 1));
    globalization_Utf8ToLocal_String(nm);
    std_basic_string_char_char_traits_char_ctor_charP(s1, std_basic_string_char_char_traits_char_c_str(nm));
#else
    std_basic_string_char_char_traits_char_ctor_charP(s1, (char*)(arg1 + 1));
#endif
    std_basic_string_char_char_traits_char_assign_basicstringR(self + 0xB8, s1);
    String_Dtor(s1, 0);
    o = cDME_GetLobby();
    if (o) {
        F_(self, 0xF4, char) = SFOLobby_CellIsPlayerCellLeader(o);
        if (!(unsigned char)SFOLobby_GetErrorDetails(o, 0)) {
            if (arg1[0] == F_(o, 0x2480, int)) {
                F_(self, 0xF8, int) = -1;
#if REGION_PAL || REGION_KOR
                r = SFOLobby_CellGetName(o);
                { char* p = cn; std_basic_string_char_char_traits_char_ctor_charP(p, r ? r : D_004BB868); }
                if (!globalization_Utf8ToLocal_String(cn)) {
                    std_basic_string_char_char_traits_char_ctor_charP(e1, D_004BB868);
                    std_basic_string_char_char_traits_char_assign_basicstringR(cn, e1);
                    String_Dtor(e1, 0);
                }
                std_basic_string_char_char_traits_char_ctor_charP(s2, std_basic_string_char_char_traits_char_c_str(cn));
                std_basic_string_char_char_traits_char_assign_basicstringR(self + 0xC4, s2);
                String_Dtor(s2, 0);
                String_Dtor(cn, 0);
#else
                std_basic_string_char_char_traits_char_ctor_charP(s2, SFOLobby_CellGetName(o));
                std_basic_string_char_char_traits_char_assign_basicstringR(self + 0xC4, s2);
                String_Dtor(s2, 0);
#endif
            } else {
                F_(self, 0xF8, int) = arg1[0];
                std_basic_string_char_char_traits_char_ctor_charP(s3, D_004BB868);
                std_basic_string_char_char_traits_char_assign_basicstringR(self + 0xC4, s3);
                String_Dtor(s3, 0);
                if (arg2->xE8 != -1) {
                    r = SFOLobby_GetClanNameByID(o, arg2->xE8);
                    if (r) {
#if REGION_PAL || REGION_KOR
                        std_basic_string_char_char_traits_char_ctor_charP(cl, r);
                        if (!globalization_Utf8ToLocal_String(cl)) {
                            std_basic_string_char_char_traits_char_ctor_charP(e2, D_004BB868);
                            std_basic_string_char_char_traits_char_assign_basicstringR(cl, e2);
                            String_Dtor(e2, 0);
                        }
                        std_basic_string_char_char_traits_char_ctor_charP(s4, std_basic_string_char_char_traits_char_c_str(cl));
                        std_basic_string_char_char_traits_char_assign_basicstringR(self + 0xC4, s4);
                        String_Dtor(s4, 0);
                        String_Dtor(cl, 0);
#else
                        std_basic_string_char_char_traits_char_ctor_charP(s4, r);
                        std_basic_string_char_char_traits_char_assign_basicstringR(self + 0xC4, s4);
                        String_Dtor(s4, 0);
#endif
                    }
                }
            }
        }
    }
    if (arg2->type == 11) {
        F_(self, 0x88, int) = arg2->h4;
        F_(self, 0x8C, int) = arg2->x10;
        F_(self, 0x90, int) = arg2->x14;
        F_(self, 0x94, int) = arg2->x18;
        F_(self, 0x98, int) = arg2->h6;
        F_(self, 0x9C, int) = arg2->h8;
        F_(self, 0xA0, int) = arg2->b2;
        F_(self, 0xA4, int) = arg2->b3;
        F_(self, 0xA8, int) = arg2->hA;
        F_(self, 0xAC, int) = arg2->hC;
        F_(self, 0xB0, int) = arg2->x20;
        F_(self, 0xB4, int) = arg2->x1C;
        for (i = 0; i < 6; i++) {
            for (j = 0; j < 4; j++) {
                if (arg2->mask & (1 << (j + i * 4))) {
                    (self + i * 4)[0xD4 + j] = 1;
                }
            }
        }
        for (i = 0; i < 8; i++) {
            if (arg2->mask & (1 << (i + 24))) {
                (self + 0xEC)[i] = 1;
            }
        }
        memset(buf, 0, 0x100);
        memcpy(buf, arg2->data, 0xC0);
        cGameSystem_GetAgentData(g_Game, -1);
        p = (Blk*)(F_(self, 0x120, char*) + 0xA0);
        memset(p, 0, 0x440);
        SKL_UncompressSKL(p, buf);
    } else {
        Monster_LoadMenSKLs(g_AgentPartCache, "GAMEDATA\\FRONTEND\\MALE.SKL", "GAMEDATA\\FRONTEND\\FEMALE.SKL");
        p = (Blk*)(F_(self, 0x120, char*) + 0xA0);
        p->a = D_0055D510;
        p->b = D_0055D520;
        p->c = D_0055D530;
        p->d = D_0055D540;
        p->e = D_0055D550;
    }
    F_(self, 0xFC, int) = 1;
    GuiAgentInfo_SetupWidgets(self);
#if REGION_PAL || REGION_KOR
    String_Dtor(nm, 0);
#endif
}
#undef GuiAgentInfo_AgentInfo_Reset /* merge_units */
#undef D_004BB868 /* merge_units */
static inline void merge_flush_func_00360610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00360610 */

/* merge_units: begin func_003609F0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef __int128 u128;

typedef struct Str_09F0 { char p[16]; } Str_09F0;
typedef struct Item_09F0 { char pad[8]; unsigned char on; char pad2[0xB]; } Item_09F0;
struct Rel_09F0 { int a0; int count; Item_09F0* data; unsigned char own; char pad[3]; int Size() { return count; } Item_09F0& operator[](unsigned int i) { return data[i]; } };
struct Pair_09F0 { signed char a, b; Pair_09F0() {} };
struct Blk_09F0 { u128 a, b; Blk_09F0() {} };
struct Pal_09F0 {
    Pair_09F0 p0[8];
    u128 q;
    Pair_09F0 p1[8];
    Pair_09F0 p2[8];
    Blk_09F0 blk[32];
};
typedef struct Agent_09F0 {
    char pad0[0x8BC];
    char name[0x9A4 - 0x8BC];
    Pal_09F0* pal;
    char pad1[0xB50 - 0x9A8];
    int* team;
} Agent_09F0;
struct Obj_09F0 { char pad[0xA0]; Pal_09F0 pal; void SetPal(const Pal_09F0& s) { pal = s; } };
typedef struct Panel_09F0 {
    char pad0[0x88];
    int s88, s8C, s90, s94, s98, s9C;
    int pA0, pA4;
    int sA8, sAC, sB0, sB4;
    char strB8[0xC];
    char strC4[0xC];
    int team;
    unsigned char flags[6][4];
    unsigned char slots[8];
    char padF4[8];
    int fFC;
    char pad100[0x20];
    struct Obj_09F0* dst;
} Panel_09F0;

extern "C" {
#if 0 /* merge_units */
extern char g_Game;
#endif /* merge_units */
#define g_Game (*(char*)&g_Game) /* merge_units */



#if 0 /* merge_units */
Agent_09F0* cGameSystem_GetAgentData(void* list, int idx);
#endif /* merge_units */
#define cGameSystem_GetAgentData(a0, a1) ((Agent_09F0 *)cGameSystem_GetAgentData((a0), (a1))) /* merge_units */



char* cAgentData_GetUserName(Agent_09F0* a);
#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(Str_09F0* s, const char* c);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP(a0, a1) ((void)std_basic_string_char_char_traits_char_ctor_charP((char *)(a0), (char *)(a1))) /* merge_units */



#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_assign_basicstringR(void* dst, Str_09F0* s);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_assign_basicstringR(a0, a1) ((void)std_basic_string_char_char_traits_char_assign_basicstringR((char *)(a0), (char *)(a1))) /* merge_units */



#if 0 /* merge_units */
void* String_Dtor(void* s, short f);
#endif /* merge_units */
#define String_Dtor(a0, a1) ((void)String_Dtor((char *)(a0), (int)(a1))) /* merge_units */



char* cDME_GetLobby(void);
void Libc_Strcpy(char* dst, const char* src);
int cAgentData_GetStat(Agent_09F0* a, int id);
void std_vector_tAchievementInfo_ctor_void(Rel_09F0* r);
#if 0 /* merge_units */
void* std_vector_deleter_tAchievementInfo_dtor(void* r, short f);
#endif /* merge_units */
void* std_vector_deleter_tAchievementInfo_dtor(void* self, short deleteFlag); /* merge_units */
#define std_vector_deleter_tAchievementInfo_dtor(a0, a1) ((void)std_vector_deleter_tAchievementInfo_dtor((void *)(a0), (a1))) /* merge_units */


void cAgentData_GetRatings(Agent_09F0* a, Rel_09F0* r);
void cAgentData_GetAchievements(Agent_09F0* a, int k, Rel_09F0* r);
#if 0 /* merge_units */
void GuiAgentInfo_AgentInfo_Reset(void* p);
#endif /* merge_units */
#define GuiAgentInfo_AgentInfo_Reset(a0) (GuiAgentInfo_AgentInfo_Reset((char *)(a0))) /* merge_units */



#if 0 /* merge_units */
void GuiAgentInfo_SetupWidgets(Panel_09F0* p);
#endif /* merge_units */
#define GuiAgentInfo_SetupWidgets(a0) (GuiAgentInfo_SetupWidgets((char *)(a0))) /* merge_units */



}

extern "C" void GuiAgentInfo_DisplayLocalAgent(Panel_09F0* p)
{
    Agent_09F0* a;
    char* g;
#if REGION_PAL || REGION_KOR
    Str_09F0 t;
    Str_09F0 s1;
    Str_09F0 e;
#else
    Str_09F0 s1;
#endif
    Str_09F0 s2;
    Rel_09F0 r1;
    Rel_09F0 r2;
    Pal_09F0* src;

    GuiAgentInfo_AgentInfo_Reset(&p->s88);
    a = cGameSystem_GetAgentData(&g_Game, -1);
    std_basic_string_char_char_traits_char_ctor_charP(&s1, cAgentData_GetUserName(a));
    std_basic_string_char_char_traits_char_assign_basicstringR(p->strB8, &s1);
    String_Dtor(&s1, 0);
    g = cDME_GetLobby();
#if REGION_PAL || REGION_KOR
    if (g) {
        char* n = g + 0xE8C;
        { Str_09F0* q = &t; std_basic_string_char_char_traits_char_ctor_charP(q, n ? n : (char*)D_004BB868); }
        if (!globalization_Utf8ToLocal_String((char*)&t)) {
            std_basic_string_char_char_traits_char_ctor_charP(&e, (char*)D_004BB868);
            std_basic_string_char_char_traits_char_assign_basicstringR(&t, &e);
            String_Dtor(&e, 0);
        }
        Libc_Strcpy(a->name, std_basic_string_char_char_traits_char_c_str((char*)&t));
        String_Dtor(&t, 0);
    }
#else
    if (g) Libc_Strcpy(a->name, g + 0xE8C);
#endif
    std_basic_string_char_char_traits_char_ctor_charP(&s2, a->name);
    std_basic_string_char_char_traits_char_assign_basicstringR(p->strC4, &s2);
    String_Dtor(&s2, 0);
    p->team = a->team[1];
    p->s88 = cAgentData_GetStat(a, 0xD);
    p->s8C = cAgentData_GetStat(a, 9);
    p->s90 = cAgentData_GetStat(a, 0xA);
    p->s94 = cAgentData_GetStat(a, 2);
    p->s98 = cAgentData_GetStat(a, 1);
    p->s9C = cAgentData_GetStat(a, 4);
    p->pA0 = (cAgentData_GetStat(a, 0xC) && cAgentData_GetStat(a, 0xB)) ? (int)(100.0f * ((float)cAgentData_GetStat(a, 0xC) / (float)cAgentData_GetStat(a, 0xB))) : 0;
    p->pA4 = (cAgentData_GetStat(a, 0xA) && cAgentData_GetStat(a, 9)) ? (int)(100.0f * ((float)cAgentData_GetStat(a, 0xA) / (float)cAgentData_GetStat(a, 9))) : 0;
    p->sA8 = cAgentData_GetStat(a, 6);
    p->sAC = cAgentData_GetStat(a, 7);
    p->sB0 = cAgentData_GetStat(a, 8);
    p->sB4 = cAgentData_GetStat(a, 0);
    std_vector_tAchievementInfo_ctor_void(&r1);
    r1.own = 1;
    cAgentData_GetRatings(cGameSystem_GetAgentData(&g_Game, -1), &r1);
    int k = 0; for (int i = 0; i < 6; i++) {
        int j;
        for (j = 0; j < 4; j++) {
            p->flags[i][j] = r1[k++].on != 0;
        }
    }
    std_vector_tAchievementInfo_ctor_void(&r2);
    r2.own = 1;
    cAgentData_GetAchievements(a, 0, &r2);
    for (int i = 0; i < 8; i++) {
        if (i < r2.Size()) {
            p->slots[i] = r2[i].on != 0;
        } else {
            p->slots[i] = 0;
        }
    }
    if (a->pal) {
        p->dst->SetPal(*a->pal);
    }
    GuiAgentInfo_SetupWidgets(p);
    p->fFC = 0;
    std_vector_deleter_tAchievementInfo_dtor(&r2, 0);
    std_vector_deleter_tAchievementInfo_dtor(&r1, 0);
}
#undef g_Game /* merge_units */
#undef cGameSystem_GetAgentData /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */
#undef String_Dtor /* merge_units */
#undef std_vector_deleter_tAchievementInfo_dtor /* merge_units */
#undef GuiAgentInfo_AgentInfo_Reset /* merge_units */
#undef GuiAgentInfo_SetupWidgets /* merge_units */
static inline void merge_flush_func_003609F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003609F0 */

/* merge_units: begin cArray_tAchievementInfo_dtor_void_6 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "member_dtor_chain.h"

/* Deleting destructor that runs the member destructor. */
DEFINE_MEMBER_DTOR_CHAIN(cArray_tAchievementInfo_dtor_void_6, std_vector_deleter_tAchievementInfo_dtor)
static inline void merge_flush_func_00360EB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_tAchievementInfo_dtor_void_6 */

/* merge_units: begin std_vector_tAchievementInfo_dtor_void_6 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(std_vector_tAchievementInfo_dtor_void_6, std_vector_deleter_tAchievementInfo_dtor)
static inline void merge_flush_func_00360F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_tAchievementInfo_dtor_void_6 */

/* merge_units: begin std_vector_tAchievementInfo_ctor_void_6 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Rel* std_vector_tAchievementInfo_ctor_void_6(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_00360F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_tAchievementInfo_ctor_void_6 */

/* merge_units: begin std_vector_imp_tAchievementInfo_dtor_void_6 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "direct_base_dtor.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_DIRECT_BASE_DTOR(std_vector_imp_tAchievementInfo_dtor_void_6, std_vector_deleter_tAchievementInfo_dtor)
static inline void merge_flush_func_00360FA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_tAchievementInfo_dtor_void_6 */
