/*
 * SFOGame/Source/game: 6 files, 001303F0-001307F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_001303F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "alloc_guard.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on


extern "C" {
/*fc*/
char * cMemMan_Allocate(...);                      
int strncpy(...);                            
extern char D_0049A890;
extern unsigned char g_ProfileLockEnabled;
}
typedef struct PS0_001303F0 { char p0[REGION_KSEL(REGION_SEL(172, 0xb4), 0xb4)]; int fAC; } PS0_001303F0;
#pragma push
#pragma opt_common_subs off
extern "C" void cGameSystem_QueueMovie(PS0_001303F0 *arg0, int arg1) {
    char * temp_a0;
    char * temp_s0;
    int var_a1;
    int temp_v1;
    char * var_a0;

    if (arg0->fAC == NULL) {
        {
            AllocGuard g;
        temp_s0 = (char *)(cMemMan_Allocate(0, 0x808, &D_0049A890, REGION_KSEL(REGION_SEL(0x9FD, 0xa07), 0xa3b)));
        }
        if (temp_s0 != NULL) {
            var_a1 = 0;
            var_a0 = temp_s0;
            do {
                F_(var_a0, 0x0, signed char) = 0;
                F_(var_a0, 0x80, signed char) = 0;
                var_a1 += 8;
                F_(var_a0, 0x100, signed char) = 0;
                F_(var_a0, 0x180, signed char) = 0;
                F_(var_a0, 0x200, signed char) = 0;
                F_(var_a0, 0x280, signed char) = 0;
                F_(var_a0, 0x300, signed char) = 0;
                F_(var_a0, 0x380, signed char) = 0;
                var_a0 += 0x400;
            } while (var_a1 < 0x10);
            F_(temp_s0, 0x804, int) = 0;
            F_(temp_s0, 0x800, int) = 0;
        }
        arg0->fAC = (int)(temp_s0);
    }
    temp_a0 = (char *)(arg0->fAC);
    temp_v1 = F_(temp_a0, 0x804, int);
    if (temp_v1 < 0x10) {
        F_(temp_a0, 0x804, int) = (int) (temp_v1 + 1);
        strncpy(temp_a0 + (temp_v1 << 7), arg1, 0x80);
    }
}
#pragma pop
static inline void merge_flush_func_001303F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001303F0 */

/* merge_units: begin func_00130520 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct O130 { char pad[REGION_KSEL(REGION_SEL(0x3C, 0x40), 0x40)]; char f3c[0x24]; char pad2; unsigned char b61; char pad3[0x4E + REGION_KSEL(REGION_SEL(0, 4), 4)]; void* fb0; } O130;
typedef struct H130 { int a[REGION_KSEL(0x24, 0x27)]; } H130;
extern "C" {
extern int cSystemContainer_GetSystem(O130*, char*);
extern char D_004F2CC0[];
extern int D_004EA048;
extern char D_0049A950[];
#if 0 /* merge_units */
extern char D_0049A890[];
#endif /* merge_units */
#define D_0049A890 ((char*)&D_0049A890) /* merge_units */



extern int cGameSound_GetMasterVolume(int, int);
extern void cGameSound_SetMasterVolume(int, int, int);
extern void cMemMan_ReleaseBin(int);
extern void cMemMan_Init_int_uint_uint(int, unsigned int, unsigned int);
extern void cFileMan_ctor_void(H130*);
extern int sprintf(char*, const char*, ...);
extern int cHogList_Open(char*, char*, int, int);
extern void cFileMan_EncodeFilename_charP_cHogFileR_bool(H130*, void*, int, int);
extern void cFileMan_EncodeFilename_charP_cFileIOP_bool(H130*, void*, int, int);
extern int Loc_GetLanguage(void);
extern void Subtitles_SelectTrack(int);
extern void Subtitles_SetEnabled(int);
#if 0 /* merge_units */
extern void* cMemMan_Allocate(int, int, char*, int);
#endif /* merge_units */
#define cMemMan_Allocate(a0, a1, a2, a3) ((void *)cMemMan_Allocate((int)(a0), (int)(a1), (char *)(a2), (int)(a3))) /* merge_units */



