/*
 * SFOGame/Source/GuiAgentInfo: 20 files, 003604D0-00361AA0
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
extern void* cDME_GetLobby(void);
extern int SFOLobby_CellIsPlayerCellLeader(char*);
extern int SFOLobby_GetErrorDetails(char*, int);
extern char* SFOLobby_CellGetName(char*);
extern char* SFOLobby_GetClanNameByID(char*, int);
extern void* memset(void*, int, unsigned int);
extern void* memcpy(void*, const void*, unsigned int);
extern void* cGameSystem_GetAgentData(void*, int);
extern void SKL_UncompressSKL(Blk*, char*);
extern void Monster_LoadMenSKLs(void*, char*, char*);
extern void GuiAgentInfo_SetupWidgets(void*);
#if REGION_PAL || REGION_KOR
#if REGION_KOR /* Korean links these under other names */
#define globalization_Utf8ToLocal_String KOR_00423440
#endif
extern int globalization_Utf8ToLocal_String(char*);
extern char* std_basic_string_char_char_traits_char_c_str(void*);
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
typedef struct Item_09F0 { int unk0; int key; unsigned char on; char pad2[0xB]; } Item_09F0;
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



void* cDME_GetLobby(void);
void Libc_Strcpy(char* dst, const char* src);
int cAgentData_GetStat(Agent_09F0* a, int id);
void std_vector_tAchievementInfo_ctor_void(Rel_09F0* r);
#if 0 /* merge_units */
void* std_vector_deleter_tAchievementInfo_dtor(void* r, short f);
#endif /* merge_units */
void* std_vector_deleter_tAchievementInfo_dtor(void* self, short deleteFlag); /* merge_units */
#define std_vector_deleter_tAchievementInfo_dtor(a0, a1) ((void)std_vector_deleter_tAchievementInfo_dtor((void *)(a0), (a1))) /* merge_units */


void cAgentData_GetRatings(void* a, Rel_09F0* r);
void cAgentData_GetAchievements(void* a, int k, Rel_09F0* r);
#if 0 /* merge_units */
void GuiAgentInfo_AgentInfo_Reset(void* p);
#endif /* merge_units */
#define GuiAgentInfo_AgentInfo_Reset(a0) (GuiAgentInfo_AgentInfo_Reset((char *)(a0))) /* merge_units */



#if 0 /* merge_units */
void GuiAgentInfo_SetupWidgets(Panel_09F0* p);
#endif /* merge_units */
#define GuiAgentInfo_SetupWidgets(a0) (GuiAgentInfo_SetupWidgets((void*)(a0))) /* merge_units */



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
    g = (char*)cDME_GetLobby();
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

/* merge_units: begin func_00361000 */
#pragma push /* merge_units */
/* GuiAgentInfo_SetupWidgets: fill the agent score sheet (name, team, rank, ratings and award columns, stats
 * table, rank badge, online buttons). */
#pragma cplusplus on
#include "types.h"
#include "vslot_pad.h"

struct W_1000 { char p0[0x14]; unsigned short flags; };
class Wid_1000 {
public:
    VPAD16(a) VPAD4(b) virtual int IsA(void* type); virtual void SetCols(int n, int h);
};
typedef Item_09F0 Rec_1000;
typedef Rel_09F0 Vec_1000;
struct Fe_1000 { char p0[0x25C]; int img; };
struct Self_1000 {
    char p0[0x88];
    int vals[12];               /* +0x88 */
    char strB8[0xC];            /* +0xB8 */
    char strC4[0xC];            /* +0xC4 */
    int rank;                   /* +0xD0 */
    unsigned char flags[6][4];  /* +0xD4 */
    unsigned char award[8];     /* +0xEC */
    unsigned char bF4;          /* +0xF4 */
    char pF5[3];
    int xF8;                    /* +0xF8 */
    int team;                   /* +0xFC */
    W_1000* w100;               /* +0x100 */
    W_1000* w104;               /* +0x104 */
    W_1000* w108;               /* +0x108 */
    Wid_1000* w10C;             /* +0x10C */
    Wid_1000* w110;             /* +0x110 */
    W_1000* w114;               /* +0x114 */
    W_1000* w118;               /* +0x118 */
    void* w11C;                 /* +0x11C */
};

extern "C" {
extern char g_Game[];
extern Fe_1000* D_004FFC04;
extern const unsigned int D_004BB868[2];
extern char D_004BB8B0[], D_004BB8C0[], D_004BB8D0[], D_004BB8E0[], D_004BB8F0[], D_004BB8F8[];
extern char D_004BB908[], D_004BB910[], D_004BB920[], D_004BB928[], D_004BB930[], D_004BB940[], D_004BB948[];
extern char D_004A7520[];
extern char D_00587BE0[], D_00587BD0[];
void* cGameSystem_GetAgentData(void* a, int b);
char* std_basic_string_char_char_traits_char_c_str(void* str);
void GuiTextWidget_SetText(void* w, char* text, int flags);
char* nGlobalization_GetString_charP(char* key);
char* nGlobalization_GetStringTag(int key);
int sprintf(char* buf, const char* fmt, ...);
Wid_1000* GuiWidget_FindChild_charP(void* self, char* name);
void GuiTextArrayWidget_SetTextFormat(Wid_1000* w, int a);
void GuiArrayWidget_SetColumnWidth(Wid_1000* w, int col, int width);
void GuiTextArrayWidget_SetText(Wid_1000* w, int col, int row, char* text);
void GuiTextArrayWidget_SetElementTextColor(Wid_1000* w, int col, int row, char* colour);
void GuiTextArrayWidget_SetElementTextFormat(Wid_1000* w, int col, int row, int align);
void std_vector_tAchievementInfo_ctor_void(Vec_1000* v);
void* std_vector_deleter_tAchievementInfo_dtor(void* v, short f);
void cAgentData_GetRatings(void* ag, Vec_1000* v);
void cAgentData_GetAchievements(void* ag, int a, Vec_1000* v);
void GuiBitmapWidget_SetBitmap(void* w, char* name, int img);
void* cDME_GetLobby(void);
int SFOLobby_CellContainsAgent(void* lb, int id, int f);
int SFOLobby_ContactListContainsAgent(void* lb, int id, int f);
void GuiAgentInfo_SetupWidgets(void* panel);
}

