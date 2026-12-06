/*
 * SFOGame/Source/GuiAgentLoad: 4 files, 00292A20-00292DD0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00292A20 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "label_text_refresh.h"

/* Refresh a screen label text. */
extern "C" { char D_004A9D08[] = "MC_SAVETITLE"; }
DEFINE_LABEL_TEXT_REFRESH(GuiAgentSave_onWake, D_004A9D08)
static inline void merge_flush_func_00292A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00292A20 */

/* merge_units: begin func_00292AD0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "event_sound_check.h"

/* Play a sound on a matching event. */
extern "C" { char D_004A9D18[] = "GuiTitleScreen"; }
extern "C" { char D_004A9D28[] = "titlescr"; }
DEFINE_EVENT_SOUND_CHECK(GuiAgentLoad_onInput, D_004A9D18, D_004A9D28)
static inline void merge_flush_func_00292AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00292AD0 */

/* merge_units: begin GuiSaveAgentWidget_292B90 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
struct Str_00292B90 { char d[0x10]; };
struct Blk_00292B90 { char d[0x440]; };
struct Obj_00292B90 {
    VPAD16(a) VPAD4(b) virtual int IsA(void* t);
    Str_00292B90 s4;
    char pad14[0x34];
    Str_00292B90 s48;
};
struct Agent_00292B90 { char pad[0x9A4]; Blk_00292B90* p9A4; };
struct Mgr_00292B90 { char pad[0x2E]; unsigned char b2E; };
extern "C" {
extern char D_004A9870[];
extern char D_004A9CA0[];
extern char D_004A9CB8[];
extern char D_004A9CD0[];
extern char D_004A9CE8[];
extern char D_004A9D38[];
extern char D_004A9D48[];
extern char D_004A9D58[];
extern char g_Game[];
#if 0 /* merge_units */
extern Mgr_00292B90* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(Mgr_00292B90 **)&D_004FFC04) /* merge_units */


extern char D_00493A60;
extern Blk_00292B90 D_0055D510;
char* nGlobalization_GetString_charP(char* key);
char* std_basic_string_char_char_traits_char_c_str(Str_00292B90* s);
int atoi(const char* s);
Agent_00292B90* cGameSystem_GetAgentData(void* a, int b);
unsigned char cAgentData_Load(Agent_00292B90* a, char* s, int id);
void* Gui_Manager(void);
#if 0 /* merge_units */
void* GuiManager_OpenGui(void* a, char* b, char* c);
#endif /* merge_units */
#define GuiManager_OpenGui(a0, a1, a2) ((void *)GuiManager_OpenGui((a0), (a1), (a2))) /* merge_units */


void* Gui_Canvas(void);
#if 0 /* merge_units */
void GuiCanvas_Transition(void* a, void* b, void* c);
#endif /* merge_units */
#define GuiCanvas_Transition(a0, a1, a2) (GuiCanvas_Transition((a0), (a1), (int)(a2))) /* merge_units */


int cGameFrontEnd_PushMessageBox(void* ui, int a, char* b, char* c, void* d, int e REGION_PAL_ARG(int) REGION_KARG(int));
int GuiSaveAgentWidget_OnEvent(void* self, Obj_00292B90* o, int msg);
#if REGION_PAL || REGION_KOR
extern char D_pal_004B0EC8[];
extern char D_pal_004B0EE0[];
void std_basic_string_char_char_traits_char_ctor_charP(Str_00292B90* s, const char* c);
void* String_Dtor(void* s, short flags);
void FrontEnd_StartSplashThread(void* ui);
void FrontEnd_StopSplashThread(void* ui);
void cGameFrontEnd_PopMessageBox(void* ui, int id);
int DelayThread(unsigned int usec);
#endif
}