extern void* cMoviePlayer_ctor(void*, H130*, unsigned char);
#if REGION_KOR
extern char* strrchr(const char*, int);
extern int strlen(const char*);
extern void Libc_Strcpy(char* d, const char* s);
extern char KOR_004A7688[];
extern char KOR_004A7690[];
extern void* KOR_0041E9F0(void*, H130*, H130*, unsigned char);
#endif
extern void* cFileMan_dtor(void*, short);
}
extern "C" void GameFlow_StartMovie(O130* o, void* name, unsigned char flag) {
    int svc;
    if (!o->b61) return;
    svc = cSystemContainer_GetSystem(o, D_004F2CC0);
    D_004EA048 = cGameSound_GetMasterVolume(svc, 2);
    cGameSound_SetMasterVolume(svc, 2, 0x400);
    if (!o->fb0) {
        H130 hog;
        int lang;
        unsigned char l;
        int sel;
        void* p;
        cMemMan_ReleaseBin(1);
        cMemMan_Init_int_uint_uint(1, 0x700000, 0x800);
        cFileMan_ctor_void(&hog);
        if (flag == 1) {
            char buf[0x80];
            sprintf(buf, D_0049A950);
            cFileMan_EncodeFilename_charP_cHogFileR_bool(&hog, name, cHogList_Open(o->f3c, buf, 1, 0), 0);
        } else {
            cFileMan_EncodeFilename_charP_cFileIOP_bool(&hog, name, 0, 0);
        }
#if REGION_KOR
        H130 sub;
        char subName[0x80];
        char subHog[0x40];
        {
            char* base;
            int len;
            cFileMan_ctor_void(&sub);
            base = strrchr((char*)name, '\\');
            if (base == 0) base = (char*)name;
            else base++;
            len = strlen(base);
            strncpy(subName, base, len);
            Libc_Strcpy(subName + len - 3, KOR_004A7688);
            sprintf(subHog, KOR_004A7690);
            cFileMan_EncodeFilename_charP_cHogFileR_bool(&sub, subName, cHogList_Open(o->f3c, subHog, 0, 0), 0);
        }
#endif
        lang = Loc_GetLanguage();
        l = lang;
        switch (l) {
#if REGION_KOR
        case 7: sel = 8; break;
#endif
        case 6: sel = 6; break;
        case 2: sel = 2; break;
        case 5: sel = 3; break;
        case 4: sel = 5; break;
        case 3: sel = 4; break;
        case 0: sel = 1; break;
        case 1: sel = 1; break;
        default: sel = 0; break;
        }
#if REGION_KOR
        if (l != 0 && l != 7) {
            if (l == 7) lang = 1;
            Subtitles_SelectTrack((unsigned char)lang);
#else
        if (l) {
            Subtitles_SelectTrack((unsigned char)lang);
#endif
            Subtitles_SetEnabled(1);
        } else {
            Subtitles_SelectTrack(-1);
            Subtitles_SetEnabled(0);
        }
        {
            AllocGuard g;
            p = cMemMan_Allocate(0, REGION_KSEL(0x238, 0x2D4), D_0049A890, REGION_KSEL(REGION_SEL(0x9F3, 0x9fd), 0xA31));
        }
#if REGION_KOR
        if (p) p = KOR_0041E9F0(p, &hog, &sub, sel);
        o->fb0 = p;
        cFileMan_dtor(&sub, -1);
#else
        if (p) p = cMoviePlayer_ctor(p, &hog, sel);
        o->fb0 = p;
#endif
        cFileMan_dtor(&hog, -1);
    }
}
#undef D_0049A890 /* merge_units */
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_00130520(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00130520 */

/* merge_units: begin func_00130770 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern char g_Game[];
int String_CompareNoCase(const char* a, const char* b); 
#if 0 /* merge_units */
void cGameSystem_LoadHud(void* p);
#endif /* merge_units */
int cGameSystem_LoadHud(char* arg0); /* merge_units */
#define cGameSystem_LoadHud(a0) ((void)cGameSystem_LoadHud((char *)(a0))) /* merge_units */
void Libc_Strcpy(char* d, const char* s); }
extern "C" int confunc_RELOADSYS(int n, char** args, char* out)
{
    if (n == 1) {
        if (!String_CompareNoCase("INTERFACE", args[0])) {
            cGameSystem_LoadHud(g_Game);
            return 1;
        }
        Libc_Strcpy(out, "Cannot reload that system.");
        return 0;
    }
    Libc_Strcpy(out, "Name your system.");
    return 0;
}
#undef cGameSystem_LoadHud /* merge_units */
static inline void merge_flush_func_00130770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00130770 */

/* merge_units: begin func_001307F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma mpwc_relax on


extern "C" {
#if 0 /* merge_units */
int cMemMan_Allocate(...);
#endif /* merge_units */
#define cMemMan_Allocate(...) ((int)cMemMan_Allocate(__VA_ARGS__)) /* merge_units */
                        
int cMemMan_Deallocate(...);                         
int cHud_dtor(...);                            
int cHud_ctor(...);
}
#pragma opt_common_subs off
extern "C" int cGameSystem_LoadHud(char * arg0) {
    int temp_s1;
    int var_s1;

    temp_s1 = F_(arg0, REGION_KSEL(REGION_SEL(0xDC, 0xe4), 0xe4), int);
    if (temp_s1 != 0) {
        {
            AllocGuard g;
        cHud_dtor(temp_s1, -1);
        cMemMan_Deallocate(0, temp_s1, &D_0049A890, REGION_KSEL(REGION_SEL(0x97D, 0x987), 0x99e));
        }
    }
    {
        AllocGuard g;
    var_s1 = cMemMan_Allocate(0, 0x700, &D_0049A890, REGION_KSEL(REGION_SEL(0x97F, 0x989), 0x9a0));
    }
    if (var_s1 != 0) {
        var_s1 = cHud_ctor(var_s1, arg0 + REGION_KSEL(REGION_SEL(0x3C, 0x40), 0x40), "IARCADEN", "IAMAP");
    }
    F_(arg0, REGION_KSEL(REGION_SEL(0xDC, 0xe4), 0xe4), int) = var_s1;
    return 1;
}
#undef cMemMan_Allocate /* merge_units */
static inline void merge_flush_func_001307F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001307F0 */