extern "C" void GuiAgentInfo_SetupWidgets(void* panel)
{
    Self_1000* self = (Self_1000*)panel;
    void* ag = cGameSystem_GetAgentData(g_Game, -1);
    char buf[0x10];
    char* t;
    GuiTextWidget_SetText(self->w100, std_basic_string_char_char_traits_char_c_str(self->strB8), 0);
    t = std_basic_string_char_char_traits_char_c_str(self->strC4);
    if (!t || !*t)
        t = nGlobalization_GetString_charP(D_004BB8B0);
    GuiTextWidget_SetText(self->w108, t ? t : (char*)D_004BB868, 0);
    sprintf(buf, D_004BB8C0, self->rank + 1);
    t = nGlobalization_GetString_charP(buf);
    GuiTextWidget_SetText(self->w104, t ? t : (char*)D_004BB868, 0);
    {
        Wid_1000* c = GuiWidget_FindChild_charP(self, D_004BB8D0);
        c = (c && c->IsA(D_004A7520)) ? c : 0;
        if (c)
            GuiTextWidget_SetText(c, nGlobalization_GetString_charP(self->team == 1 ? D_004BB8E0 : D_004BB8F0), 0);
    }
    self->w10C->SetCols(2, 8);
    GuiTextArrayWidget_SetTextFormat(self->w10C, 2);
    GuiArrayWidget_SetColumnWidth(self->w10C, 0, 0x70);
    GuiArrayWidget_SetColumnWidth(self->w10C, 1, 10);
    {
        Vec_1000 r;
        int j;
        int i;
        std_vector_tAchievementInfo_ctor_void(&r);
        r.own = 1;
        cAgentData_GetRatings(cGameSystem_GetAgentData(g_Game, -1), &r);
        j = 0;
        for (i = 0; i < 6; i++) {
            char line[0x20];
            int idx = -1;
            int k;
            char* s;
            for (k = 0; k < 4; k++, j++) {
                if (self->flags[i][k]) idx = j;
            }
            if (idx == -1) {
                s = nGlobalization_GetString_charP(D_004BB8F8);
            } else {
                sprintf(line, D_004BB908, nGlobalization_GetStringTag(r.data[idx].key));
                s = nGlobalization_GetString_charP(line);
            }
            GuiTextArrayWidget_SetText(self->w10C, 0, i, s);
        }
        {
            Vec_1000 a;
            std_vector_tAchievementInfo_ctor_void(&a);
            a.own = 1;
            cAgentData_GetAchievements(ag, 0, &a);
            int n;
            for (n = 0; n < a.count && n < 8; n++) {
                if (self->award[n]) {
                    char line[0x20];
                    sprintf(line, D_004BB908, nGlobalization_GetStringTag(((Rec_1000*)((char*)a.data + n * sizeof(Rec_1000)))->key));
                    GuiTextArrayWidget_SetText(self->w10C, 1, n, nGlobalization_GetString_charP(line));
                }
            }
            std_vector_deleter_tAchievementInfo_dtor(&a, 0);
        }
        std_vector_deleter_tAchievementInfo_dtor(&r, 0);
    }
    self->w110->SetCols(2, 0xC);
    GuiArrayWidget_SetColumnWidth(self->w110, 0, 0xA0);
    GuiArrayWidget_SetColumnWidth(self->w110, 1, 10);
    {
        int i;
        for (i = 0; i < 12; i++) {
            char line[0x20];
            sprintf(line, D_004BB910, i);
            GuiTextArrayWidget_SetText(self->w110, 0, i, nGlobalization_GetString_charP(line));
            if (i == 6 || i == 7)
                sprintf(line, D_004BB920, self->vals[i]);
            else
                sprintf(line, D_004BB928, self->vals[i]);
            GuiTextArrayWidget_SetText(self->w110, 1, i, line);
            GuiTextArrayWidget_SetElementTextColor(self->w110, 0, i, D_00587BE0);
            GuiTextArrayWidget_SetElementTextFormat(self->w110, 0, i, 2);
            GuiTextArrayWidget_SetElementTextColor(self->w110, 1, i, D_00587BD0);
            GuiTextArrayWidget_SetElementTextFormat(self->w110, 1, i, 1);
        }
    }
    {
        char line[0x20];
        W_1000* b1;
        W_1000* b2;
        sprintf(line, D_004BB930, self->rank + 1);
        GuiBitmapWidget_SetBitmap(self->w11C, line, D_004FFC04->img);
        b1 = (W_1000*)GuiWidget_FindChild_charP(self, D_004BB940);
        b2 = (W_1000*)GuiWidget_FindChild_charP(self, D_004BB948);
        if (b1) {
            if (self->team == 1) b1->flags |= 2;
            else b1->flags &= ~2;
        }
        if (b2) {
            if (self->team == 1) b2->flags |= 2;
            else b2->flags &= ~2;
        }
    }
    if (self->team == 1) {
        void* lb;
        self->w114->flags |= 2;
        self->w118->flags |= 2;
        lb = cDME_GetLobby();
        if (!lb || self->xF8 == -1) {
            self->w118->flags &= ~4;
            self->w114->flags &= ~4;
        } else {
            unsigned char ok;
            if (self->bF4) {
                ok = !SFOLobby_CellContainsAgent(lb, self->xF8, 1);
                {
                    W_1000* w = self->w118;
                    if (ok) w->flags |= 4;
                    else w->flags &= ~4;
                }
            } else {
                self->w118->flags &= ~4;
            }
            ok = !SFOLobby_ContactListContainsAgent(lb, self->xF8, 1);
            {
                W_1000* w = self->w114;
                if (ok) w->flags |= 4;
                else w->flags &= ~4;
            }
        }
    } else {
        self->w114->flags &= ~2;
        self->w118->flags &= ~2;
    }
}
static inline void merge_flush_func_00361000(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00361000 */

/* merge_units: begin func_003616E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GuiAgentInfo virtual (vtable GuiAgentInfo_vtable slot 12); extends the base handler
 * GuiLobbyScreen_onAdvanceTime.
 */

#include "loose03_types.h"

extern void GuiLobbyScreen_onAdvanceTime(GuiAgentInfo*);
extern Obj4147A0* Gui_Canvas(void);

/* Calls the base handler, then clears target->unk4E0 unless this screen is the current one. */
void GuiAgentInfo_Update(GuiAgentInfo* self) {
    GuiLobbyScreen_onAdvanceTime(self);
    if (self->unk120 != 0 && Gui_Canvas()->unk2C->unk08 != self) {
        self->unk120->unk4E0 = 0;
    }
}
static inline void merge_flush_func_003616E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003616E0 */

/* merge_units: begin func_00361730 */
#pragma push /* merge_units */
typedef struct S361730 { char pad[0xB8]; char sB8[0x40]; int aF8; char padFC[0x18]; int a114; int a118; } S361730;
#if 0 /* merge_units */
extern int std_basic_string_char_char_traits_char_c_str(void* p);
#endif /* merge_units */
#define std_basic_string_char_char_traits_char_c_str(a0) ((int)std_basic_string_char_char_traits_char_c_str((a0))) /* merge_units */


extern void GuiLobbyScreen_CellInviteAgent(S361730* o, int a, int b);
extern void GuiLobbyScreen_ContactInviteAgent(S361730* o, int a, int b);
extern int GuiLobbyScreen_onMessage(S361730* o);
int GuiAgentInfo_onMessage(S361730* o, int id, unsigned short type)
{
    if (type == 2) {
        if (id == o->a118) {
            GuiLobbyScreen_CellInviteAgent(o, o->aF8, std_basic_string_char_char_traits_char_c_str(o->sB8));
            return 1;
        }
        if (id == o->a114) {
            GuiLobbyScreen_ContactInviteAgent(o, o->aF8, std_basic_string_char_char_traits_char_c_str(o->sB8));
            return 1;
        }
    }
    return GuiLobbyScreen_onMessage(o);
}
#undef std_basic_string_char_char_traits_char_c_str /* merge_units */
static inline void merge_flush_func_00361730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00361730 */

/* merge_units: begin func_003617C0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct W_3617C0 { char pad[0x14]; unsigned short flags; };
class M_3617C0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void Close(void* w);
};
struct L_3617C0 { char pad[0x14]; char list[0xC]; };
struct P_3617C0 { char pad[0x4E0]; float zoom; };
struct S_3617C0 { char pad[0x10]; W_3617C0* w10; char pad14[0xE8]; int fFC; char pad100[0x20]; P_3617C0* p120; };
struct Ev_3617C0 { unsigned short type; unsigned short b2; char pad4[2]; unsigned short b6; unsigned short btn; };
typedef struct It_3617C0 { void* n; } It_3617C0;
extern "C" {
L_3617C0* Gui_Manager(void);
#if 0 /* merge_units */
M_3617C0* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((M_3617C0 *)Gui_Canvas()) /* merge_units */


void* GuiManager_OpenGui(void* mgr, char* a, char* b);
void GuiCanvas_Transition(void* mgr, S_3617C0* o, void* w);
void cLList_GuiWidgetPtr_Find(It_3617C0* out, void* list, W_3617C0** val);
void cLList_GuiWidgetPtr_End(It_3617C0* out, void* list);
int opNe_cLListIteratorR_cLListIteratorR_6(It_3617C0* a, It_3617C0* b);
int GuiLobbyScreen_onInput(S_3617C0* o);
int GuiAgentInfo_onInput(S_3617C0* o, Ev_3617C0* ev);
}
static inline unsigned char Down_3617C0(Ev_3617C0* e) { unsigned char r = 0; if (e->type == 1 && e->b2 == 0) r = 1; return r; }
static inline unsigned char Btn_3617C0(Ev_3617C0* e, int b) { unsigned char r = 0; if (Down_3617C0(e) && e->btn == b) r = 1; return r; }
static inline unsigned char Plain_3617C0(Ev_3617C0* e, int b) { unsigned char r = 0; if (Btn_3617C0(e, b) && e->b6 == 0) r = 1; return r; }
static inline bool Down2_3617C0(Ev_3617C0* e) { return e->type == 1 && e->b2 == 0; }
static inline bool Btn2_3617C0(Ev_3617C0* e, int b) { return Down2_3617C0(e) && e->btn == b; }
static inline bool NoMod2_3617C0(Ev_3617C0* e) { return Down2_3617C0(e) && e->b6 == 0; }

