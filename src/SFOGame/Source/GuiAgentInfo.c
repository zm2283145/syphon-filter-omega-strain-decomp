/*
 * SFOGame/Source/GuiAgentInfo: 124 files, 003604D0-00366820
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


extern char gGameSystem[];
extern char monster[];
extern C16 savedPlayerSKLs;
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
        cGameSystem_GetAgentData(gGameSystem, -1);
        p = (Blk*)(F_(self, 0x120, char*) + 0xA0);
        memset(p, 0, 0x440);
        SKL_UncompressSKL(p, buf);
    } else {
        Monster_LoadMenSKLs(monster, "GAMEDATA\\FRONTEND\\MALE.SKL", "GAMEDATA\\FRONTEND\\FEMALE.SKL");
        p = (Blk*)(F_(self, 0x120, char*) + 0xA0);
        p->a = savedPlayerSKLs;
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
extern char gGameSystem;
#endif /* merge_units */
#define gGameSystem (*(char*)&gGameSystem) /* merge_units */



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
    a = cGameSystem_GetAgentData(&gGameSystem, -1);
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
    cAgentData_GetRatings(cGameSystem_GetAgentData(&gGameSystem, -1), &r1);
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
#undef gGameSystem /* merge_units */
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
extern char gGameSystem[];
extern Fe_1000* D_004FFC04;
extern const unsigned int D_004BB868[2];
extern char D_004BB8B0[], D_004BB8C0[], D_004BB8D0[], D_004BB8E0[], D_004BB8F0[], D_004BB8F8[];
#if REGION_KOR
extern char KOR_004D0660[], KOR_004D0668[], KOR_004D0678[];
#endif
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
    void* ag = cGameSystem_GetAgentData(gGameSystem, -1);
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
        cAgentData_GetRatings(cGameSystem_GetAgentData(gGameSystem, -1), &r);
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
#if !REGION_KOR
        W_1000* b1;
        W_1000* b2;
#endif
        sprintf(line, D_004BB930, self->rank + 1);
        GuiBitmapWidget_SetBitmap(self->w11C, line, D_004FFC04->img);
#if !REGION_KOR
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
#endif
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
#if REGION_KOR
    {
        W_1000* select = (W_1000*)GuiWidget_FindChild_charP(self, KOR_004D0660);
        W_1000* circle = (W_1000*)GuiWidget_FindChild_charP(self, KOR_004D0668);
        W_1000* navigate = (W_1000*)GuiWidget_FindChild_charP(self, KOR_004D0678);
        if ((self->w114->flags & 2) || (self->w118->flags & 2)) {
            if (navigate) {
                bool both = (self->w114->flags & 2) && (self->w118->flags & 2);
                if (both) navigate->flags |= 2;
                else navigate->flags &= ~2;
            }
            if (select) select->flags |= 2;
            if (circle) circle->flags |= 2;
        } else {
            if (navigate) navigate->flags &= ~2;
            if (select) select->flags &= ~2;
            if (circle) circle->flags &= ~2;
        }
    }
#endif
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


#pragma cplusplus on
struct S2C9C80;
extern "C" void cGameFrontEnd_CloseCharacter(S2C9C80*, int);
extern "C" void GuiWidget_onRemove(void*);

extern "C" void GuiMissionLobbyScreen_onRemove(GuiAgentInfo* self) {
    GuiWidget_onRemove(self);
    cGameFrontEnd_CloseCharacter((S2C9C80*)D_004FFC04, 0);
}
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
extern char gXLib[];
extern int D_00538C60;
extern int D_00538C64;
extern char D_00538C68;
extern int g_DrawMode;
extern long long D_005392D8;
extern long long XLib_alphaBlendModes;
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
void GuiWidget_onRender(void* self); unsigned char SKL_FindRace(void* a); int SKL_FindSex(void* a); void GuiAgentDisplay_onRender(Self* self);
}

#define SLOT(i) ((Slot*)(gXLib + (i) * 0x110))
#define STK(i) ((M*)(gXLib + 0xA80 + (i) * 0x40))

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
    XLib_ClearZBuffer(gXLib);
    saved = g_DrawMode;
    *STK(D_00538C64 + 1) = *STK(D_00538C64);
    g_DrawMode = 0x15;
    D_00538C64++;
    D_005392D8 = XLib_alphaBlendModes;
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
    XLib_Restore(gXLib);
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
#include "root_mark_dirty_tree.h"
void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(void* n);
Plc* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* r);
void cQuatVec_opAssign(Plc* d, Plc* s);
void cQuatVec_InvertAssumingUnitQuat(Plc* p);
void cQuaternion_ctor_void(V4* q);
void cQuaternion_VU0Multiply(V4* a, V4* b, V4* c);
void cQuaternion_ctor_cQuaternionR(V4* d, V4* s);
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
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_HasChildren((RootDirtyNode*)self)) {
        RootDirtyIt it, end;
        cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Begin(&it, cTreeNode_cSkaAnimAnchor_TreeNodeData_Children((RootDirtyNode*)self));
        cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_End(&end, cTreeNode_cSkaAnimAnchor_TreeNodeData_Children((RootDirtyNode*)self));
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

/* merge_units: begin cSkaAnimAnchor_TreeNode_TellNeedToUpdate_2 */
#pragma push /* merge_units */
#include "region.h"

#include "types.h"
#include "root_mark_dirty_tree.h"

/* Mark a node and its children dirty. */
DEFINE_ROOT_MARK_DIRTY_TREE(cSkaAnimAnchor_TreeNode_TellNeedToUpdate_2)
static inline void merge_flush_cSkaAnimAnchor_TreeNode_TellNeedToUpdate_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSkaAnimAnchor_TreeNode_TellNeedToUpdate_2 */

/* merge_units: begin cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opMul_2 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiAgentInfo.cc. Functions are named by address
 * until real names are known.
 */


int cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opMul_2(char* self) {
    return *(int*)(self + 0);
}

void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_End_2(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}

void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Begin_2(Iter* out, PtrVec* v) {
    out->p = v->data;
}

void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Children_2(char* self) {
    return self + 180;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00362940(void) {}
#pragma pop /* merge_units */
/* merge_units: end cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opMul_2 */

/* merge_units: begin cTreeNode_cSkaAnimAnchor_TreeNodeData_HasChildren_2 */
#pragma push /* merge_units */
typedef struct ObjB8 { char pad[0xB8]; int v; } ObjB8;
/* Returns whether the field at +0xB8 is set. */
int cTreeNode_cSkaAnimAnchor_TreeNodeData_HasChildren_2(ObjB8* o) { return !(o->v == 0); }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00362990(void) {}
#pragma pop /* merge_units */
/* merge_units: end cTreeNode_cSkaAnimAnchor_TreeNodeData_HasChildren_2 */

/* merge_units: begin func_003629B0 */
#pragma push /* merge_units */
typedef struct QPair { Q a; Q b; } QPair;

#pragma peephole off
/* Copies a pair of quadwords and returns the destination (unit built with the peephole pass off). */
QPair* QPair_opAssign_3629B0(QPair* dst, QPair* src)
{
    dst->a = src->a;
    dst->b = src->b;
    return dst;
}
#pragma peephole reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003629B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003629B0 */

/* merge_units: begin func_003629D0 */
#pragma push /* merge_units */
typedef struct F8Plc { Vec4 q; Vec4 pos; } F8Plc;
typedef struct F8RootW { F8Plc world; char pad20[0x30]; F8Plc local; } F8RootW;
typedef struct F8Root { char pad0[0xA0]; unsigned char dirty; char padA1[0xF]; struct F8Root* parent; } F8Root;
#if 0 /* merge_units */
extern F8RootW* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(void* self);
#endif /* merge_units */
void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(void*); /* merge_units */

extern void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(void* r);
#if 0 /* merge_units */
extern void cSkaAnimAnchor_TreeNode_UpdateTransform(F8Root* r);
#endif /* merge_units */
void cSkaAnimAnchor_TreeNode_UpdateTransform(void*); /* merge_units */

#if 0 /* merge_units */
extern Vec4* cQuaternion_opAssign(Vec4* d, Vec4* s);
#endif /* merge_units */
void* cQuaternion_opAssign(void*, void*); /* merge_units */

#if 0 /* merge_units */
extern Vec4* cVector_opAssign(Vec4* d, Vec4* s);
#endif /* merge_units */
void* cVector_opAssign(void*, void*); /* merge_units */

#if 0 /* merge_units */
extern void* cQuatVec_Rotation(F8Plc* p);
#endif /* merge_units */
void* cQuatVec_Rotation(void*); /* merge_units */

#if 0 /* merge_units */
extern void* cQuatVec_Translation(F8Plc* p);
#endif /* merge_units */
void* cQuatVec_Translation(void*); /* merge_units */

#if 0 /* merge_units */
extern void cQuatVec_Rotate(F8RootW* w, void* q);
#endif /* merge_units */
void cQuatVec_Rotate(void*, void*); /* merge_units */

#if 0 /* merge_units */
extern void cQuatVec_Translate(F8RootW* w, void* pos);
#endif /* merge_units */
void cQuatVec_Translate(void*, void*); /* merge_units */

static inline void F8PlcCopy(F8Plc* d, F8Plc* s)
{ extern Vec4* cQuaternion_opAssign(Vec4* d, Vec4* s); extern Vec4* cVector_opAssign(Vec4* d, Vec4* s); /* merge_units */
    cQuaternion_opAssign(&d->q, &s->q);
    cVector_opAssign(&d->pos, &s->pos);
}
F8RootW* Root_GetWorldPlacement_3629D0(F8Root* r)
{ extern F8RootW* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(void* self); extern void cSkaAnimAnchor_TreeNode_UpdateTransform(F8Root* r); extern void* cQuatVec_Rotation(F8Plc* p); extern void* cQuatVec_Translation(F8Plc* p); extern void cQuatVec_Rotate(F8RootW* w, void* q); extern void cQuatVec_Translate(F8RootW* w, void* pos); /* merge_units */
    F8Root* p = r->parent;
    if (p != 0) {
        if (p && r->dirty) {
            F8Plc* pp;
            F8Plc* local;
            F8RootW* world;
            F8RootW* w;
            if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(p)) {
                cSkaAnimAnchor_TreeNode_UpdateTransform(p);
                pp = &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(p)->world;
            } else {
                pp = &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(p)->local;
            }
            F8PlcCopy(&cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r)->world, &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r)->local);
            w = cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r);
            cQuatVec_Rotate(w, cQuatVec_Rotation(pp));
            cQuatVec_Translate(w, cQuatVec_Translation(pp));
            r->dirty = 0;
        }
        return (F8RootW*)r;
    }
    return (F8RootW*)&((F8RootW*)r)->local;
}
static inline void merge_flush_func_003629D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003629D0 */

/* merge_units: begin func_00362AE0 */
#pragma push /* merge_units */
void* Identity_362AE0(void* self) {
    return self;
}
static inline void merge_flush_func_00362AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00362AE0 */

/* merge_units: begin func_00362AF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
static inline void QRot_362AF0(V4* v, V4* q) {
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
static inline void VAdd3_362AF0(V4* s, V4* d) {
    asm {
        lqc2 vf1, 0x0(d)
        lqc2 vf2, 0x0(s)
        vadd.xyz vf1, vf1, vf2
        sqc2 vf1, 0x0(d)
    }
}
static inline void QC_362AF0(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct Nd_362AF0 { Plc world; char pad20[0x30]; Plc local; char pad70[0x30]; unsigned char dirty; char padA1[0xF]; Nd_362AF0* parent; };
extern "C" {
#if 0 /* merge_units */
void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(void* n);
#endif /* merge_units */
namespace mu_func_00362AF0 { extern "C" void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(void* n); } /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void mu_func_00362AF0::cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void /* merge_units */



#if 0 /* merge_units */
void cSkaAnimAnchor_TreeNode_UpdateTransform(Nd_362AF0* n);
#endif /* merge_units */
namespace mu_func_00362AF0 { extern "C" void cSkaAnimAnchor_TreeNode_UpdateTransform(Nd_362AF0* n); } /* merge_units */
#define cSkaAnimAnchor_TreeNode_UpdateTransform mu_func_00362AF0::cSkaAnimAnchor_TreeNode_UpdateTransform /* merge_units */



#if 0 /* merge_units */
Nd_362AF0* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(Nd_362AF0* n);
#endif /* merge_units */
namespace mu_func_00362AF0 { extern "C" Nd_362AF0* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(Nd_362AF0* n); } /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void mu_func_00362AF0::cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void /* merge_units */



#if 0 /* merge_units */
void cQuaternion_opAssign(V4* d, V4* s);
#endif /* merge_units */
namespace mu_func_00362AF0 { extern "C" void cQuaternion_opAssign(V4* d, V4* s); } /* merge_units */
#define cQuaternion_opAssign mu_func_00362AF0::cQuaternion_opAssign /* merge_units */



#if 0 /* merge_units */
void cVector_opAssign(V4* d, V4* s);
#endif /* merge_units */
namespace mu_func_00362AF0 { extern "C" void cVector_opAssign(V4* d, V4* s); } /* merge_units */
#define cVector_opAssign mu_func_00362AF0::cVector_opAssign /* merge_units */