static inline void QCopy(void* d0, void* s0, int n0) { int n = n0; void* d = d0; void* s = s0;
    asm {
        .set noreorder
    loop:
        lq $v1, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, loop
        sq $v1, -0x10(d)
        .set reorder
    }
}
extern "C" int GuiAgentLoad_onMessage(void* self, Obj_00292B90* o, int msg)
{
    if ((msg & 0xFFFF) == 2) {
        Obj_00292B90* p;
        {
            unsigned char ok = 0;
            if (o) {
                if (o->IsA(D_004A9870)) {
                    asm { .set reorder }
                    ok = 1;
                }
            }
            if (ok) { p = o; } else { asm { .set reorder } p = 0; }
        }
        o = p;
        if (o) {
#if REGION_PAL || REGION_KOR
            Str_00292B90 a;
            Str_00292B90 b;
            int h;
            char* tb;
            std_basic_string_char_char_traits_char_ctor_charP(&a, nGlobalization_GetString_charP(D_pal_004B0EC8));
            std_basic_string_char_char_traits_char_ctor_charP(&b, nGlobalization_GetString_charP(D_pal_004B0EE0));
            tb = std_basic_string_char_char_traits_char_c_str(&b);
            h = cGameFrontEnd_PushMessageBox(D_004FFC04, 0, std_basic_string_char_char_traits_char_c_str(&a), tb, 0, 0, 0);
            FrontEnd_StartSplashThread(D_004FFC04);
            DelayThread(750000);
#endif
            int id = atoi(std_basic_string_char_char_traits_char_c_str(&o->s4));
            Agent_00292B90* ag = (Agent_00292B90*)cGameSystem_GetAgentData(g_Game, -1);
            unsigned char r = cAgentData_Load(ag, std_basic_string_char_char_traits_char_c_str(&o->s48), id);
            if (r == 0) {
                void* pg;
                D_00493A60 = 0;
                QCopy(&D_0055D510, ag->p9A4, 0x44);
                if (D_004FFC04->b2E) {
                    asm { .set reorder }
                    pg = GuiManager_OpenGui(Gui_Manager(), D_004A9CA0, D_004A9CB8);
                } else {
                    asm { .set reorder }
                    pg = GuiManager_OpenGui(Gui_Manager(), D_004A9CD0, D_004A9CE8);
                }
                GuiCanvas_Transition(Gui_Canvas(), self, pg);
            } else if (r == 2) {
                Mgr_00292B90* ui = D_004FFC04;
                char* t = nGlobalization_GetString_charP(D_004A9D38);
                cGameFrontEnd_PushMessageBox(ui, 2, t, nGlobalization_GetString_charP(D_004A9D48), self, -1 REGION_PAL_ARG(0) REGION_KARG(0));
            } else {
                Mgr_00292B90* ui = D_004FFC04;
                char* t = nGlobalization_GetString_charP(D_004A9D38);
                cGameFrontEnd_PushMessageBox(ui, 2, t, nGlobalization_GetString_charP(D_004A9D58), self, -1 REGION_PAL_ARG(0) REGION_KARG(0));
            }
#if REGION_PAL || REGION_KOR
            FrontEnd_StopSplashThread(D_004FFC04);
            cGameFrontEnd_PopMessageBox(D_004FFC04, h);
            String_Dtor(&b, 0);
            String_Dtor(&a, 0);
#endif
        }
        return 1;
    }
    return GuiSaveAgentWidget_OnEvent(self, o, msg);
}
#undef D_004FFC04 /* merge_units */
#undef GuiManager_OpenGui /* merge_units */
#undef GuiCanvas_Transition /* merge_units */
static inline void merge_flush_GuiSaveAgentWidget_292B90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiSaveAgentWidget_292B90 */

/* merge_units: begin GuiSaveAgentWidget_292DD0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Refresh a screen label text. */
extern "C" { char D_004A9D68[] = "MC_LOADTITLE"; }
DEFINE_LABEL_TEXT_REFRESH(GuiAgentLoad_onWake, D_004A9D68)
static inline void merge_flush_GuiSaveAgentWidget_292DD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiSaveAgentWidget_292DD0 */