int GuiAgentInfo_onInput(S_3617C0* o, Ev_3617C0* ev)
{
    if (Plain_3617C0(ev, 0x10)) {
        if (o->fFC == 0) {
            void* w = GuiManager_OpenGui(Gui_Manager(), "GuiDossiers", "DOSSIERS");
            GuiCanvas_Transition(Gui_Canvas(), o, w);
        } else {
            W_3617C0* w = o->w10;
            if (w) {
                W_3617C0* val = w;
                It_3617C0 res;
                It_3617C0 end;
                L_3617C0* l = Gui_Manager();
                cLList_GuiWidgetPtr_Find(&res, l->list, &val);
                cLList_GuiWidgetPtr_End(&end, l->list);
                if (opNe_cLListIteratorR_cLListIteratorR_6(&res, &end)) w->flags |= 2;
            }
            Gui_Canvas()->Close(o);
        }
        return 1;
    }
    if (Btn2_3617C0(ev, 2)) {
        o->p120->zoom += NoMod2_3617C0(ev) ? -1.0f : 1.0f;
        return 1;
    }
    if (Btn2_3617C0(ev, 1)) {
        o->p120->zoom += NoMod2_3617C0(ev) ? 1.0f : -1.0f;
        return 1;
    }
    return GuiLobbyScreen_onInput(o);
}
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_003617C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003617C0 */