/* merge_units: begin func_00130950 */
#pragma push /* merge_units */
extern char D_0053BB70[];
extern char D_0049AA00[]; /* format string */
extern void cSkeletonDataBank_Clear(void* obj);
#if 0 /* merge_units */
extern void sprintf(char* buf, const char* fmt, const char* arg); /* sprintf */
#endif /* merge_units */

extern void cHogList_Close(void* str, const char* text);

/* Formats D_0049AA00 with "GAMEDATA" into a buffer and assigns it to the string at self+0x3C. */
void cGameSystem_DestroySkeletons(char* self) {
    char buf[128];
    cSkeletonDataBank_Clear(D_0053BB70);
    sprintf(buf, D_0049AA00, "GAMEDATA");
    cHogList_Close(self + REGION_KSEL(REGION_SEL(0x3C, 0x40), 0x40), buf);
}
static inline void merge_flush_func_00130950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00130950 */

/* merge_units: begin func_001309A0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct N_09A0 { char pad[0x18]; void* val; };
struct It_09A0 { N_09A0* n; It_09A0() {} };
struct E_09A0 { int a; E_09A0() {} };
struct S_09A0 { char pad[REGION_KSEL(REGION_SEL(0x70, 0x78), 0x78)]; char map[4]; };
extern "C" {
#if 0 /* merge_units */
extern char D_0049A890[];
#endif /* merge_units */
#define D_0049A890 ((char*)&D_0049A890) /* merge_units */


#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) ((void)cMemMan_Deallocate((int)(a0), (void *)(a1), (char *)(a2), (int)(a3))) /* merge_units */


void cSkaAnimationSet_dtor(void* p, int flags);
It_09A0 std_tree_pair_cString_value_compare_begin(void* map);
void std_map_cString_cSkaAnimationSetPtr_end(E_09A0* out, void* map);
void cAssocArray_cString_cSkaAnimationSetPtr_Iterator_ctor(It_09A0* out, E_09A0* e);
void std_red_black_tree_1_increment(It_09A0* it);
void std_tree_pair_cString_value_compare_clear(void* map);
}
static inline void End_09A0(S_09A0* self, It_09A0* out) { E_09A0 e; std_map_cString_cSkaAnimationSetPtr_end(&e, self->map); cAssocArray_cString_cSkaAnimationSetPtr_Iterator_ctor(out, &e); }
static inline int Ne_09A0(It_09A0* a, It_09A0* b) { return (a->n == b->n) ^ 1; }
extern "C" void cGameSystem_DestroyAnimationSets(S_09A0* self)
{
    It_09A0 it;
    It_09A0 end;
    It_09A0 tb = std_tree_pair_cString_value_compare_begin(self->map);
    it = tb;
    while (End_09A0(self, &end), Ne_09A0(&it, &end)) {
        void* v = it.n->val;
        {
            AllocGuard g;
            cSkaAnimationSet_dtor(v, -1);
            cMemMan_Deallocate(0, v, D_0049A890, REGION_KSEL(REGION_SEL(0x962, 0x96c), 0x983));
        }
        std_red_black_tree_1_increment(&it);
    }
    std_tree_pair_cString_value_compare_clear(self->map);
}
#undef D_0049A890 /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_001309A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001309A0 */