#if 0 /* merge_units */
V4* cQuatVec_Rotation(Plc* p);
#endif /* merge_units */
namespace mu_func_00362AF0 { extern "C" V4* cQuatVec_Rotation(Plc* p); } /* merge_units */
#define cQuatVec_Rotation mu_func_00362AF0::cQuatVec_Rotation /* merge_units */



#if 0 /* merge_units */
V4* cQuatVec_Translation(Plc* p);
#endif /* merge_units */
namespace mu_func_00362AF0 { extern "C" V4* cQuatVec_Translation(Plc* p); } /* merge_units */
#define cQuatVec_Translation mu_func_00362AF0::cQuatVec_Translation /* merge_units */



#if 0 /* merge_units */
void cQuatVec_Rotate(Plc* p, V4* q);
#endif /* merge_units */
namespace mu_func_00362AF0 { extern "C" void cQuatVec_Rotate(Plc* p, V4* q); } /* merge_units */
#define cQuatVec_Rotate mu_func_00362AF0::cQuatVec_Rotate /* merge_units */



#if 0 /* merge_units */
void cQuatVec_Translate(Plc* p, V4* v);
#endif /* merge_units */
namespace mu_func_00362AF0 { extern "C" void cQuatVec_Translate(Plc* p, V4* v); } /* merge_units */
#define cQuatVec_Translate mu_func_00362AF0::cQuatVec_Translate /* merge_units */



void cQuaternion_ctor_void(V4* q);
void cQuaternion_VU0Multiply(V4* a, V4* b, V4* c);
void cQuaternion_ctor_cQuaternionR(V4* d, V4* s);
}
static inline Plc* WorldX(Nd_362AF0* n)
{
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(n)) {
        cSkaAnimAnchor_TreeNode_UpdateTransform(n);
        return &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(n)->world;
    }
    return &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(n)->local;
}
static inline void Refresh(Nd_362AF0* n)
{
    Nd_362AF0* gp = n->parent;
    if (gp && n->dirty) {
        Plc* gw = WorldX(gp);
        Plc* w;
        Plc* l = &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(n)->local;
        w = &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(n)->world;
        cQuaternion_opAssign(&w->rot, &l->rot);
        cVector_opAssign(&w->pos, &l->pos);
        Plc* w2 = &cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(n)->world;
        cQuatVec_Rotate(w2, cQuatVec_Rotation(gw));
        cQuatVec_Translate(w2, cQuatVec_Translation(gw));
        n->dirty = 0;
    }
}
static inline Plc* World(Nd_362AF0* n)
{
    if (n->parent) {
        Refresh(n);
        return &n->world;
    }
    return &n->local;
}
extern "C" void Root_RefreshWorldCache_362AF0(Nd_362AF0* self)
{
    Nd_362AF0* par = self->parent;
    if (par && self->dirty) {
        Plc* pw = World(par);
        { Plc* s = &self->local; QC_362AF0(&self->world.rot, &s->rot); QC_362AF0(&self->world.pos, &s->pos); }
        V4 r;
        V4 m;
        cQuaternion_ctor_void(&m);
        cQuaternion_VU0Multiply(&m, &pw->rot, &self->world.rot);
        cQuaternion_ctor_cQuaternionR(&r, &m);
        { void* xx = &r; /* dead on purpose: retail keeps this addiu */ }
        V4* v = &self->world.pos;
        QC_362AF0(&self->world.rot, &r);
        QRot_362AF0(v, &pw->rot);
        VAdd3_362AF0(&pw->pos, &self->world.pos);
        self->dirty = 0;
    }
}
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void /* merge_units */
#undef cSkaAnimAnchor_TreeNode_UpdateTransform /* merge_units */
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void /* merge_units */
#undef cQuaternion_opAssign /* merge_units */
#undef cVector_opAssign /* merge_units */
#undef cQuatVec_Rotation /* merge_units */
#undef cQuatVec_Translation /* merge_units */
#undef cQuatVec_Rotate /* merge_units */
#undef cQuatVec_Translate /* merge_units */
static inline void merge_flush_func_00362AF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00362AF0 */

/* merge_units: begin cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_3 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiAgentInfo.cc. Functions are named by address
 * until real names are known.
 */


int cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_3(char* self) {
    return *(int*)(self + 176);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00362CE0(void) {}
#pragma pop /* merge_units */
/* merge_units: end cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void_3 */

/* merge_units: begin func_00362CF0 */
#pragma push /* merge_units */
#pragma peephole off

typedef struct Obj40 { char pad[0x40]; Q v; } Obj40;

/* Copies a quadword into the object's field at +0x40. */
void Obj40_SetQuad40_362CF0(Obj40* obj, Q* v)
{
    obj->v = *v;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00362CF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00362CF0 */

/* merge_units: begin func_00362D00 */
#pragma push /* merge_units */
typedef struct S362D00 { char pad[0x7C]; float angle; char pad80[0x4E0 - 0x80]; float speed; } S362D00;
extern void GuiWidget_onAdvanceTime(S362D00* self, float dt);
#pragma opt_propagation off
void GuiAgentDisplay_onAdvanceTime(S362D00* self, float dt) {
#if !REGION_PAL && !REGION_KOR
    GuiWidget_onAdvanceTime(self, dt);
#endif
    self->angle += 3.1415927f * (dt / 30.0f) * self->speed;
    if (self->angle > 3.1415927f) self->angle -= 6.2831855f;
    else if (self->angle < -3.1415927f) self->angle += 6.2831855f;
#if REGION_PAL || REGION_KOR
    GuiWidget_onAdvanceTime(self, dt);
#endif
}
static inline void merge_flush_func_00362D00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00362D00 */

/* merge_units: begin func_00362DC0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop
#include "vslot_pad.h"

#pragma cplusplus on
#pragma inline_depth(10)
#pragma opt_loop_invariants on
#pragma opt_propagation off
#pragma opt_dead_assignments off
#pragma opt_common_subs on

/* GuiAgentDisplay_onWake: (re)builds the front-end agent model of the agent display widget:
 * camera and turntable matrices, appearance copied from the widget's block, body model,
 * collision spheres, idle animation, and the default display parameters.
 * Same model set-up as GuiAgentModify_ctor (GuiAgentModify/GuiAgentModify_ctor.c). */

struct V4_A1 { float x, y, z, w; };
struct M4_A1 { float m[4][4]; } __attribute__((aligned(16)));
struct M4Q_A1 { __int128 r[4]; };
static inline void M4Cp_A1(M4Q_A1* d0, const M4Q_A1* s0) { M4Q_A1* d = d0; __int128 qa, qb; const M4Q_A1* s = s0; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
struct Ent_A1 { __int128 a; __int128 b; };
struct Name_A1 { char s[16]; };
struct Sph_A1 { char pad[0x20]; };
struct SVec_A1 { char pad[0x10]; };
struct Word_A1 { int w; };
struct H_A1 { char pad[0xC]; int serial; };

class Xf_A1 {
public:
    VPAD2(a) virtual void SetMtx(M4_A1* m);
};

struct Man_A1 {
    char pad0[0x40];
    char app[0x30];
    char name[0x10];
    Ent_A1 e[(0x23C0 - 0x80) / 0x20];
    unsigned short cnt;
    char pad23C2[0x23F0 - 0x23C2];
    float f23F0;
    float f23F4;
    char pad23F8[0x2BD0 - 0x23F8];
    int f2BD0;
    char pad2BD4[0x2C04 - 0x2BD4];
    void* f2C04;
    char pad2C08[0x2C0D - 0x2C08];
    signed char b2C0D;
    char pad2C0E[0x2C11 - 0x2C0E];
    unsigned char b2C11;
    char pad2C12[0x2D70 - 0x2C12];
    H_A1* f2D70;
    int f2D74;
    char pad2D78[8];
    V4_A1 pos;
    char pad2D90[4];
    short s2D94;
    char pad2D96[0xA];
    unsigned char b2DA0;
};

class Model_A1 {
public:
    VPAD8(a) VPAD4(b) VPAD2(c) virtual void SetMtx(M4_A1* m);
    VPAD4(d) VPAD2(e) virtual void Init(int a);
    char pad4[0x4C];
    Xf_A1* xf;
    char pad54[0xC];
    Man_A1 man;
};

struct Blk_A1 { char d[0x440]; };
struct GDef_A1 { Name_A1 name; int i; float f[7]; };

struct Self_A1 {
    void* vt;
    char pad4[0x48 - 0x4];
    Model_A1* model;
    char pad4C[0x50 - 0x4C];
    Name_A1 name;
    int i60;
    float f64[7];
    char pad80[0xA0 - 0x80];
    Blk_A1 app;
    float speed;
};

extern "C" {
extern char D_004BBA00[];
extern char D_004BBA10[];
extern void* gAnimationSet;
extern GDef_A1 D_0056F9B0;
#if 0 /* merge_units */
void GuiWidget_onAdd(Self_A1* self);
#endif /* merge_units */
int GuiWidget_onAdd(...); /* merge_units */
namespace mu_func_00362DC0 { extern "C" void GuiWidget_onAdd(Self_A1* self); } /* merge_units */
#define GuiWidget_onAdd mu_func_00362DC0::GuiWidget_onAdd /* merge_units */

float SIN(float a);
float COS(float a);
void cMatrix_Set_ColumnMajorForm(M* m, float a, float b, float c, float d, float e, float f, float g, float h, float i);
unsigned short SKL_CountAttribs(void* app);
unsigned short SKL_AddBlankParts(void* app, unsigned short n);
void cMan_SortParts(Man_A1* m);
int SKL_FindSex(void* app);
void cSKM_GOBJ_ResetSkeleton(Model_A1* m, char* name);
void Libc_Strcpy(char* d, const char* s);
void cArrayCapacity_ctor(Word_A1* w, int n);
void cArray_cSkeletonBBoxContributionPtr_ctor(SVec_A1* v, Word_A1* w, unsigned char f);
V4_A1* cVector_ctor_float_float_float_float(V4_A1* v, float x, float y, float z, float w);
void cSkeletonBBoxContribution_ctor(Sph_A1* s, int bone, float r, V4_A1* off);
void cArray_cSkeletonBBoxContributionPtr_PushBackActual(SVec_A1* v, Sph_A1** p);
void* cSkeletonBBoxContribution_dtor(void* s, short f);
void* cSKM_GOBJ_GetSkeleton_void_2(Model_A1* m);
void cSkeleton_ResetBBoxContributors(void* n, SVec_A1* v);
void* cArray_cSkeletonBBoxContributionPtr_dtor(void* v, short f);
void cSkaParams_HandleNewAnimationSet(void* a, void* b);
void cSkaSystem_SetInitialAnimation(void* a);
void cMan_SetGunOffsets(Man_A1* m);
void cMan_GetTextureIDs(Man_A1* m);
void cMan_BuildMan(Man_A1* m, int flag);
void cMan_SetBoneSet(Man_A1* m, int a);
void GuiAgentDisplay_onWake(Self_A1* self);
}

/* quadword block copy (addi loop counter, hand-scheduled delay slot): not expressible in C */
static inline void QCopy_A1(void* d0, void* s0, int n0) { int n = n0; void* d = d0; void* s = s0;
    asm {
        .set noreorder
    loop:
        lq $v0, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, loop
        sq $v0, -0x10(d)
        .set reorder
    }
}

static inline Man_A1* MANP_A1(Model_A1* m) { return &m->man; }
static inline char* APP_A1(Man_A1* m) { return m->app; }
static inline char* NAME_A1(Man_A1* m) { return m->name; }
static inline V4_A1* Splat_A1(V4_A1* t, float) { float z = 0.0f; return cVector_ctor_float_float_float_float(t, z, z, z, z); }
static inline void Spheres_A1(Model_A1* md)
{
            Word_A1 w;
            {
                SVec_A1 vec;
                Sph_A1 arr[12];
                V4_A1 t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
                int k;
                cArrayCapacity_ctor(&w, 0x15);
                cArray_cSkeletonBBoxContributionPtr_ctor(&vec, &w, 1);
                cSkeletonBBoxContribution_ctor(&arr[0], 0, 0.75f, Splat_A1(&t0, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[1], 4, 0.41666666f, Splat_A1(&t1, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[2], 6, 0.41666666f, Splat_A1(&t2, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[3], 0xC, 0.75f, Splat_A1(&t3, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[4], 0x10, 0.75f, Splat_A1(&t4, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[5], 0xE, 1.0f, Splat_A1(&t5, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[6], 0xD, 0.33333334f, Splat_A1(&t6, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[7], 0xF, 0.33333334f, Splat_A1(&t7, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[8], 0x11, 0.33333334f, Splat_A1(&t8, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[9], 0x12, 0.33333334f, Splat_A1(&t9, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[10], 0x13, 0.6666667f, Splat_A1(&t10, 0.0f));
                cSkeletonBBoxContribution_ctor(&arr[11], 0x14, 0.6666667f, Splat_A1(&t11, 0.0f));
                for (k = 0; k < 12; k++) {
                    Sph_A1* sp; Sph_A1** pp = &sp; sp = &arr[k]; cArray_cSkeletonBBoxContributionPtr_PushBackActual(&vec, pp);
                }
                cSkeletonBBoxContribution_dtor(&arr[11], -1);
                cSkeletonBBoxContribution_dtor(&arr[10], -1);
                cSkeletonBBoxContribution_dtor(&arr[9], -1);
                cSkeletonBBoxContribution_dtor(&arr[8], -1);
                cSkeletonBBoxContribution_dtor(&arr[7], -1);
                cSkeletonBBoxContribution_dtor(&arr[6], -1);
                cSkeletonBBoxContribution_dtor(&arr[5], -1);
                cSkeletonBBoxContribution_dtor(&arr[4], -1);
                cSkeletonBBoxContribution_dtor(&arr[3], -1);
                cSkeletonBBoxContribution_dtor(&arr[2], -1);
                cSkeletonBBoxContribution_dtor(&arr[1], -1);
                cSkeletonBBoxContribution_dtor(&arr[0], -1);
                cSkeleton_ResetBBoxContributors(cSKM_GOBJ_GetSkeleton_void_2(md), &vec);
                cArray_cSkeletonBBoxContributionPtr_dtor(&vec, -1);
            }
}
static inline void QAsgB_A1(void* d0, const void* s0) { void* d = d0; const void* s = s0; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s) : "memory"); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
static inline char* Buf_A1(Model_A1* m) { return (char*)m + 0x2E50; }
static inline void SetF_A1(Model_A1* md, float v) { md->man.f23F0 = v; }
static inline int& Neg1_A1(int& d) { d = -1; return d; }
static inline int& Ser_A1(H_A1* o, int& d) { return *(o ? &o->serial : &Neg1_A1(d)); }
static inline void SetS_A1(Model_A1* md, short v) { md->man.s2D94 = v; }
static inline void SetB_A1(Model_A1* md, unsigned char v) { md->man.b2C11 = v; }
static inline void Tail_A1(Self_A1* self, V4_A1& v)
{
    int d;
            {
                Spheres_A1(self->model);
            }
            {
                void** an;
                void* a = gAnimationSet;
                an = (void**)((char*)self->model + 0x2EC0);
                cSkaParams_HandleNewAnimationSet(an + 4, a);
                *an = a;
                cSkaSystem_SetInitialAnimation(an);
            }
            {
                SetF_A1(self->model, 1.0f);
                self->model->man.f23F4 = 0.0f;
                cMan_SetGunOffsets(&self->model->man);
            }
            {
                Man_A1* m;
                v.x = 0.0f; v.y = 30.0f; v.z = 0.0f; v.w = 1.0f;
                { Model_A1* md = self->model; md->man.f2D70 = 0; m = &md->man; }
                m->f2D74 = Ser_A1(0, d);
                { QAsgB_A1(&m->pos, &v); m->pos.w = 1.0f; }
            }
            { Man_A1* mm = &self->model->man; mm->b2DA0 = 1; }
            cMan_GetTextureIDs(&self->model->man);
            {
                int c;
                Model_A1* m;
                c = 1; m = self->model; m->man.f2BD0 = c;
                cMan_BuildMan(&self->model->man, 1);
            }
            cMan_SetBoneSet(&self->model->man, -1);
            {
                SetS_A1(self->model, 0);
                SetB_A1(self->model, 1);
            }
}
extern "C" void GuiAgentDisplay_onWake(Self_A1* self)
{
    M4_A1 mtx;
    GuiWidget_onAdd(self);
    self->speed = 0.0f;
    {
        MANP_A1(self->model)->f2C04 = Buf_A1(self->model);
        {
            M4_A1 t;
            float one = 1.0f; float tz = -3.25f;
            t.m[0][0] = one; t.m[0][1] = 0.0f; t.m[0][2] = 0.0f; t.m[0][3] = 0.0f;
            t.m[1][0] = 0.0f; t.m[1][1] = one; t.m[1][2] = 0.0f; t.m[1][3] = 0.0f;
            t.m[2][0] = 0.0f; t.m[2][1] = 0.0f; t.m[2][2] = one; t.m[2][3] = 0.0f;
            t.m[3][0] = 0.0f; t.m[3][1] = 0.0f; t.m[3][2] = tz; t.m[3][3] = one;
            M4Cp_A1((M4Q_A1*)&mtx, (M4Q_A1*)&t);
        }
        self->model->SetMtx(&mtx);
    }
    {
        Xf_A1* xf = self->model->xf;
        M4_A1 rot;
        float s = SIN(0.0f);
        float c = COS(0.0f);
        { M4_A1* pr = &rot; float z = 0.0f; cMatrix_Set_ColumnMajorForm((M*)pr, c, -s, z, s, c, z, z, z, 1.0f); }
        { M4_A1* pr = &rot; xf->SetMtx(pr); }
    }
    QCopy_A1(APP_A1(MANP_A1(self->model)), &self->app, 0x44);
    {
        Man_A1* m = &self->model->man;
        m->cnt = SKL_CountAttribs(m->app);
    }
    {
        Man_A1* m = &self->model->man;
        m->cnt = SKL_AddBlankParts(m->app, m->cnt);
    }
    cMan_SortParts(&self->model->man);
    {
        char* nm; if (SKL_FindSex(APP_A1(&self->model->man)) == 0) nm = D_004BBA00; else { nm = D_004BBA10; asm { .set reorder } }
        cSKM_GOBJ_ResetSkeleton(self->model, nm);
        Libc_Strcpy(NAME_A1(&self->model->man), nm);
    }
    self->model->Init(1);
    { V4_A1 v; Tail_A1(self, v); }
    self->name = D_0056F9B0.name;
    self->i60 = D_0056F9B0.i;
    self->f64[0] = D_0056F9B0.f[0];
    self->f64[1] = D_0056F9B0.f[1];
    self->f64[2] = D_0056F9B0.f[2];
    self->f64[3] = D_0056F9B0.f[3];
    self->f64[4] = D_0056F9B0.f[4];
    self->f64[5] = D_0056F9B0.f[5];
    self->f64[6] = D_0056F9B0.f[6];
    self->f64[1] = 0.75f;
    self->f64[2] = 11.5f;
    self->f64[3] = 0.3f;
}
#undef GuiWidget_onAdd /* merge_units */
static inline void merge_flush_func_00362DC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00362DC0 */

/* merge_units: begin func_003634D0 */
#pragma push /* merge_units */
typedef struct Tmp { char pad[0x48]; } Tmp;
typedef struct Def { char pad[4]; char name[0x50]; int count1; int count2; } Def;
typedef struct S { char pad[0x24]; Def* def; char p2[0x50]; char list1[0x10]; char list2[0x18]; char sub[1]; } S;
typedef struct AnchorWorldPair { int a, b; } AnchorWorldPair;
extern void cSkaAnimAnchorList_Reset(void*, void*);
extern void cSplinedMotion_Scalar0To1_ctor(Tmp*);
extern void cSkaSliderValue_opAssign(Tmp*, float);
extern void std_vector_imp_cSkaSliderValue_resize(void*, int, Tmp*);
extern void cSplinedMotion_Scalar0To1_dtor(void*, int);
extern void std_vector_imp_cSkaSwitchValue_resize(void*, int, AnchorWorldPair*);
/* Binds a definition: copies its name and fills both lists with default entries. */
void Model_Attach_3634D0(S* s, Def* def)
{
    Tmp tmp;
    AnchorWorldPair p;
    s->def = def;
    cSkaAnimAnchorList_Reset(s->sub, def->name);
    cSplinedMotion_Scalar0To1_ctor(&tmp);
    cSkaSliderValue_opAssign(&tmp, 0.0f);
    std_vector_imp_cSkaSliderValue_resize(s->list1, def->count1, &tmp);
    cSplinedMotion_Scalar0To1_dtor(&tmp, -1);
    p.a = 0;
    p.b = 0;
    std_vector_imp_cSkaSwitchValue_resize(s->list2, def->count2, &p);
}
static inline void merge_flush_func_003634D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003634D0 */

/* merge_units: begin cSkaSwitchValue_dtor_2 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "trivial_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "anim_channel_dtor.h"
#pragma pop

#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cSkaSwitchValue_dtor_2)
static inline void merge_flush_cSkaSwitchValue_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSkaSwitchValue_dtor_2 */

/* merge_units: begin cSkaSliderValue_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Anim channel destructor, optionally delete. */
DEFINE_ANIM_CHANNEL_DTOR_DEEP(cSkaSliderValue_dtor_2)
static inline void merge_flush_cSkaSliderValue_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSkaSliderValue_dtor_2 */

/* merge_units: begin cSplinedMotion_QuaternionLERP_dtor */
#pragma push /* merge_units */
#pragma cplusplus on

/* Anim channel destructor, optionally delete. */
DEFINE_ANIM_CHANNEL_DTOR(cSplinedMotion_QuaternionLERP_dtor)
static inline void merge_flush_cSplinedMotion_QuaternionLERP_dtor(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_QuaternionLERP_dtor */

/* merge_units: begin func_00363680 */
#pragma push /* merge_units */
#ifndef GUIAGENTINFO_TYPES_H
#define GUIAGENTINFO_TYPES_H

/*
 * Types used by GuiAgentInfo.cc (agent info / stats screen) and the template
 * helpers emitted into it. Offsets come from the matched code.
 */

#include "types.h"

/* Scalar curve storage embedded at +0x18 of curve channels (0x18 bytes). */
typedef struct CurveSegment {
    char pad[0x18];
} CurveSegment;

/* Base of AnimChannel (constructed with base table 0x004DA380). */
typedef struct CurveChannel {
    void* vtable;
    float previous;         /* +0x04 */
    float current;          /* +0x08 */
    float target;           /* +0x0C */
    float rate;             /* +0x10 */
    float damping;          /* +0x14 */
    CurveSegment segment;   /* +0x18 */
    char binding[8];        /* +0x30 bound to segment */
} CurveChannel;

/* Normalized animation channel (0x3C bytes, table 0x004DA840). */
typedef struct AnimChannel {
    CurveChannel base;
    unsigned char wrap;     /* +0x38 */
    char pad39[3];
} AnimChannel;

/* 3x4 float block (three rows of xyzw). */

/* Object holding a 4x4-style matrix at +0x10 whose first three rows are set
 * from a Mtx34 (rows copied xyz first, then the w column). */
typedef struct MtxHolder {
    char pad00[0x10];
    float m[3][4];          /* +0x10 */
} MtxHolder;

/* Pair constructed as (value, 0). */
typedef struct ValuePair {
    int value;
    int unk04;
} ValuePair;

/* Range-like record whose five float fields get shifted by the same offset. */
typedef struct ShiftRange {
    int unk00;
    float unk04;
    float unk08;
    int unk0C;
    float unk10;
    int unk14;
    float unk18;
    int unk1C;
    float unk20;
} ShiftRange;

#endif


/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of Curve: only the slots used here are named (vtable offset in comments). */
struct Curve {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual float Evaluate(); /* +0x14 */
    float start;   /* +0x04 */
    float current; /* +0x08 */
    float value;   /* +0x0C */
    float target;  /* +0x10 */
};

/* Sets start/current/target to v, re-evaluates the value (virtual +0x14) and returns self. */
extern "C" Curve* AnimChannels_ClearCount_363680(Curve* self, float v)
{
    self->target = v;
    self->current = v;
    self->start = v;
    self->value = self->Evaluate();
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00363680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00363680 */

/* merge_units: begin func_003636C0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiAgentInfo.cc. Functions are named by address
 * until real names are known.
 */


extern int cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_ctor(void* binding, CurveSegment* segment);
extern int cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_float(CurveSegment* segment, int from, int to, float t);
#pragma explicit_zero_data on
static float D_00492EE8 = 0.0f;
#pragma explicit_zero_data reset
static const float dat_00492EF0[24] = { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 2.8026e-45f, 0.0f, 2.8026e-45f, 0.0f, 2.8026e-45f, 0.0f, 2.8026e-45f, 0.0f, 2.8026e-45f, 0.0f, 0.0f, 0.0f };
extern char cSplinedMotion_float_vtable[];   /* CurveChannel base vtable */
extern char cSplinedMotion_Scalar0To1_vtable[];   /* AnimChannel vtable */

/* AnimChannel constructor (inline copy emitted in this unit). */
AnimChannel* AnimChannel_Ctor(AnimChannel* self) {
    self->base.vtable = cSplinedMotion_float_vtable;
    self->base.previous = D_00492EE8;
    self->base.current = D_00492EE8;
    self->base.target = (*(float*)dat_00492EF0);
    self->base.rate = D_00492EE8;
    self->base.damping = 0.0f;
    cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_float(&self->base.segment, (int)&D_00492EE8, (int)&(*(float*)dat_00492EF0), 0.0f);
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_ctor(self->base.binding, &self->base.segment);
    self->base.vtable = cSplinedMotion_Scalar0To1_vtable;
    self->wrap = 0;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003636C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003636C0 */

/* merge_units: begin cIkRoutine_dtor_void_2 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "anim_channel_base_dtor.h"
#pragma pop
#pragma push
#pragma cplusplus on
#pragma pop

#pragma cplusplus on

/* AnimChannelBase destructor, optionally delete. */
DEFINE_ANIM_CHANNEL_BASE_DTOR(cIkRoutine_dtor_void_2)
static inline void merge_flush_cIkRoutine_dtor_void_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cIkRoutine_dtor_void_2 */

/* merge_units: begin func_003637B0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(GuiAgentInfo_TrivialDtor_3637B0)
static inline void merge_flush_func_003637B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003637B0 */

/* merge_units: begin func_00363800 */
#pragma push /* merge_units */
ValuePair* ValuePair_ctor_363800(ValuePair* self, int value) {
    self->value = value;
    self->unk04 = 0;
    return self;
}
static inline void merge_flush_func_00363800(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00363800 */

/* merge_units: begin func_00363810 */
#pragma push /* merge_units */
#pragma cplusplus on
inline void* operator new(unsigned int, void* p) { return p; }
struct Key_3810b { float v; float s; Key_3810b() {} };
struct Crv_3810b { Key_3810b k[2]; float dur; float inv; };
/* constant curve: both keys = (*a, *b * dur), store duration and its inverse */
#pragma push
#pragma opt_unroll_loops off
extern "C" Crv_3810b* Curve_InitConstant_363810(Crv_3810b* c, float* a, float* b, float dur)
{
    float va = *a; float vs = *b * dur;
    { Key_3810b* e = c->k; do { new (e) Key_3810b; } while (++e != c->k + 2); }
    c->k[0].v = va;
    c->k[0].s = vs;
    c->k[1].v = va;
    c->k[1].s = vs;
    c->dur = dur;
    c->inv = (dur != 0.0f) ? 1.0f / dur : 0.0f;
    return c;
}
#pragma pop
static inline void merge_flush_func_00363810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00363810 */

/* merge_units: begin func_00363890 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(GuiAgentInfo_TrivialDtor_363890)
static inline void merge_flush_func_00363890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00363890 */

/* merge_units: begin func_003638E0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(GuiAgentInfo_TrivialDtor_3638E0)
static inline void merge_flush_func_003638E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003638E0 */

/* merge_units: begin cArray_cSkeletonBBoxContributionPtr_dtor_5 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_cSkeletonBBoxContributionPtr_dtor_5, std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor)
static inline void merge_flush_cArray_cSkeletonBBoxContributionPtr_dtor_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_cSkeletonBBoxContributionPtr_dtor_5 */

/* merge_units: begin std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_363990 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_363990)
static inline void merge_flush_std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_363990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_363990 */

/* merge_units: begin func_00363A80 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)

/* Byte-identical clone of cSkeleton::ResetBBoxContributors (0x290610; prototype SCUS_973.97 0x27C1F0). */

struct cVector {
    float x, y, z, w;
} __attribute__((aligned(16)));

struct cBone_SkeletonBBoxContribution {
    unsigned char isActive;
    unsigned char needsUpdate;
    char pad02[2];
    float radius;
    char pad08[8];
    cVector offset;
};

struct cBone { char pad[0x150]; cBone_SkeletonBBoxContribution skeletonBBoxContribution; char pad2[0x1D0 - 0x170]; };

struct cSkeletonBBoxContribution { int boneIndex; int pad4; float radius; int padC; cVector offset; };

struct BoneVec { int unk0; int count; cBone* data; };

struct cSkeleton {
    void* skeletonData;
    char boneScales[0x10];
    unsigned char isActive;
    char pad15[3];
    BoneVec boneList;
};

struct ContribVec;

struct WrapB {
    cBone* p;
    WrapB(cBone* q) : p(q) {}
    WrapB(const WrapB& o) : p(o.p) {}
};

struct WrapC {
    /* volatile: each use re-reads the iterator from its stack slot (prototype locals at 0x90-0x9C),
       in source order, as retail does */
    const cSkeletonBBoxContribution** volatile p;
    WrapC(const WrapC& o) : p(o.p) {}
};

struct Iterator {
    WrapB mIterator;
    Iterator(const WrapB& w) : mIterator(w) {}
    cBone* base() const { return mIterator.p; }
    bool operator==(const Iterator& o) const { return mIterator.p == o.base(); }
    bool operator!=(const Iterator& o) const { return !(*this == o); }
    Iterator& operator++() { mIterator.p++; return *this; }
    cBone* operator->() const { return mIterator.p; }
};

struct ConstIterator {
    WrapC mIterator;
    ConstIterator(const WrapC& w) : mIterator(w) {}
    const cSkeletonBBoxContribution** base() const { return mIterator.p; }
    bool operator==(const ConstIterator& o) const { return mIterator.p == o.base(); }
    bool operator!=(const ConstIterator& o) const { return !(*this == o); }
    ConstIterator& operator++() { mIterator.p++; return *this; }
    const cSkeletonBBoxContribution* operator*() const { return *mIterator.p; }
    const cSkeletonBBoxContribution* Get() const { const cSkeletonBBoxContribution** q = mIterator.p; return *q; }
};

extern "C" {
extern signed char D_004E1D88;
extern cVector D_004E1D90;
cBone** std_vector_deleter_cBone_data_void(BoneVec* v);
const cSkeletonBBoxContribution** std_vector_imp_cSkeletonBBoxContributionPtr_1_begin(ContribVec* v);
const cSkeletonBBoxContribution** std_vector_imp_cSkeletonBBoxContributionPtr_1_end(ContribVec* v);
WrapC std_vector_cSkeletonBBoxContributionPtr_pointer2iterator(ContribVec* v, const cSkeletonBBoxContribution** const& raw);
void cBone_SkeletonBBoxContribution_dtor(cBone_SkeletonBBoxContribution* s, int flag);
void* opNew_uint_voidP(unsigned int size, void* p);
void cBone_SkeletonBBoxContribution_ctor(cBone_SkeletonBBoxContribution* s, cVector* v, float r);
cVector* cVector_ctor_cVectorR(cVector* d, const cVector* s);
}

inline void* operator new(unsigned int, void* p);

/* 128-bit cVector copy: lq/sq cannot be expressed in C here (a C-level 128-bit copy folds the
   address offsets and moves the load); volatile also keeps retail's less-optimised block shape. */
static inline void VA(void* d, const void* s) { __int128 t; asm volatile { lq t, 0(s)
 sq t, 0(d) } }

static inline const cVector& GetZeroF(float z)
{
    if (!D_004E1D88) {
        D_004E1D90.x = z;
        D_004E1D90.y = z;
        D_004E1D90.z = z;
        D_004E1D90.w = z;
        D_004E1D88 = 1;
    }
    return D_004E1D90;
}

static inline void InitContribF(cBone_SkeletonBBoxContribution* c, float z)
{
    c->isActive = 0;
    c->needsUpdate = 1;
    *(int*)&c->radius = 0;
    VA(&c->offset, &GetZeroF(z));
}

static inline WrapB BoneBegin(BoneVec* v) { return WrapB(*std_vector_deleter_cBone_data_void(v)); }
static inline WrapB BoneEnd(BoneVec* v) { return WrapB(*std_vector_deleter_cBone_data_void(v) + v->count); }
static inline WrapC CBegin(ContribVec* v) { return std_vector_cSkeletonBBoxContributionPtr_pointer2iterator(v, std_vector_imp_cSkeletonBBoxContributionPtr_1_begin(v)); }
static inline WrapC CEnd(ContribVec* v) { return std_vector_cSkeletonBBoxContributionPtr_pointer2iterator(v, std_vector_imp_cSkeletonBBoxContributionPtr_1_end(v)); }

/* The bone-list data pointer is read through a volatile pointer: plain C, it keeps retail's load
   order (the data load sits between the iterator loads). The scaled index is computed first, which
   gives retail's register choice. */
static inline cBone* volatile* DataRefV(BoneVec* v) { return (cBone* volatile*)&v->data; }
static inline cBone& AtI(BoneVec* v, int i) { int o = i * (int)sizeof(cBone); return *(cBone*)((char*)*DataRefV(v) + o); }

extern "C" void FrontEnd_SetNodeSpheres_363A80(cSkeleton* self, ContribVec* bboxContributors)
{
    if (0) { asm volatile { nop } } // less-optimised mode trigger (owner-approved idiom, emits nothing)
    if (self->isActive) {
        Iterator currBone(BoneBegin(&self->boneList));
        Iterator end(BoneEnd(&self->boneList));
        float z = 0.0f;
        for (; currBone != end; ++currBone) {
            cBone_SkeletonBBoxContribution* p = (cBone_SkeletonBBoxContribution*)operator new(0x20, &currBone->skeletonBBoxContribution);
            if (p) InitContribF(p, z);
        }
        ConstIterator currContribution(CBegin(bboxContributors));
        ConstIterator end2(CEnd(bboxContributors));
        for (; currContribution != end2; ++currContribution) {
            const cSkeletonBBoxContribution* pi = *currContribution;
            int idx = pi->boneIndex;
            const cSkeletonBBoxContribution* pr = currContribution.Get();
            float r = pr->radius;
            const cVector* src = &(*currContribution.base())->offset;
            cBone& currBone = AtI(&self->boneList, idx);
            cVector offv;
            VA(&offv, src);
            cVector& off = offv;
            cBone_SkeletonBBoxContribution* s = &currBone.skeletonBBoxContribution;
            cBone_SkeletonBBoxContribution_dtor(s, -1);
            s = (cBone_SkeletonBBoxContribution*)opNew_uint_voidP(0x20, s);
            if (s) {
                cVector t;
                cBone_SkeletonBBoxContribution_ctor(s, cVector_ctor_cVectorR(&t, &off), r);
            }
        }
    }
}
static inline void merge_flush_func_00363A80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00363A80 */

/* merge_units: begin func_00363CD0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop

#pragma opt_propagation off
#pragma peephole off
#pragma opt_common_subs off
typedef struct Obj290860 {
    unsigned char on;
    unsigned char zero;
    char pad02[2];
    float f;
    char pad08[8];
    Vec4 v;
} Obj290860;
static inline Vec4 CopyAsPoint_(Vec4* src) {
    Vec4 t;
    Vec4* p;
    t = *src;
    p = &t;
    p->w = 1.0f;
    return *p;
}
Obj290860* cBone_SkeletonBBoxContribution_ctor_00363CD0(Obj290860* o, Vec4* v, float f) {
    int k, fl; unsigned char r;
    o->on = 1;
    asm {
        .set noreorder
        lqc2 vf1, 0(v)
        vaddx.xyz vf1, vf1, vf0x
        and r, zero, zero
        ori k, zero, 0xE
        vnop
        vnop
        vnop
        vnop
        cfc2.ni fl, vi17
        bne k, fl, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    o->zero = r;
    o->f = f;
    { Vec4 tmp; Vec4* ps; Vec4* dst; tmp = CopyAsPoint_(v); dst = &o->v; ps = &tmp; *dst = *ps; }
    return o;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00363CD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00363CD0 */

/* merge_units: begin cBone_SkeletonBBoxContribution_dtor_2 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cBone_SkeletonBBoxContribution_dtor_2)
static inline void merge_flush_cBone_SkeletonBBoxContribution_dtor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cBone_SkeletonBBoxContribution_dtor_2 */

/* merge_units: begin std_vector_imp_cSkeletonBBoxContributionPtr_1_end_2 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiAgentInfo.cc. Functions are named by address
 * until real names are known.
 */


int* std_vector_imp_cSkeletonBBoxContributionPtr_1_end_2(PtrVec* v) {
    return v->data + v->count;
}

void std_vector_cSkeletonBBoxContributionPtr_pointer2iterator_2(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

int std_vector_imp_cSkeletonBBoxContributionPtr_1_begin_2(char* self) {
    return *(int*)(self + 8);
}

void* PtrAdd8_363DF0(char* self) {
    return self + 8;
}

void* cSKM_GOBJ_GetSkeleton_void_3(char* self) {
    return self + 11856;
}
static inline void merge_flush_std_vector_imp_cSkeletonBBoxContributionPtr_1_end_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkeletonBBoxContributionPtr_1_end_2 */

/* merge_units: begin func_00363E10 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(GuiAgentInfo_TrivialDtor_363E10)
static inline void merge_flush_func_00363E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00363E10 */

/* merge_units: begin cArray_cSkeletonBBoxContributionPtr_PushBackActual_2 */
#pragma push /* merge_units */
extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

/* push_back on a pointer vector. */
int cArray_cSkeletonBBoxContributionPtr_PushBackActual_2(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_cArray_cSkeletonBBoxContributionPtr_PushBackActual_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_cSkeletonBBoxContributionPtr_PushBackActual_2 */

/* merge_units: begin func_00363E80 */
#pragma push /* merge_units */
#include "loose01_types.h"

#pragma opt_propagation off
#pragma peephole off
#pragma opt_common_subs off
typedef struct Obj2909C0 {
    int a;
    unsigned char zero;
    char pad05[3];
    float f;
    char pad0c[4];
    Vec4 v;
} Obj2909C0;
Obj2909C0* cSkeletonBBoxContribution_ctor_00363E80(Obj2909C0* o, int a, Vec4* v, float f) {
    int k, fl; unsigned char r;
    o->a = a;
    asm {
        .set noreorder
        lqc2 vf1, 0(v)
        vaddx.xyz vf1, vf1, vf0x
        and r, zero, zero
        ori k, zero, 0xE
        vnop
        vnop
        vnop
        vnop
        cfc2.ni fl, vi17
        bne k, fl, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    o->zero = r;
    o->f = f;
    {
        /* inlined copy-as-point (w = 1) into tmp, then tmp -> o->v */
        Vec4 tmp; Vec4* ps; Vec4* dst; Vec4 t; Vec4* p;
        p = &t; t = *v; p->w = 1.0f;
        { Vec4* pt = &tmp; *pt = *p; }
        dst = &o->v; ps = &tmp; *dst = *ps;
    }
    return o;
}
static inline void merge_flush_func_00363E80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00363E80 */

/* merge_units: begin cArray_cSkeletonBBoxContributionPtr_ctor_2 */
#pragma push /* merge_units */
typedef struct ObjC0 {
    char pad[0xC];
    signed char flag;
} ObjC0;

extern void std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor(ObjC0*);
extern void std_vector_pod_int_reserve(ObjC0*, int);

/* Constructor: base init, then std_vector_pod_int_reserve(self, *src) and flag byte at +0xC. */
ObjC0* cArray_cSkeletonBBoxContributionPtr_ctor_2(ObjC0* o, int* src, int flag) {
    std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor(o);
    std_vector_pod_int_reserve(o, *src);
    o->flag = flag;
    return o;
}
static inline void merge_flush_cArray_cSkeletonBBoxContributionPtr_ctor_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_cSkeletonBBoxContributionPtr_ctor_2 */

/* merge_units: begin std_vector_cSkeletonBBoxContributionPtr_dtor_363F60 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cSkeletonBBoxContributionPtr_dtor_363F60)
static inline void merge_flush_std_vector_cSkeletonBBoxContributionPtr_dtor_363F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cSkeletonBBoxContributionPtr_dtor_363F60 */

/* merge_units: begin std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor_4 */
#pragma push /* merge_units */
Rel* std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor_4(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor_4 */

/* merge_units: begin func_00364070 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "owned_buffer8_dtor.h"

/* Free the owned buffer, optionally delete. */
DEFINE_OWNED_BUFFER8_DTOR(GuiAgentInfo_OwnedBufferDtor_364070, D_0049AF00)
static inline void merge_flush_func_00364070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00364070 */

/* merge_units: begin func_00364150 */
#pragma push /* merge_units */
/* Copies a 3x4 block into the matrix at +0x10 (xyz of each row, then w). */
void Mtx44_SetRows123FromMtx34_364150(MtxHolder* self, Mtx34* src) {
    self->m[0][0] = src->m[0][0];
    self->m[0][1] = src->m[0][1];
    self->m[0][2] = src->m[0][2];
    self->m[1][0] = src->m[1][0];
    self->m[1][1] = src->m[1][1];
    self->m[1][2] = src->m[1][2];
    self->m[2][0] = src->m[2][0];
    self->m[2][1] = src->m[2][1];
    self->m[2][2] = src->m[2][2];
    self->m[0][3] = src->m[0][3];
    self->m[1][3] = src->m[1][3];
    self->m[2][3] = src->m[2][3];
}
static inline void merge_flush_func_00364150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00364150 */

/* merge_units: begin func_003641C0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#include "vtable_base_dtor.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */




#pragma cplusplus on
struct V3641C0 { virtual void v0(int f); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual void v22(int f); };
struct O3641C0 { char pad[0x48]; V3641C0* p48; char pad4C[0x44]; V3641C0* p90; };
extern "C" {
void GuiWidget_onRemove(void* p);
}
static inline void Del3641C0(V3641C0* o, int line)
{
    AllocGuard g;
    o->v0(-1);
    cMemMan_Deallocate(0, o, "GuiAgentInfo.cc", line);
}
extern "C" void GuiAgentDisplay_onRemove(O3641C0* s)
{
    GuiWidget_onRemove(s);
    cGameFrontEnd_CloseCharacter((S2C9C80*)D_004FFC04, 0);
    if (s->p48) {
        s->p48->v22(1);
        Del3641C0(s->p48, 0x5B);
        s->p48 = 0;
    }
    {
        V3641C0* p = s->p90;
        if (p) {
            Del3641C0(p, 0x61);
            s->p90 = 0;
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003641C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003641C0 */

/* merge_units: begin cCAMERA_GOBJ_dtor_7 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Derived destructor: restore vtable, run cGOBJ base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(cCAMERA_GOBJ_dtor_7, D_004DA470, cGOBJ_dtor)
static inline void merge_flush_cCAMERA_GOBJ_dtor_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCAMERA_GOBJ_dtor_7 */

/* merge_units: begin func_003643A0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#pragma pop
#pragma push
#pragma cplusplus on
#pragma pop
#include "vc_copy.h"

/* library prototypes shared by the blocks below (C linkage) */
void *memset(void*, int, unsigned int);

#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on


extern "C" {
/*fc*/
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);                      
int cGOBJ_CreateXform(...);           
int cGOBJ_ctor(...);              
char * cSKM_GOBJ_ctor_cObjectIdR(...);                 
int GuiWidget_onAdd(...);                                  
extern char D_004BBA20;
#if 0 /* merge_units */
extern char D_004DA470;
#endif /* merge_units */
#define D_004DA470 (*(char*)&D_004DA470) /* merge_units */



extern unsigned char cTimerDisable_m_bEnable;
extern char cMatrix_sUnitMatrix;
}
#pragma push
#pragma opt_common_subs off
extern "C" void GuiAgentDisplay_onAdd(char * arg0) {
        int x4C[1];
    char * temp_s1;
    char * var_s1;

    GuiWidget_onAdd();
    {
        AllocGuard g;
    temp_s1 = (char *)(cMemMan_Allocate(0, 0x68, &D_004BBA20, 0x49));
    }
    if (temp_s1 != NULL) {
        int x44[1]; int x40[1]; x40[0] = 0;
        x44[0] = 0;
        cGOBJ_ctor(temp_s1, x44, 9, x40);
        F_(temp_s1, 0x0, int) = (int)(&D_004DA470);
        F_(temp_s1, 0x60, int) = 0;
        F_(temp_s1, 0x64, int) = 0;
        cGOBJ_CreateXform(temp_s1, &cMatrix_sUnitMatrix, 0);
        F_(temp_s1, 0x30, int) = 0;
    }
    F_(arg0, 0x90, int) = (int)(temp_s1);
    {
        AllocGuard g;
    var_s1 = (char *)(cMemMan_Allocate(0, 0x3030, &D_004BBA20, 0x4C));
    }
    if (var_s1 != NULL) {
        x4C[0] = 0;
        var_s1 = (char *)(cSKM_GOBJ_ctor_cObjectIdR(var_s1, x4C));
    }
    F_(arg0, 0x48, int) = (int)(var_s1);
    memset(arg0 + 0xA0, 0, 0x440);
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef D_004DA470 /* merge_units */
static inline void merge_flush_func_003643A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003643A0 */

/* merge_units: begin func_00364540 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(GuiAgentInfo_TrivialDtor_364540)
static inline void merge_flush_func_00364540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00364540 */

/* merge_units: begin func_00364590 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V3 { float x, y, z; V3() {} V3(float a, float b, float c) { x = a; y = b; z = c; } } __attribute__((aligned(16)));
struct S364590 { void* vtable; char pad4[0x44]; int unk48; char pad4C[0x34]; V3 v80; char pad90[0x4E0 - 0x90]; float f4E0; };
extern "C" char GuiAgentDisplay_vtable[];
extern "C" void GuiWidget_ctor(void* self);
extern "C" S364590* GuiAgentDisplay_ctor(S364590* self) {
    V3 t;
    float z;
    GuiWidget_ctor(self);
    self->vtable = GuiAgentDisplay_vtable;
    t.x = 0.0f; t.y = 0.0f; t.z = 3.1415927f;
    VCopyF(&self->v80, &t);
    z = 0.0f;
    self->unk48 = 0;
    self->f4E0 = z;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00364590(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00364590 */

/* merge_units: begin cCAMERA_GOBJ_Init_7 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiAgentInfo.cc. Functions are named by address
 * until real names are known.
 */


void cCAMERA_GOBJ_Init_7(void) {
}

void cCAMERA_GOBJ_Load_6(void) {
}
static inline void merge_flush_cCAMERA_GOBJ_Init_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCAMERA_GOBJ_Init_7 */

/* merge_units: begin cCAMERA_GOBJ_NextFrame_7 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "v4_asm_copy.h"
struct V364620 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); };
union Q364620 { __int128 q; struct { float x, y, z, w; } f; };
struct Sub364620 { char pad[0x10]; Q364620 pos; };
struct T364620 { V364620 v; char pad4[0xC]; Sub364620 sub; char pad40[0x20]; unsigned char b50; };
struct A364620 { char pad[0x50]; T364620* t; char pad54[0x10]; float heading; };
extern "C" {
float Libc_Atan2f(float y, float x);
void cGOBJ_NextFrame(A364620* a, float dt);
}
extern "C" void cCAMERA_GOBJ_NextFrame_7(A364620* a, float dt)
{
    T364620* t = a->t;
    Q364620 p;
    if (t->b50)
        t->v.v20();
    Sub364620* s = (Sub364620*)((char*)t + 0x10);
    V4Copy(&p, &s->pos);
    a->heading = Libc_Atan2f(p.f.x, *(volatile float*)&p.f.y);
    cGOBJ_NextFrame(a, dt);
}
static inline void merge_flush_cCAMERA_GOBJ_NextFrame_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCAMERA_GOBJ_NextFrame_7 */

/* merge_units: begin func_003646A0 */
#pragma push /* merge_units */
void GuiAgentInfo_ClearFlag50_3646A0(char* self) {
    self[80] = 0;
}

void cGOBJ_CriticalUpdateMotion_2(void) {
}

void cGOBJ_Enable_2(char* self) {
    self[44] = 1;
}

void cGOBJ_Disable_2(char* self) {
    self[44] = 0;
}

unsigned char cGOBJ_IsEnabled_2(unsigned char* self) {
    return self[44];
}

int cGOBJ_HasHeadset_2(void) {
    return 0;
}

void cGOBJ_SetStatus_2(void) {
}

int cGOBJ_GetStatus_2(void) {
    return 0;
}

int cGOBJ_IsGeneratorCreated_2(void) {
    return 0;
}

int cGOBJ_GetChildList_void_3(void) {
    return 0;
}

int cGOBJ_GetChildList_void_4(void) {
    return 0;
}

int cGOBJ_GetBBox_2(void) {
    return 0;
}

void cGOBJ_ScaleBBox_2(void) {
}

int cGOBJ_GetTargetPriority_2(void) {
    return 0;
}
static inline void merge_flush_func_003646A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003646A0 */

/* merge_units: begin cGOBJ_GetLosPosition_2 */
#pragma push /* merge_units */
/* Three independent compiler-emitted virtual/zero-return wrappers.
 * No prototype .cc ownership is confirmed for this range. */
#pragma cplusplus on
#pragma exceptions off
struct R364 { int a, b, c, d; };
struct VO364 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B(); virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual R364 GetE4(); /* +0xE4 */
};
struct A364 { VO364* o; };
extern "C" R364 cGOBJ_GetLosPosition_2(VO364* o);
extern "C" R364 cGOBJ_GetTargetPosition_2(VO364* o);
extern "C" int cGOBJ_GetMovementState_2(void);
R364 cGOBJ_GetLosPosition_2(VO364* o) { return o->GetE4(); }
R364 cGOBJ_GetTargetPosition_2(VO364* o) { return o->GetE4(); }
int cGOBJ_GetMovementState_2(void) { return 0; }
static inline void merge_flush_cGOBJ_GetLosPosition_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cGOBJ_GetLosPosition_2 */

/* merge_units: begin cGOBJ_GetMovementState_3647B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiAgentInfo.cc. Functions are named by address
 * until real names are known.
 */


int cGOBJ_GetMovementState_3647B0(void) {
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003647B0(void) {}
#pragma pop /* merge_units */
/* merge_units: end cGOBJ_GetMovementState_3647B0 */

/* merge_units: begin cGOBJ_GetSubTargetAimAdjust_2 */
#pragma push /* merge_units */
/* Returns 1.0f. */
float cGOBJ_GetSubTargetAimAdjust_2(void)
{
    return 1.0f;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003647C0(void) {}
#pragma pop /* merge_units */
/* merge_units: end cGOBJ_GetSubTargetAimAdjust_2 */

/* merge_units: begin cGOBJ_GetNumSubTargets_2 */
#pragma push /* merge_units */
int cGOBJ_GetNumSubTargets_2(void) {
    return 0;
}

int cGOBJ_IsAimed_2(void) {
    return 1;
}

int cGOBJ_GetFloorPlane_2(void) {
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_003647D0(void) {}
#pragma pop /* merge_units */
/* merge_units: end cGOBJ_GetNumSubTargets_2 */

/* merge_units: begin cGOBJ_ScriptGetRealObj_2 */
#pragma push /* merge_units */
typedef struct Obj58 { char pad[0x58]; void* other; } Obj58;
/* Returns the linked object at +0x58, or the object itself. */
void* cGOBJ_ScriptGetRealObj_2(Obj58* p) { if (p->other) return p->other; return p; }
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00364800(void) {}
#pragma pop /* merge_units */
/* merge_units: end cGOBJ_ScriptGetRealObj_2 */

/* merge_units: begin cGOBJ_InitNetwork_2 */
#pragma push /* merge_units */
void cGOBJ_InitNetwork_2(void) {
}

int cGOBJ_IsNetworked_2(void) {
    return 1;
}

int cGOBJ_CheckBullet_2(void) {
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00364820(void) {}
#pragma pop /* merge_units */
/* merge_units: end cGOBJ_InitNetwork_2 */

/* merge_units: begin cGOBJ_GetHealthState_2 */
#pragma push /* merge_units */
typedef struct FObj { char pad[0x40]; float f40; } FObj;

/* Returns 3 if the float at +0x40 truncates to 0, else 0. */
int cGOBJ_GetHealthState_2(FObj* self)
{
    return (int)self->f40 ? 0 : 3;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00364850(void) {}
#pragma pop /* merge_units */
/* merge_units: end cGOBJ_GetHealthState_2 */

/* merge_units: begin cSystem_ScriptGetObjectId_2 */
#pragma push /* merge_units */
void* cSystem_ScriptGetObjectId_2(char* self) {
    return self + 12;
}

int cSystem_SendCreated_2(void) {
    return 1;
}

void cSystem_NetEnable_2(void) {
}

void cSystem_NetDisable_2(void) {
}

int cSystem_IsDeliverable_2(void) {
    return 1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00364870(void) {}
#pragma pop /* merge_units */
/* merge_units: end cSystem_ScriptGetObjectId_2 */

/* merge_units: begin func_003648C0 */
#pragma push /* merge_units */
typedef struct D2_Curve { char pad[4]; float f4; float f8; float vel; float f10; float f14; } D2_Curve;
static inline float d2_max(float a, float b) { float r; asm { max.s r, a, b } return r; }
void Curve_SetVelocity_3648C0(D2_Curve* c, float dt, float scale) {
    c->vel = scale * (c->f8 - c->f4);
    c->vel *= d2_max(0.0f, 1.0f - c->f14 * dt);
}
static inline void merge_flush_func_003648C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003648C0 */

/* merge_units: begin func_00364910 */
#pragma push /* merge_units */
void GuiAgentInfo_Empty_364910(void) {
}
static inline void merge_flush_func_00364910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00364910 */

/* merge_units: begin func_00364920 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma bool off
struct B5kRef { char pad[0x10]; float end; };
class B5kObj {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual float GetRate();
    int a;
    int b8;
    int bc;
    float b10;
    int b14;
    int b18;
    char pad[0x20 - 0x1C];
    float out0;
    float out1;
    float scale;
    char pad2[0x30 - 0x2C];
    B5kRef* ref;
    float cur;
};
extern "C" void cHermiteSplineWithScaledDuration_float_dtor(void* p, int n);
extern "C" void* opNew_uint_voidP(unsigned int kind, void* p);
extern "C" void cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc(void* p, float s, void* a, void* b, void* c, float* r);
static inline int B5kIsZero(float f) { return 0.0f == f; }
extern "C" void Curve_Retarget_364920(B5kObj* o) {
    unsigned char flag = 0;
    if (o->cur == o->ref->end && !(o->scale <= 0.0f)) {
        flag = 1;
    }
    if (flag) {
        float r = o->GetRate();
        void* p;
        cHermiteSplineWithScaledDuration_float_dtor(&o->b18, -1);
        p = opNew_uint_voidP(0x18, &o->b18);
        if (p) {
            cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc(p, o->scale, &o->b8, &o->bc, &o->b10, &r);
        }
    } else if ((B5kIsZero(o->cur) ^ 1)) {
        float r = o->GetRate();
        float s = o->scale;
        o->out0 = o->b10;
        o->out1 = r * s;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00364920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00364920 */

/* merge_units: begin func_00364A20 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Key_4A20b { float v; float s; Key_4A20b() {} };
struct Crv_4A20b { Key_4A20b k[2]; float dur; float inv; };
/* two-key curve: keys (*v0, *s0 * dur) and (*v1, *s1 * dur), duration and inverse */
#pragma push
#pragma opt_unroll_loops off
extern "C" Crv_4A20b* cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc_00364A20(Crv_4A20b* c, float* v0, float* s0, float* v1, float* s1, float dur)
{
    float vs0; float vs1;
    vs1 = *s1 * dur; vs0 = *s0 * dur;
    { Key_4A20b* e = c->k; do { new (e) Key_4A20b; } while (++e != c->k + 2); }
    c->k[0].v = *v0;
    c->k[0].s = vs0;
    c->k[1].v = *v1;
    c->k[1].s = vs1;
    c->dur = dur;
    c->inv = (dur != 0.0f) ? 1.0f / dur : 0.0f;
    return c;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00364A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00364A20 */

/* merge_units: begin func_00364AB0 */
#pragma push /* merge_units */
/* Adds *delta to each float field of the range. */
void cSplinedMotion_float_TeleportByDelta_00364AB0(ShiftRange* self, float* delta) {
    self->unk04 = self->unk04 + *delta;
    self->unk08 = self->unk08 + *delta;
    self->unk10 = self->unk10 + *delta;
    self->unk18 = self->unk18 + *delta;
    self->unk20 = self->unk20 + *delta;
}
static inline void merge_flush_func_00364AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00364AB0 */

/* merge_units: begin cSplinedMotion_Scalar0To1_TeleportByDelta_2 */
#pragma push /* merge_units */
/* Retail reloads the clamp constants each time and keeps 0.5f in one register: CSE and propagation off. */
#pragma opt_common_subs off
#pragma opt_propagation off

typedef struct A364B10 {
    char pad0[4];
    float f4;
    float f8;
    float fC;
    float f10;
    char pad14[4];
    float f18;
    char pad1C[4];
    float f20;
    char pad24[4];
    float f28;
    char pad2C[0x38 - 0x2C];
    unsigned char b38;
} A364B10;

extern float Libc_Fmodf(float, float);
#if 0 /* merge_units */
extern void cHermiteSplineWithScaledDuration_float_dtor(float* p, int a);
#endif /* merge_units */


#if 0 /* merge_units */
extern void* opNew_uint_voidP(int type, float* p);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc(void* r, float* a, float* b, float* c, void* d, float e);
#endif /* merge_units */


extern char D_00492EE0[];

static inline float clamp01(float x, float lo, float hi) { float r; asm { max.s r, x, lo; min.s r, r, hi } return r; }

static inline float Wrap01(A364B10* p, float t)
{
    float r;
    if (!p->b38) {
        r = clamp01(t, 0.0f, 1.0f);
    } else {
        r = Libc_Fmodf(t, 1.0f);
        if (r < 0.0f) r += 1.0f;
    }
    return r;
}

static inline float WrapDelta(A364B10* p, float d)
{
    float r;
    float h;
    if (!p->b38) {
        return d;
    }
    r = Libc_Fmodf(d, 1.0f);
    h = 0.5f;
    if (r < h) {
        r += 1.0f;
    } else if (r > h) {
        r -= 1.0f;
    }
    return r;
}

/* Advance the anim channel times by *dt, clamp or wrap them, then apply to the target. */
void cSplinedMotion_Scalar0To1_TeleportByDelta_2(A364B10* p, float* dt)
{ extern void cHermiteSplineWithScaledDuration_float_dtor(float* p, int a); extern void* opNew_uint_voidP(int type, float* p); extern void cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc(void* r, float* a, float* b, float* c, void* d, float e); /* merge_units */
    float d;
    p->f4 += *dt;
    p->f8 += *dt;
    p->f10 += *dt;
    p->f18 += *dt;
    p->f20 += *dt;
    p->f4 = Wrap01(p, p->f4);
    p->f8 = Wrap01(p, p->f8);
    d = WrapDelta(p, p->f10 - p->f8);
    p->f10 = p->f8 + d;
    cHermiteSplineWithScaledDuration_float_dtor(&p->f18, -1);
    {
        void* r = opNew_uint_voidP(0x18, &p->f18);
        if (r) cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc(r, &p->f8, &p->fC, &p->f10, D_00492EE0, p->f28);
    }
}
static inline void merge_flush_cSplinedMotion_Scalar0To1_TeleportByDelta_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_Scalar0To1_TeleportByDelta_2 */

/* merge_units: begin cSplinedMotion_Scalar0To1_InitPos_2 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiAgentInfo.cc. Functions are named by address
 * until real names are known.
 */


float cSplinedMotion_Scalar0To1_InitPos_2(void) {
    return 0.0f;
}

float cSplinedMotion_Scalar0To1_ZeroVel_2(void) {
    return 0.0f;
}
static inline void merge_flush_cSplinedMotion_Scalar0To1_InitPos_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_Scalar0To1_InitPos_2 */

/* merge_units: begin cSplinedMotion_Scalar0To1_UpdateSplinePoints_2 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "types.h"
#pragma cplusplus on
#pragma bool off
struct Seg364D20 { char pad[0x10]; float end; };
struct Pair364D20 { float a; float b; };
class Ch364D20 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual float GetRate();
    int a;
    float b8;
    float bc;
    float b10;
    int b14;
    int b18;
    int b1C;
    Pair364D20 out;
    float scale;
    char pad2[0x30 - 0x2C];
    Seg364D20* ref;
    float cur;
    unsigned char wrap;
};
extern "C" float Libc_Fmodf(float, float);
extern "C" int cSplinedMotion_float_HasTransitionJustBeenStarted(Ch364D20*);
extern "C" int cSplinedMotion_float_IsTransitionInProgress(Ch364D20*);
extern "C" void cHermiteSplineWithScaledDuration_float_Reset(void*, float*, float*, float*, float*);
extern "C" void cHermiteSplineWithScaledDuration_float_ResetPoint(void*, int, float*, float*);
extern "C" void cHermiteSplineWithScaledDuration_float_dtor(void* p, int n);
#if 0 /* merge_units */
extern "C" void* opNew_uint_voidP(int kind, void* p);
#endif /* merge_units */
extern "C" void* opNew_uint_voidP(unsigned int size, void* p); /* merge_units */
#define opNew_uint_voidP(a0, a1) (opNew_uint_voidP((unsigned int)(a0), (a1))) /* merge_units */

extern "C" void cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc(void* p, float s, void* a, void* b, void* c, float* r);
extern float D_00492ED0;
extern float D_00492ED8;
static inline int IsZero_364D20(float f) { return 0.0f == f; }
static inline float Wrap_364D20(Ch364D20* p, float d)
{
    float r;
    if (!p->wrap) {
        return d;
    }
    r = Libc_Fmodf(d, 1.0f);
    if (r < 0.5f) {
        r += 1.0f;
    } else if (r > 0.5f) {
        r -= 1.0f;
    }
    return r;
}
static inline void Set_364D20(Pair364D20* q, float a, float b) { q->a = a; q->b = b; }
extern "C" void cSplinedMotion_Scalar0To1_UpdateSplinePoints_2(Ch364D20* o)
{
    if (!o->wrap) {
        if (cSplinedMotion_float_HasTransitionJustBeenStarted(o)) {
            float r = o->GetRate();
            cHermiteSplineWithScaledDuration_float_Reset(&o->b18, &o->b8, &o->bc, &o->b10, &r);
        } else if (cSplinedMotion_float_IsTransitionInProgress(o)) {
            float r = o->GetRate();
            cHermiteSplineWithScaledDuration_float_ResetPoint(&o->b18, 1, &o->b10, &r);
        }
    } else {
        unsigned char flag = 0;
        if (o->cur == o->ref->end && !(o->scale <= 0.0f)) {
            flag = 1;
        }
        if (flag) {
            void* p;
            float d = Wrap_364D20(o, o->b10 - o->b8);
            o->b10 = o->b8 + d;
            cHermiteSplineWithScaledDuration_float_dtor(&o->b18, -1);
            p = opNew_uint_voidP(0x18, &o->b18);
            if (p) {
                cHermiteSplineWithScaledDuration_float_ctor_floatR_floatR_floatR_floatR_etc(p, o->scale, &o->b8, &o->bc, &o->b10, &D_00492ED0);
            }
        } else if ((IsZero_364D20(o->cur) ^ 1)) {
            Pair364D20* q = &o->out;
            float base = q->a;
            float d = Wrap_364D20(o, o->b10 - base);
            o->b10 = base + d;
            Set_364D20(q, o->b10, D_00492ED8 * o->scale);
        }
    }
}
#undef opNew_uint_voidP /* merge_units */
static inline void merge_flush_cSplinedMotion_Scalar0To1_UpdateSplinePoints_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_Scalar0To1_UpdateSplinePoints_2 */

/* merge_units: begin func_00364FB0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct FPair { float a; float b; } FPair;
typedef struct FPairTable { FPair items[2]; float scale; } FPairTable;

/* Sets entry idx to (*a, *b * scale). */
void cHermiteSplineWithScaledDuration_float_ResetPoint_00364FB0(FPairTable* self, int idx, float* a, float* b)
{
    float scaled = *b * self->scale;
    self->items[idx].a = *a;
    self->items[idx].b = scaled;
}
static inline void merge_flush_func_00364FB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00364FB0 */

/* merge_units: begin func_00364FE0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct S364 { int a[13]; float f; } S364;
int cSplinedMotion_float_IsTransitionInProgress_00364FE0(S364* s) { return !(s->f == 0.0f); }
static inline void merge_flush_func_00364FE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00364FE0 */

/* merge_units: begin func_00365010 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct Key_5010b { float v; float s; Key_5010b() {} };
struct Crv_5010b { Key_5010b k[2]; float dur; float inv; };
/* rebuild a two-key segment in place, keeping its duration */
#pragma push
#pragma opt_unroll_loops off
static inline Crv_5010b* Init_5010b(Crv_5010b* c, float* v0, float* s0, float* v1, float* s1, float dur)
{
    float vs0; float vs1;
    vs1 = *s1 * dur; vs0 = *s0 * dur;
    { Key_5010b* e = c->k; do { new (e) Key_5010b; } while (++e != c->k + 2); }
    c->k[0].v = *v0;
    c->k[0].s = vs0;
    c->k[1].v = *v1;
    c->k[1].s = vs1;
    c->dur = dur;
    c->inv = (dur != 0.0f) ? 1.0f / dur : 0.0f;
    return c;
}
extern "C" void AnimChannel_RebuildSegment_365010(Crv_5010b* c, float* v0, float* s0, float* v1, float* s1)
{
    if (c) Init_5010b(c, v0, s0, v1, s1, c->dur);
}
#pragma pop
static inline void merge_flush_func_00365010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00365010 */

/* merge_units: begin func_003650B0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct A5_003650B0_B { char pad[0x10]; float f10; } A5_003650B0_B;
typedef struct A5_003650B0 { char pad[0x28]; float f28; char pad2[4]; A5_003650B0_B* b; float f34; } A5_003650B0;
int AnimChannel_IsFreshSegment_3650B0(A5_003650B0* p) {
    return p->f34 == p->b->f10 && p->f28 > 0.0f;
}
static inline void merge_flush_func_003650B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003650B0 */

/* merge_units: begin func_00365100 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct B4Obj3 { char pad0[8]; float t; char pad1[0x38 - 0xC]; unsigned char wrap; } B4Obj3;
extern float Libc_Fmodf(float, float);
static inline float b4clamp(float x, float lo, float hi) { float r; asm { max.s r, x, lo; min.s r, r, hi } return r; }
void AnimChannel_ClampValue_365100(B4Obj3* p) {
    float t = p->t;
    float r;
    if (!p->wrap) {
        r = b4clamp(t, 0.0f, 1.0f);
    } else {
        r = Libc_Fmodf(t, 1.0f);
        if (r < 0.0f) r += 1.0f;
    }
    p->t = r;
}
static inline void merge_flush_func_00365100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00365100 */

/* merge_units: begin func_00365180 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
static inline float fmax_(float a, float b) { float r; asm { max.s r, a, b } return r; }
typedef struct B7_AnimCh {
    char pad0[4];
    float f4;
    float f8;
    float fC;
    float f10;
    float f14;
    char pad18[0x20];
    unsigned char b38;
} B7_AnimCh;
static inline float B7_Wrap(B7_AnimCh* p, float d)
{
    float r;
    if (!p->b38) {
        return d;
    }
    r = Libc_Fmodf(d, 1.0f);
    if (r < 0.5f) {
        r += 1.0f;
    } else if (r > 0.5f) {
        r -= 1.0f;
    }
    return r;
}
void AnimChannel_UpdateRate_365180(B7_AnimCh* p, float dt, float speed)
{
    float d = B7_Wrap(p, p->f8 - p->f4);
    p->fC = speed * d;
    p->fC *= fmax_(0.0f, 1.0f - p->f14 * dt);
}
static inline void merge_flush_func_00365180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00365180 */

/* merge_units: begin func_00365260 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

DEFINE_VTABLE_BASE_DTOR(GuiAgentDisplay_dtor, GuiAgentDisplay_vtable, GuiWidget_dtor)
static inline void merge_flush_func_00365260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00365260 */

/* merge_units: begin func_003652C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiAgentInfo.cc. Functions are named by address
 * until real names are known.
 */



int GuiAgentDisplay_GetClassName(void) {
    return (int)"GuiAgentDisplay";
}
static inline void merge_flush_func_003652C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003652C0 */

/* merge_units: begin func_003652D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern int strcmp(const char*, const char*);

/* Returns whether strcmp(((int*)"GuiAgentDisplay")) returned 0. */
int GuiAgentDisplay_IsClass(void* self, const char* name) {
    return strcmp("GuiAgentDisplay", name) == 0;
}
static inline void merge_flush_func_003652D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003652D0 */

/* merge_units: begin func_00365300 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct SsoString { int words[3]; } SsoString;
typedef struct Allocator { char unused; } Allocator; /* empty allocator object passed by value */
extern int strlen(const char* s); /* strlen */
extern void std_basic_string_char_char_traits_char_reserve(SsoString* s, int capacity);
extern void* std_basic_string_char_char_traits_char_do_replace(SsoString* s, int pos, int count, const char* first, const char* last, Allocator alloc);

/* String constructor from a C string. */
SsoString* String_CtorCStr_365300(SsoString* self, const char* text)
{
    Allocator alloc;
    int len;
    self->words[0] = 0;
    self->words[1] = 0;
    self->words[2] = 0;
    len = strlen(text);
    std_basic_string_char_char_traits_char_reserve(self, len);
    std_basic_string_char_char_traits_char_do_replace(self, 0, 0, text, text + len, alloc);
    return self;
}
static inline void merge_flush_func_00365300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00365300 */

/* merge_units: begin String_Replace_365380 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004BBA30[] = "basic_string: out_of_range"; }
extern "C" { char D_004BBA50[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE(String_Replace_365380, D_004BBA30, D_004BBA50, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_00492F50, D_00492F58, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
static inline void merge_flush_String_Replace_365380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Replace_365380 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_basicstringR_9 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma push
#pragma cplusplus on
#include "short_string_assign.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "string_reserve.h"
#pragma pop

#pragma cplusplus on

/* Assign one string to another. */
DEFINE_SHORT_STRING_ASSIGN(std_basic_string_char_char_traits_char_assign_basicstringR_9)
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_basicstringR_9(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_basicstringR_9 */

/* merge_units: begin func_00365900 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

extern "C" {
char D_004BBA70[] = "basic_string::reserve length_error";
}
DEFINE_STRING_RESERVE(String_Reserve_365900, D_004BBA70, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00365900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00365900 */

/* merge_units: begin func_00365C40 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_365C40)
static inline void merge_flush_func_00365C40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00365C40 */

/* merge_units: begin func_00365D30 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "ptrvec_insert.h"

extern "C" { char D_004BBAA0[] = "vector::insert length error\n"; }
DEFINE_PTRVEC_INSERT(Vector_Insert_365D30, 0x1800000, 0xC00000, D_004BBAA0, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_func_00365D30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00365D30 */

/* merge_units: begin func_00366200 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "ptrvec_reserve.h"

extern "C" { char D_004BBAC0[] = "vector::reserve length error\n"; }
DEFINE_PTRVEC_RESERVE(Vector_Reserve_366200, 0x1800000, D_004BBAC0, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_func_00366200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00366200 */

/* merge_units: begin func_00366450 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vector_resize.h"

/* Resize a vector of 60-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem60, 60)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(ChannelVector_Resize_366450, Elem60, std_vector_imp_cSkaSliderValue_insert, std_vector_imp_cSkaSliderValue_erase)
#pragma opt_common_subs reset
static inline void merge_flush_func_00366450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00366450 */

/* merge_units: begin std_vector_imp_cSkaSwitchValue_resize_3 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

/* Resize a vector of 8-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem8, 8)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cSkaSwitchValue_resize_3, Elem8, std_vector_imp_cSkaSwitchValue_insert, std_vector_imp_cSkaSwitchValue_erase)
#pragma opt_common_subs reset
static inline void merge_flush_std_vector_imp_cSkaSwitchValue_resize_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSwitchValue_resize_3 */

/* merge_units: begin std_vector_deleter_tQuip_dtor_4 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vector_destroy_dtor.h"

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_tQuip_dtor_4, std_vector_deleter_tAchievementInfo_clear, D_004AA5B8)
static inline void merge_flush_std_vector_deleter_tQuip_dtor_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_tQuip_dtor_4 */

/* merge_units: begin std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_10 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#define std_basic_string_char_char_traits_char_do_replace std_basic_string_char_char_traits_char_do_replace__mu_std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_10 /* merge_units */
#include "short_string_replace.h"
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
#define std_basic_string_char_char_traits_char_do_replace(a0, a1, a2, a3, a4, a5) ((ShortStr *)std_basic_string_char_char_traits_char_do_replace((SsoString *)(a0), (int)(a1), (int)(a2), (a3), (a4), (*(Allocator *)&(a5)))) /* merge_units */

/* Replace a range of a string with another string. */
DEFINE_SHORT_STRING_REPLACE(std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_10)
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
static inline void merge_flush_std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_10 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_9 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define std_basic_string_char_char_traits_char_do_replace(a0, a1, a2, a3, a4, a5) ((ShortStr *)std_basic_string_char_char_traits_char_do_replace((SsoString *)(a0), (int)(a1), (int)(a2), (a3), (a4), (*(Allocator *)&(a5)))) /* merge_units */
#pragma cplusplus on

/* Calls std_basic_string_char_char_traits_char_do_replace(str, 0, size(str), a, b, tag). */
extern "C" void std_basic_string_char_char_traits_char_assign_charP_charP_intP_9(ShortStr* str, int a, int b) {
    ShortStrIterTag tag;
    int size;
    if (str->u.l.word & 1) {
        size = str->u.l.length;
    } else {
        size = (unsigned char)str->u.s.len;
    }
    std_basic_string_char_char_traits_char_do_replace(str, 0, size, (const char*)a, (const char*)b, tag);
}
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_charP_charP_intP_9(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_charP_charP_intP_9 */

/* merge_units: begin std_vector_imp_cSkaSliderValue_erase_3 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vector_erase_destroy.h"

/* Erase a range from a vector of 60-byte elements. */
DEFINE_ERASE_ELEMENT(Elem60Erase, 60)
DEFINE_VECTOR_ERASE_DESTROY(std_vector_imp_cSkaSliderValue_erase_3, Elem60Erase, std_msl_copy_cSkaSliderValue_copy, cSkaSliderValue_dtor)
static inline void merge_flush_std_vector_imp_cSkaSliderValue_erase_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSliderValue_erase_3 */

/* merge_units: begin std_msl_copy_cSkaSliderValue_copy_3 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "range_copy_assign.h"

/* Copy a range of 60-byte elements by assignment. */

DEFINE_RANGE_COPY_ASSIGN(std_msl_copy_cSkaSliderValue_copy_3, Elem60, cSplinedMotion_Scalar0To1_opAssign)
static inline void merge_flush_std_msl_copy_cSkaSliderValue_copy_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_msl_copy_cSkaSliderValue_copy_3 */

/* merge_units: begin cSplinedMotion_Scalar0To1_opAssign_3 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Part18 { char b[0x18]; } Part18;
typedef struct Part8 { char b[8]; } Part8;
typedef struct Obj366 { int unk0; float f[5]; Part18 a; Part8 b; unsigned char flag; } Obj366;
extern void cHermiteSplineWithScaledDuration_float_opAssign(Part18* dst, Part18* src);
extern float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(Part8* p);
extern void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(Part8* dst, Part18* a, float v);

/* Copies src into dst field by field; returns dst. */
Obj366* cSplinedMotion_Scalar0To1_opAssign_3(Obj366* dst, Obj366* src)
{
    dst->f[0] = src->f[0];
    dst->f[1] = src->f[1];
    dst->f[2] = src->f[2];
    dst->f[3] = src->f[3];
    dst->f[4] = src->f[4];
    cHermiteSplineWithScaledDuration_float_opAssign(&dst->a, &src->a);
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(&dst->b, &dst->a, cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(&src->b));
    dst->flag = src->flag;
    return dst;
}
static inline void merge_flush_cSplinedMotion_Scalar0To1_opAssign_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_Scalar0To1_opAssign_3 */

/* merge_units: begin cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_3 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct T_00366920 { int a[4]; float f; } T_00366920;
typedef struct D_00366920 { T_00366920* t; float v; } D_00366920;
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_3(D_00366920* d, T_00366920* t, float v) {
    d->t = t;
    if (v < 0.0f) v = t->f;
    d->v = v;
}
static inline void merge_flush_cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_3 */

/* merge_units: begin cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_7 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose03_types.h"

float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_7(Float6* self) {
    return self->v[1];
}

/* Float6 copy. */
Float6* cHermiteSplineWithScaledDuration_float_opAssign_3(Float6* dst, Float6* src) {
    dst->v[0] = src->v[0];
    dst->v[1] = src->v[1];
    dst->v[2] = src->v[2];
    dst->v[3] = src->v[3];
    dst->v[4] = src->v[4];
    dst->v[5] = src->v[5];
    return dst;
}
static inline void merge_flush_cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_7 */

/* merge_units: begin func_00366990 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

DEFINE_VECTOR_INSERT_FILL_OBJ(Vector_Insert_366990, 0x3C, 0x199999, 0xCCCCC, D_004BBAA0, D_0049ECF8, 0x5C, opNew_uint_voidP, cSkaSliderValue_ctor_cSkaSliderValueR, std_copy_backward_cSkaSliderValue_copy_backward, std_fill_n_cSkaSliderValue_int_fill_n, std_swap_vectordeleterR_vectordeleterR_9, std_vector_deleter_cSkaSliderValue_dtor)
static inline void merge_flush_func_00366990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00366990 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_57 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_57(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}
static inline void merge_flush_std_swap_vectordeleterR_vectordeleterR_57(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_57 */

/* merge_units: begin std_fill_n_cSkaSliderValue_int_fill_n_3 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct E366 { char b[0x3C]; } E366;
struct Elem60;
#if 0 /* merge_units */
extern struct Elem60* cSplinedMotion_Scalar0To1_opAssign(struct Elem60* d, const struct Elem60* s);
#endif /* merge_units */
#define cSplinedMotion_Scalar0To1_opAssign(a0, a1) ((struct Elem60 *)cSplinedMotion_Scalar0To1_opAssign((void *)(a0), (void *)(a1))) /* merge_units */

void std_fill_n_cSkaSliderValue_int_fill_n_3(E366* d, int n, void* s)
{
    while (n != 0) {
        cSplinedMotion_Scalar0To1_opAssign((struct Elem60*)d, (const struct Elem60*)s);
        n--;
        d++;
    }
}
#undef cSplinedMotion_Scalar0To1_opAssign /* merge_units */
static inline void merge_flush_std_fill_n_cSkaSliderValue_int_fill_n_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_fill_n_cSkaSliderValue_int_fill_n_3 */

/* merge_units: begin std_copy_backward_cSkaSliderValue_copy_backward_3 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define cSplinedMotion_Scalar0To1_opAssign(a0, a1) ((struct Elem60 *)cSplinedMotion_Scalar0To1_opAssign((void *)(a0), (void *)(a1))) /* merge_units */
typedef struct Rec3C {
    char b[0x3C];
} Rec3C;

/* Copies [first, last) backwards ending at destEnd; returns the new destination begin. */
Rec3C* std_copy_backward_cSkaSliderValue_copy_backward_3(Rec3C* first, Rec3C* last, Rec3C* destEnd) {
    while (last > first) {
        Rec3C* src = --last;
        Rec3C* dst = --destEnd;
        cSplinedMotion_Scalar0To1_opAssign((struct Elem60*)dst, (const struct Elem60*)src);
    }
    return destEnd;
}
#undef cSplinedMotion_Scalar0To1_opAssign /* merge_units */
static inline void merge_flush_std_copy_backward_cSkaSliderValue_copy_backward_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_copy_backward_cSkaSliderValue_copy_backward_3 */

/* merge_units: begin func_00366F20 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern int cSplinedMotion_float_ctor_cSplinedMotionR(L3AnimChannel* self, L3AnimChannel* src);
extern char cSplinedMotion_Scalar0To1_vtable[];       /* AnimChannel vtable */

/* AnimChannel copy constructor. */
L3AnimChannel* AnimChannel_CopyCtor_366F20(L3AnimChannel* self, L3AnimChannel* src) {
    cSplinedMotion_float_ctor_cSplinedMotionR(self, src);
    self->vtable = cSplinedMotion_Scalar0To1_vtable;
    self->wrap = src->wrap;
    return self;
}
static inline void merge_flush_func_00366F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00366F20 */

/* merge_units: begin func_00366F70 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
extern char cSplinedMotion_float_vtable[];

int AnimChannelBase_CopyCtor_366F70(int arg0, int arg1) {
    int temp_a2;
    int var_v1;

    temp_a2 = arg0 + 0x18;
    var_v1 = temp_a2;
    F_(arg0, 0x0, int) = (int)cSplinedMotion_float_vtable;
    F_(arg0, 0x4, float) = F_(arg1, 0x4, float);
    F_(arg0, 0x8, float) = F_(arg1, 0x8, float);
    F_(arg0, 0xC, float) = F_(arg1, 0xC, float);
    F_(arg0, 0x10, float) = F_(arg1, 0x10, float);
    F_(arg0, 0x14, float) = F_(arg1, 0x14, float);
    do {
        var_v1 += 8;
    } while (var_v1 != (temp_a2 + 0x10));
    F_(temp_a2, 0x0, float) = F_(arg1, 0x18, float);
    F_(temp_a2, 0x4, float) = F_(arg1, 0x1C, float);
    F_(temp_a2, 0x8, float) = F_(arg1, 0x20, float);
    F_(temp_a2, 0xC, float) = F_(arg1, 0x24, float);
    F_(temp_a2, 0x10, float) = F_(arg1, 0x28, float);
    F_(temp_a2, 0x14, float) = F_(arg1, 0x2C, float);
    F_(arg0, 0x30, int) = (int ) (arg0 + 0x18);
    F_(arg0, 0x34, int) = 0;
    return arg0;
}
static inline void merge_flush_func_00366F70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00366F70 */

/* merge_units: begin std_vector_imp_cSkaSwitchValue_erase_7 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "pod8_vector_erase.h"

/* Erase a range from a vector of 8-byte elements. */
DEFINE_POD8_VECTOR_ERASE(std_vector_imp_cSkaSwitchValue_erase_7)
static inline void merge_flush_std_vector_imp_cSkaSwitchValue_erase_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSwitchValue_erase_7 */

/* merge_units: begin func_00367170 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill8.h"

DEFINE_VECTOR_INSERT_FILL8(Vector_Insert_367170, D_004BBAA0, D_0049ECE8, 0x5C, std_swap_vectordeleterR_vectordeleterR_10, std_vector_deleter_cSkaSwitchValue_dtor)
static inline void merge_flush_func_00367170(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00367170 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_58 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void std_swap_vectordeleterR_vectordeleterR_58(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}

void Vector_Clear_3675F0(char* self) {
    *(int*)(self + 4) = 0;
}
static inline void merge_flush_std_swap_vectordeleterR_vectordeleterR_58(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_58 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_dtor_3 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "vector_release_dtor.h"

/* Destroy a vector through its allocator, optionally delete. */
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_cSkaSliderValue_dtor_3, std_vector_deleter_cSkaSliderValue_clear, opDelete_cSkaSliderValueP_int_bool_charP_etc, D_0049ECD8)
static inline void merge_flush_std_vector_deleter_cSkaSliderValue_dtor_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_dtor_3 */

/* merge_units: begin opDelete_cSkaSliderValueP_int_bool_charP_etc_6 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "guarded_destroy_release.h"

/* Destroy and free an allocation under the allocator guard. */
DEFINE_GUARDED_DESTROY_RELEASE(opDelete_cSkaSliderValueP_int_bool_charP_etc_6, cSplinedMotion_Scalar0To1_dtor)
static inline void merge_flush_opDelete_cSkaSliderValueP_int_bool_charP_etc_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end opDelete_cSkaSliderValueP_int_bool_charP_etc_6 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_dtor_7 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR(std_vector_deleter_cSkaSwitchValue_dtor_7, std_vector_deleter_cSkaSwitchValue_clear)
static inline void merge_flush_std_vector_deleter_cSkaSwitchValue_dtor_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_dtor_7 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_clear_7 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
void std_vector_deleter_cSkaSwitchValue_clear_7(char* self) {
    *(int*)(self + 4) = 0;
}
static inline void merge_flush_std_vector_deleter_cSkaSwitchValue_clear_7(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_clear_7 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_clear_3 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct E3678 { char pad[0x3C]; } E3678;
typedef struct V3678 { int unk0; int count; E3678* data; } V3678;
#if 0 /* merge_units */
extern void cSkaSliderValue_dtor(E3678* e, int a);
#endif /* merge_units */
#define cSkaSliderValue_dtor(a0, a1) (cSkaSliderValue_dtor((void *)(a0), (a1))) /* merge_units */

void std_vector_deleter_cSkaSliderValue_clear_3(V3678* v)
{
    E3678* b = v->data;
    E3678* e = b + v->count;
    while (b < e) {
        e--;
        cSkaSliderValue_dtor(e, -1);
    }
    v->count = 0;
}
#undef cSkaSliderValue_dtor /* merge_units */
static inline void merge_flush_std_vector_deleter_cSkaSliderValue_clear_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_clear_3 */

/* merge_units: begin func_003678E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
#include "v4_asm_copy.h"
struct V366E30 { float x, y, z; } __attribute__((aligned(16)));
struct S366E30 { void* vtable; char pad4[0x44]; int unk48; char pad4C[0x34]; V366E30 v80; char pad90[0x4E0 - 0x90]; float f4E0; };
extern "C" {
char GuiAgentDisplay_vtable[];
char D_004BBB00[];
void GuiWidget_ctor(void* self);
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
}
#pragma opt_propagation off
extern "C" S366E30* ConcreteWidgetClassRep_GuiAgentDisplay_Create_void(void) {
    S366E30* p;
    {
        AllocGuard guard;
        p = (S366E30*)cMemMan_Allocate(0, 0x4F0, D_004BBB00, 0x2A);
    }
    if (p) {
        V366E30 t;
        float z;
        __int128 q;
        V366E30* d;
        GuiWidget_ctor(p);
        p->vtable = GuiAgentDisplay_vtable;
        t.x = 0.0f; t.y = 0.0f; t.z = 3.1415927f;
        d = &p->v80;
        q = V4Load(&t);
        asm { mtc1 zero, z }
        V4Store(d, q);
        p->unk48 = 0;
        p->f4E0 = z;
    }
    return p;
}
static inline void merge_flush_func_003678E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003678E0 */

/* merge_units: begin func_003679D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

extern "C" GuiAgentInfo* GuiAgentInfo_ctor(GuiAgentInfo*);
extern "C" void* GuiAgentInfo_Create(void)
{
    void* p;
    {
        AllocGuard guard;
        p = cMemMan_Allocate(0, 0x124, D_004BBB00, 0x2A);
    }
    if (p)
        p = GuiAgentInfo_ctor((GuiAgentInfo*)p);
    return p;
}
static inline void merge_flush_func_003679D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003679D0 */

/* merge_units: begin func_00367A80 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
extern "C" {
extern "C" void GuiObjectives_GetClassName();
extern "C" void GuiObjectives_IsClass();
extern "C" void GuiObjectives_onMessage();
extern "C" void GuiObjectives_onInput();
extern "C" void GuiObjectives_onAdvanceTime();
extern "C" void GuiObjectives_onWake();
extern "C" void GuiObjectives_onAdd();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onRender(void*);
extern "C" void GuiWidget_onSleep();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove(void*);
extern "C" void GuiWidget_Load();
extern void * const D_004DF5C0[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" VtableObject* GuiEndGameObjectives_dtor_void(VtableObject* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DF5C0);
        GuiWidget_dtor(self, 0);
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
#include "region.h"
#if REGION_KOR
namespace KoreanObjectivesRender {
struct Button { char pad[0xF0]; unsigned char focused; };
struct Canvas { char pad[0x20]; Button* focus; };
extern "C" Canvas* Gui_Canvas(void);
extern "C" VtableObject* GuiObjectives_dtor_2(VtableObject*, short);
extern "C" void GuiWidget_onRender(VtableObject*);

extern "C" void GuiObjectives_onRender_Kor(VtableObject* self)
{
    int i;
    char* cursor = (char*)self;
    for (i = 0; i < 4; i++) {
        if (*(Button**)(cursor + 0x48)) {
            Button* focus = Gui_Canvas()->focus;
            Button* button = *(Button**)(cursor + 0x48);
            button->focused = focus == button;
        }
        cursor += sizeof(Button*);
    }
    GuiWidget_onRender(self);
}
}
#endif
void * const D_004DF5C0[24] = { (void*)0x0, (void*)0x0, (void*)REGION_KSEL(GuiEndGameObjectives_dtor_void, KoreanObjectivesRender::GuiObjectives_dtor_2), (void*)GuiObjectives_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiObjectives_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiObjectives_onInput, (void*)REGION_KSEL(GuiWidget_onRender, KoreanObjectivesRender::GuiObjectives_onRender_Kor), (void*)GuiWidget_onAction, (void*)GuiObjectives_onAdvanceTime, (void*)GuiObjectives_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiObjectives_GetClassName, (void*)GuiObjectives_IsClass, (void*)0x0 };
static inline void merge_flush_func_00367A80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00367A80 */