/* merge_units: begin func_00361A70 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GuiAgentInfo virtual (vtable GuiAgentInfo_vtable slot 2); calls the GuiWidget
 * implementation GuiWidget_onRemove, then cGameFrontEnd_CloseCharacter(D_004FFC04, 0).
 */


#if 0 /* merge_units */
extern int D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(int*)&D_004FFC04) /* merge_units */


extern int cGameFrontEnd_CloseCharacter(int, int);
extern int GuiWidget_onRemove(GuiAgentInfo*);

int GuiMissionLobbyScreen_onRemove(GuiAgentInfo* self) {
    GuiWidget_onRemove(self);
    return cGameFrontEnd_CloseCharacter(D_004FFC04, 0);
}
#undef D_004FFC04 /* merge_units */
static inline void merge_flush_func_00361A70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00361A70 */

/* merge_units: begin func_00361AA0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct W_361AA0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(void* t);
    char pad4[0x10];
    unsigned short flags;
    char pad16[0x5C - 0x16];
    int f5C;
};
typedef struct O_361AA0 {
    char pad[0x100]; W_361AA0* f100; W_361AA0* f104; W_361AA0* f108; W_361AA0* f10C; W_361AA0* f110;
    W_361AA0* f114; W_361AA0* f118; W_361AA0* f11C; W_361AA0* f120;
} O_361AA0;
extern "C" {
extern char D_004BB978[]; extern char D_004BB988[]; extern char D_004BB998[]; extern char D_004BB9A8[];
extern char D_004BB9B8[]; extern char D_004BB9C8[];extern char D_004ABAB0[]; extern char D_004A9870[]; extern char D_004B88F0[]; extern char D_004BBBB0[];
#if 0 /* merge_units */
extern void* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(void **)&D_004FFC04) /* merge_units */

void GuiLobbyScreen_onAdd(O_361AA0* o);
#if 0 /* merge_units */
W_361AA0* GuiWidget_FindChild_charP(void* o, char* name);
#endif /* merge_units */
#define GuiWidget_FindChild_charP(a0, a1) ((W_361AA0 *)GuiWidget_FindChild_charP((a0), (a1))) /* merge_units */

void GuiTextWidget_SetStateRecursive(W_361AA0* w, int v);
void GuiArrayWidget_SetRowHeight(W_361AA0* w, int v);
void FrontEnd_GetCharacterData(void* p);
void GuiAgentInfo_onAdd(O_361AA0* o);
}
static inline W_361AA0* Cast_361AA0(W_361AA0* w, void* t) { return w && w->IsA(t) ? w : 0; }

void GuiAgentInfo_onAdd(O_361AA0* o)
{
    GuiLobbyScreen_onAdd(o);
    o->f100 = Cast_361AA0(GuiWidget_FindChild_charP(o, D_004BB978), D_004A7520);
    o->f104 = Cast_361AA0(GuiWidget_FindChild_charP(o, D_004BB988), D_004A7520);
    o->f108 = Cast_361AA0(GuiWidget_FindChild_charP(o, D_004BB998), D_004A7520);
    if (o->f108) GuiTextWidget_SetStateRecursive(o->f108, 1);
    o->f10C = Cast_361AA0(GuiWidget_FindChild_charP(o, D_004BB9A8), D_004ABAB0);
    o->f110 = Cast_361AA0(GuiWidget_FindChild_charP(o, D_004BB9B8), D_004ABAB0);
    o->f114 = Cast_361AA0(GuiWidget_FindChild_charP(o, D_004BB9C8), D_004A9870);
    o->f118 = Cast_361AA0(GuiWidget_FindChild_charP(o, "02"), D_004A9870);
    o->f11C = Cast_361AA0(GuiWidget_FindChild_charP(o, "thumbnail"), D_004B88F0);
    o->f120 = Cast_361AA0(GuiWidget_FindChild_charP(o, "playercharacter"), D_004BBBB0);
    o->f10C->flags &= ~0x80;
    o->f110->flags &= ~0x80;
    GuiArrayWidget_SetRowHeight(o->f110, o->f110->f5C - 2);
    GuiArrayWidget_SetRowHeight(o->f10C, o->f10C->f5C - 4);
    FrontEnd_GetCharacterData(D_004FFC04);
}
#undef D_004FFC04 /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
static inline void merge_flush_func_00361AA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00361AA0 */

/* merge_units: begin func_00361D90 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GuiAgentInfo constructor (vtable GuiAgentInfo_vtable); derives from the screen base
 * built by GuiLobbyScreen_ctor (GuiLobbyScreen.cc range).
 */


extern char GuiAgentInfo_vtable[];       /* GuiAgentInfo vtable */
extern int cString_ctor_void(void*);
extern int GuiLobbyScreen_ctor(GuiAgentInfo*);

/* GuiAgentInfo constructor. */
GuiAgentInfo* GuiAgentInfo_ctor(GuiAgentInfo* self) {
    GuiAgentInfoMember88* member;

    GuiLobbyScreen_ctor(self);
    member = &self->unk88;
    self->base.vtable = GuiAgentInfo_vtable;
    cString_ctor_void(member->unk30);
    cString_ctor_void(member->unk3C);
    self->base.screenId = 8;
    self->unkFC = 0;
    return self;
}
static inline void merge_flush_func_00361D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00361D90 */

/* merge_units: begin func_00361DF0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor: string members at +0x3C and +0x30. */
extern "C" {
void operator_delete(void* allocation);
void* String_Dtor(void* self, short deleteFlag);
}
extern "C" void* GuiAgentInfo_AgentInfo_dtor(void* self, short deleteFlag)
{
    if (self) {
        char* a = (char*)self + 0x3C;
        if (a)
            String_Dtor(a, 0);
        char* b = (char*)self + 0x30;
        if (b)
            String_Dtor(b, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_00361DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00361DF0 */

/* merge_units: begin func_00361E70 */
#pragma push /* merge_units */
/* GuiAgentDisplay_onRender: figure-preview draw callback (GuiWidget_onRender, camera fov from self, model placement, appearance refresh); sibling of GuiAgentModify_ManRender. */
#pragma cplusplus on
#pragma inline_depth(8)

struct M;
extern "C" void cMatrix_Set_ColumnMajorForm(M* m, float, float, float, float, float, float, float, float, float);
extern "C" M* cMatrix_ctor_cMatrixR(M* d, const M* s);
struct V {
    float x, y, z, w;
    V() {}
    V(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
    V(const V& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V& operator=(const V& o) { void* d = this; __int128 q; const void* s = &o; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M {
    float m[4][4];
    M() {}
    M(const M* p) { cMatrix_ctor_cMatrixR(this, p); void* xx = this; }
    M(float a, float b, float c, float d, float e, float f, float g, float h, float i) { cMatrix_Set_ColumnMajorForm(this, a, b, c, d, e, f, g, h, i); }
    V& r(int i) { return *(V*)m[i]; }
    M(const M& o) { void* xx = this; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(this), "r"(&o) : "memory"); }
    M& operator=(const M& o) { void* d = this; __int128 qa; __int128 qb; const void* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct TM { M m; };
struct VA : V { VA(float ax, float ay, float az, float aw) { void* xx = this; x = ax; y = ay; z = az; w = aw; } };
struct Place { V q; V p; Place(M& m); };

struct Cam {
    float col[4]; char pad10[0xF0 - 0x10];
    float f2E0, f2E4, f2E8, f2EC, fov;
    unsigned char b2F4, b2F5, b2F6;
};
struct Slot { char pad[0x1F0]; Cam cam; };

class Xf {
public:
    VPAD2(a) virtual void v2(); virtual void SetPos(V* p);
};
struct Obj { char pad[0x50]; Xf* xf; };
struct Coll { char pad[1]; };
struct Root { char pad[0x160]; int x160; };
struct Root2 { char pad[0xB0]; char coll[4]; };
class Mdl {
public:
    VPAD16(a) virtual void Tick(float t); VPAD2(b) virtual void v19(); virtual void Draw();
    char pad4[0x34]; float x38; char pad3c[0x2EC0-0x3C]; Root2 r2EC0;
};
struct Scr { char pad[0x64]; float t; };

struct Self {
    char pad0[0x48];
    Mdl* mdl;
    char pad4C[0x64 - 0x4C];
    float fov;
    float ex, ey, ez;
    float rx, ry, rz;
    float f70, f74, f78;
    char pad8C[0x90 - 0x8C];
    Obj* obj;
};

extern "C" {
extern char g_Video[];
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
extern int g_DrawMode;
extern long long D_005392D8;
extern long long D_004BC1B0;
extern float D_00539170[4];
extern const unsigned int D_004BB868[2];
void XLib_ClearZBuffer(char* p);
void XLib_Restore(char* p);
float COS(float);
float SIN(float);
void cMatrix_Set_ColumnMajorForm(M* m, float, float, float, float, float, float, float, float, float);
M* cMatrix_ctor_cMatrixR(M* d, const M* s);
M* cMatrix_InvertRotTrans(M* m);
void cMatrix_ctor_void(TM* m);
void cMatrix_SetWithAxisAngle(TM* m, float x, float y, float z, float a);
void cMatrix_Rotate(M* a, TM* b);
Root* RootCollection_FindByKey(void* c, char* key);
void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(Root* r, Place* p);
#if 0 /* merge_units */
Scr* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((Scr *)Gui_Canvas()) /* merge_units */

void cMan_ManNextFrame(void* p, float t);
void cMotionManager_NextFrame(float t);
void GuiWidget_onRender(Self* self); unsigned char SKL_FindRace(void* a); int SKL_FindSex(void* a); void GuiAgentDisplay_onRender(Self* self);
}

#define SLOT(i) ((Slot*)(g_Video + (i) * 0x110))
#define STK(i) ((M*)(g_Video + 0xA80 + (i) * 0x40))

static inline void UnitM(M* m) { M* p = m; int t; __asm__ volatile("sqc2 vf0, 0x30(%1); qmfc2.ni %0, vf0; pcpyud %0, %0, zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, zero; sq %0, 0(%1)" : "=&r"(t) : "r"(p) : "memory"); }
static inline void Apply33(V* out, const V* v, const M* m) { __asm__ volatile("lqc2 vf8, 0x0(%2); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); vmulax.xyz ACC, vf4, vf8x; vmadday.xyz ACC, vf5, vf8y; vmaddz.xyz vf8, vf6, vf8z; sqc2 vf8, 0x0(%0)" : : "r"(out), "r"(m), "r"(v) : "memory"); }
static inline void Mul33(M* out, const M* a, const M* b) { __asm__ volatile("lqc2 vf4, 0x0(%2); lqc2 vf5, 0x10(%2); lqc2 vf6, 0x20(%2); lqc2 vf8, 0x0(%1); lqc2 vf9, 0x10(%1); lqc2 vf10, 0x20(%1); lqc2 vf11, 0x30(%1); vmulax.xyz ACC, vf4, vf8x; vmadday.xyz ACC, vf5, vf8y; vmaddz.xyz vf8, vf6, vf8z; vmulax.xyz ACC, vf4, vf9x; vmadday.xyz ACC, vf5, vf9y; vmaddz.xyz vf9, vf6, vf9z; vmulax.xyz ACC, vf4, vf10x; vmadday.xyz ACC, vf5, vf10y; vmaddz.xyz vf10, vf6, vf10z; vmulax.xyz ACC, vf4, vf11x; vmadday.xyz ACC, vf5, vf11y; vmaddz.xyz vf11, vf6, vf11z; sqc2 vf8, 0x0(%0); sqc2 vf9, 0x10(%0); sqc2 vf10, 0x20(%0); sqc2 vf11, 0x30(%0)" : : "r"(out), "r"(b), "r"(a) : "memory"); }

static inline void MtxToQuat(void* m, void* out) {
    int f;
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(m)
        lqc2 vf2, 0x10(m)
        lqc2 vf3, 0x20(m)
        vmulax.w ACC, vf0, vf1x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf4, vf0, vf3z
        lui f, 0x3F00
        qmtc2.ni f, vf5
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi f, f, 0x11
        bnel f, zero, L1
        nop
        vaddw.w vf4, vf4, vf0w
        vsuby.z vf6, vf2, vf3y
        vsubz.x vf7, vf3, vf1z
        vsubx.y vf8, vf1, vf2x
        vsqrt Q, vf4w
        vaddz.x vf9, vf0, vf6z
        vaddx.y vf9, vf0, vf7x
        vaddy.z vf9, vf0, vf8y
        vwaitq
        vmulq.w vf9, vf0, Q
        vdiv Q, vf0w, vf9w
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyz vf9, vf9, Q
        j done
        nop
    L1:
        vsubay.x ACC, vf1, vf2y
        vsubaz.y ACC, vf2, vf3z
        vsubax.z ACC, vf3, vf1x
        vmadd.xyz vf10, vf0, vf0
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi t, f, 0x80
        bnel t, zero, L3
        nop
        andi t, f, 0x20
        bnel t, zero, L4
        nop
    L2:
        vmulaz.w ACC, vf0, vf10z
        vmsubay.w ACC, vf0, vf2y
        vmaddw.w vf4, vf0, vf0w
        vsubx.y vf6, vf1, vf2x
        vaddx.z vf7, vf1, vf3x
        vaddz.y vf8, vf3, vf2z
        vsqrt Q, vf4w
        vmuly.w vf9, vf0, vf6y
        vaddz.x vf9, vf0, vf7z
        vaddy.y vf9, vf0, vf8y
        vwaitq
        vaddq.z vf9, vf0, Q
        vdiv Q, vf0w, vf9z
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyw vf9, vf9, Q
        j done
        nop
    L3:
        andi t, f, 0x40
        bnel t, zero, L2
        nop
        vmulay.w ACC, vf0, vf10y
        vmsubax.w ACC, vf0, vf1x
        vmaddw.w vf4, vf0, vf0w
        vaddz.y vf6, vf3, vf2z
        vsubz.x vf7, vf3, vf1z
        vaddy.x vf8, vf2, vf1y
        vsqrt Q, vf4w
        vaddy.z vf9, vf0, vf6y
        vmulx.w vf9, vf0, vf7x
        vaddx.x vf9, vf0, vf8x
        vwaitq
        vaddq.y vf9, vf0, Q
        vdiv Q, vf0w, vf9y
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xzw vf9, vf9, Q
        j done
        nop
        nop
    L4:
        vmulax.w ACC, vf0, vf10x
        vmsubaz.w ACC, vf0, vf3z
        vmaddw.w vf4, vf0, vf0w
        vaddy.x vf6, vf2, vf1y
        vaddx.z vf7, vf1, vf3x
        vsuby.z vf8, vf2, vf3y
        vsqrt Q, vf4w
        vaddx.y vf9, vf0, vf6x
        vaddz.z vf9, vf0, vf7z
        vmulz.w vf9, vf0, vf8z
        vwaitq
        vaddq.x vf9, vf0, Q
        vdiv Q, vf0w, vf9x
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.yzw vf9, vf9, Q
    done:
        sqc2 vf9, 0x0(out)
        .set reorder
    }
}

static inline M Euler(float ey, float ex, float ez)
{
    float cy = COS(ey);
    float sy = SIN(ey);
    float cx = COS(ex);
    float sx = SIN(ex);
    float cz = COS(ez);
    float sz = SIN(ez);
    float czcy = cz * cy;
    float czsy = cz * sy;
    float szcy = sz * cy;
    float szsy = sz * sy;
    float a1 = czcy - szsy * sx;
    float a2 = -sz * cx;
    float a3 = czsy + szcy * sx;
    float a4 = szcy + czsy * sx;
    float a5 = cz * cx;
    float a6 = szsy - czcy * sx;
    float a7 = -cx * sy;
    float a8 = sx;
    float a9 = cx * cy;
    return M(a1, a2, a3, a4, a5, a6, a7, a8, a9);
}

static inline M Inverse(const M& m) { M t; return M(cMatrix_InvertRotTrans(cMatrix_ctor_cMatrixR(&t, &m))); }

static inline void Rot2(M* m, const V& ax, float a)
{
    TM t;
    cMatrix_ctor_void(&t);
    cMatrix_SetWithAxisAngle(&t, ax.x, ax.y, ax.z, a);
    cMatrix_Rotate(m, &t);
}

inline Place::Place(M& m) { MtxToQuat(&m, &q); p = m.r(3); }
static inline void Rot(M* m, const V& ax, float a) { Rot2(m, ax, a); }
static inline void SetPl(Root* r, const Place& pl) { cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(r, (Place*)&pl); }


extern "C" void GuiAgentDisplay_onRender(Self* self)
{
    int saved;
    GuiWidget_onRender(self);
    XLib_ClearZBuffer(g_Video);
    saved = g_DrawMode;
    *STK(D_00538C64 + 1) = *STK(D_00538C64);
    g_DrawMode = 0x15;
    D_00538C64++;
    D_005392D8 = D_004BC1B0;
    {
        Cam* c = &SLOT(D_00538C60)->cam;
        c->fov = self->fov;
        c->f2E4 = 2.0f;
        c->f2EC = 15000.0f;
        c->b2F6 = 1;
        c->b2F4 = 0;
    }
    float ey = self->f74; float ex = self->f70; float ez = self->f78; M r2 = Euler(ey, ex, ez);
    V p(self->ex, -self->ey, self->ez, 1.0f);
    Apply33(&p, &p, &r2);
    M cm;
    cm.m[0][0] = r2.m[0][0]; cm.m[0][1] = r2.m[0][1]; cm.m[0][2] = r2.m[0][2];
    cm.m[1][0] = r2.m[1][0]; cm.m[1][1] = r2.m[1][1]; cm.m[1][2] = r2.m[1][2];
    cm.m[2][0] = r2.m[2][0]; cm.m[2][1] = r2.m[2][1]; cm.m[2][2] = r2.m[2][2];
    cm.m[0][3] = r2.m[0][3]; cm.m[1][3] = r2.m[1][3]; cm.m[2][3] = r2.m[2][3];
    cm.r(3) = p;
    M view = Inverse(cm);
    *STK(D_00538C64) = view;
    D_00538C68 = 1;
    self->obj->xf->SetPos(&cm.r(3));
    M mm;
    V pp(0.0f, 0.0f, -3.0f, 1.0f);
    UnitM(&mm);
    Rot(&mm, VA(1.0f, 0.0f, 0.0f, 0.0f), self->rx);
    Rot(&mm, V(0.0f, 1.0f, 0.0f, 0.0f), self->ry);
    Rot(&mm, V(0.0f, 0.0f, 1.0f, 0.0f), self->rz);
    mm.r(3) = pp;
    Mul33(&mm, &cm, &mm);
    {
        char key[4];
        bool done = false;
        unsigned int k;
        for (k = 0; k < 4u; k++) {
            char c;
            if (!((const char*)D_004BB868)[k]) done = true;
            if (done) c = 0; else c = ((const char*)D_004BB868)[k];
            key[k] = c;
        }
        Root2* rr = &self->mdl->r2EC0; Root* r = RootCollection_FindByKey(rr->coll, key);
        SetPl(r, Place(mm));
        r->x160 = 0;
    }    {
        float t = Gui_Canvas()->t;
        self->mdl->Tick(t);
        cMan_ManNextFrame((char*)self->mdl + 0x60, t);
        cMotionManager_NextFrame(t);
        { char* a = (char*)self->mdl + 0x60; a[0x2C0D] = SKL_FindRace(a + 0x40); }
        { char* a = (char*)self->mdl + 0x60; SKL_FindSex(a + 0x40); }
        { Mdl* m = self->mdl; m->x38 = 2.0f; }
        self->mdl->Draw();
    }
    XLib_Restore(g_Video);
    {
        Slot* s = SLOT(D_00538C60);
        s->cam.f2E0 = 0;
        s->cam.f2E8 = 1000.0f;
        s->cam.b2F6 = 1;
        s->cam.b2F4 = 1;
        {
            float* v = D_00539170;
            s->cam.col[0] = v[0];
            s->cam.col[1] = v[1];
            s->cam.col[2] = v[2];
            s->cam.col[3] = v[3];
        }
        s->cam.b2F5 = 1;
        s->cam.b2F6 = 1;
    }
    D_00538C68 = 1;
    g_DrawMode = saved;
    D_00538C64--;
}
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_00361E70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00361E70 */

/* merge_units: begin func_003626B0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct Plc { V4 rot; V4 pos; } Plc;
typedef struct It { int w[1]; } It;
static inline void QRot(V4* v, V4* q) {
    asm {
        lqc2 vf1, 0x0(v)
        vmove.w vf6, vf1
        vmr32.w vf1, vf0
        lqc2 vf2, 0x0(q)
        vmove.w vf3, vf2
        vsub.xyz vf3, vf0, vf2
        vmul.xyzw vf4, vf2, vf1
        vopmula.xyz ACC, vf2, vf1
        vmaddaw.xyz ACC, vf1, vf2w
        vopmsub.xyz vf5, vf1, vf2
        vsubaz.w ACC, vf4, vf4z
        vmsubay.w ACC, vf0, vf4y
        vmsubx.w vf5, vf0, vf4x
        vopmula.xyz ACC, vf5, vf3
        vmaddaw.xyz ACC, vf5, vf3w
        vmaddaw.xyz ACC, vf3, vf5w
        vopmsub.xyz vf6, vf3, vf5
        sqc2 vf6, 0x0(v)
    }
}
static inline void VAdd3(V4* s, V4* d) {
    asm {
        lqc2 vf1, 0x0(d)
        lqc2 vf2, 0x0(s)
        vadd.xyz vf1, vf1, vf2
        sqc2 vf1, 0x0(d)
    }
}
static inline void QC(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct Nd { char pad[0x50]; Plc p; char pad70[0x30]; unsigned char bA0; char padA1[0xF]; int bB0; };
extern "C" {
void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(Nd* n);
Plc* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* r);
void cQuatVec_opAssign(Plc* d, Plc* s);
void cQuatVec_InvertAssumingUnitQuat(Plc* p);
void cQuaternion_ctor_void(V4* q);
void cQuaternion_VU0Multiply(V4* a, V4* b, V4* c);
void cQuaternion_ctor_cQuaternionR(V4* d, V4* s);
int cTreeNode_cSkaAnimAnchor_TreeNodeData_HasChildren(Nd* n);
void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Children(Nd* n);
void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Begin(It* out, void* vec);
void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_End(It* out, void* vec);
bool cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opNe(It* a, It* b);
Nd** cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opMul(It* it);
void cSkaAnimAnchor_TreeNode_TellNeedToUpdate(Nd* n);
void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opInc(It* it);
}
static inline void Cp(Plc* d, Plc* s) { QC(&d->rot, &s->rot); QC(&d->pos, &s->pos); }
extern "C" void Root_SetWorldPlacement_3626B0(Nd* self, Plc* src)
{
    { Plc* d = &self->p; QC(&d->rot, &src->rot); QC(&d->pos, &src->pos); }
    if (self->bB0) {
        Plc inv;
        V4 r;
        V4 m;
        Plc* p;
        Plc* ip;
        cQuatVec_opAssign(&inv, cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(self)));
        cQuatVec_InvertAssumingUnitQuat(&inv);
        ip = &inv;
        p = &self->p;
        cQuaternion_ctor_void(&m);
        cQuaternion_VU0Multiply(&m, &ip->rot, &p->rot);
        cQuaternion_ctor_cQuaternionR(&r, &m);
        { void* xx = &r; /* dead on purpose: retail keeps this addiu */ }
        QC(&p->rot, &r);
        V4* v = &p->pos;
        QRot(v, &ip->rot);
        VAdd3(&ip->pos, &p->pos);
    }
    self->bA0 = 1;
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_HasChildren(self)) {
        It it, end;
        cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Begin(&it, cTreeNode_cSkaAnimAnchor_TreeNodeData_Children(self));
        cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_End(&end, cTreeNode_cSkaAnimAnchor_TreeNodeData_Children(self));
        for (; cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opNe(&it, &end); cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opInc(&it))
            cSkaAnimAnchor_TreeNode_TellNeedToUpdate(*cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opMul(&it));
    }
}
static inline void merge_flush_func_003626B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003626B0 */

/* merge_units: begin cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opNe_2 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiAgentInfo.cc. Functions are named by address
 * until real names are known.
 */


int cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opNe_2(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

Iter* cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opInc_2(Iter* it) {
    it->p++;
    return it;
}
static inline void merge_flush_func_00362850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opNe_2 */
