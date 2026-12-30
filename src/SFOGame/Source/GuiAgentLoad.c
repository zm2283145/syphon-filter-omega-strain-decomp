/*
 * SFOGame/Source/GuiAgentLoad: 27 files, 00292760-002936E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin GuiSaveAgentWidget_292760 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "region.h"
#include "vtable3_base_dtor.h"

/* Three-level destructor: restore vtables, run base destructor, optionally delete. */
extern "C" {
#if 0 /* merge_units */
extern "C" void GuiAgentSave_GetClassName();
#endif /* merge_units */
char* GuiAgentSave_GetClassName(void); /* merge_units */
#define GuiAgentSave_GetClassName() ((void)GuiAgentSave_GetClassName()) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiAgentSave_IsClass();
#endif /* merge_units */
int GuiAgentSave_IsClass(void* self, const char* name); /* merge_units */
#define GuiAgentSave_IsClass() ((void)GuiAgentSave_IsClass()) /* merge_units */

struct EvtSndEvent;
bool GuiAgentSave_onInput(void*, EvtSndEvent*);
void GuiAgentSave_SaveDone(int REGION_PAL_ARG(int) REGION_KARG(int));
int GuiAgentSave_onMessage(char*, void**, int, int, void*);
void GuiAgentSave_onWake(void*);
struct S293660;
extern "C" void GuiAgentDirectoryWidget_onAdvanceTime(S293660*, float);
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onRender();
extern "C" void GuiWidget_onSleep();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_onAdd();
extern "C" void GuiWidget_Load();
extern void * const D_004DD3A0[];
extern char GuiAgentDirectoryWidget_vtable[];
extern char GuiSaveAgentWidget_vtable[];
void* GuiWidget_dtor(void* self, short deleteFlag);
}
extern "C" Vtable3Object* GuiAgentSave_dtor(Vtable3Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DD3A0);
        if (self) {
            self->vtable = GuiAgentDirectoryWidget_vtable;
            if (self) {
                self->vtable = GuiSaveAgentWidget_vtable;
                GuiWidget_dtor(self, 0);
            }
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DD3A0[24] = { (void*)0x0, (void*)0x0, (void*)GuiAgentSave_dtor, (void*)GuiWidget_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiAgentSave_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiAgentSave_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiAgentDirectoryWidget_onAdvanceTime, (void*)GuiAgentSave_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiAgentSave_GetClassName, (void*)GuiAgentSave_IsClass, (void*)GuiAgentSave_SaveDone };
#undef GuiAgentSave_GetClassName /* merge_units */
#undef GuiAgentSave_IsClass /* merge_units */
static inline void merge_flush_GuiSaveAgentWidget_292760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiSaveAgentWidget_292760 */

/* merge_units: begin func_002927E0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


char D_004A9E30[] = "GuiAgentSave";   /* "GuiAgentSave" */

/* Class name getter: "GuiAgentSave". */
char* GuiAgentSave_GetClassName(void) {
    return D_004A9E30;
}
static inline void merge_flush_func_002927E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002927E0 */

/* merge_units: begin func_002927F0 */
#pragma push /* merge_units */
extern int strcmp(const char*, const char*);
/* True when strcmp returns 0 for the global object "GuiAgentSave". */
int GuiAgentSave_IsClass(void* self, const char* name)
{
    return strcmp("GuiAgentSave", name) == 0;
}
static inline void merge_flush_func_002927F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002927F0 */

#include "region.h"
/* merge_units: begin func_00292820 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "event_sound_check.h"

/* Play a sound on a matching event. */
extern "C" { char D_004A9C80[] = "GuiAgentCreate"; }
extern "C" { char D_004A9C90[] = "AGENTNEW"; }
DEFINE_EVENT_SOUND_CHECK(GuiAgentSave_onInput, D_004A9C80, D_004A9C90)
#pragma pop /* merge_units */
/* merge_units: end func_00292820 */

/* merge_units: begin func_002928E0 */
#pragma push /* merge_units */
typedef struct Settings2E {
    char pad00[0x2E];
    unsigned char altMode; /* 0x2E */
} Settings2E;

#pragma push
#pragma cplusplus on
#include "label_text_refresh.h"
#pragma pop
extern void* Gui_Manager(void);
#if 0 /* merge_units */
extern void* GuiManager_OpenGui(void* lib, char* a, char* b);
#endif /* merge_units */
#define GuiManager_OpenGui(a0, a1, a2) ((void *)GuiManager_OpenGui((a0), (char *)(a1), (char *)(a2))) /* merge_units */

extern void* Gui_Canvas(void);
#if 0 /* merge_units */
extern void GuiCanvas_Transition(void* mgr, int arg, void* res);
#endif /* merge_units */
#define GuiCanvas_Transition(a0, a1, a2) (GuiCanvas_Transition((a0), (void *)(a1), (int)(a2))) /* merge_units */


/* Looks up the mode-dependent resource and hands it to the manager. */
#if REGION_KOR
void GuiAgentSave_SaveDone(int arg, int ok) {
    void* res;
    if (ok) {
        if (((Settings2E*)D_004FFC04)->altMode) {
            res = GuiManager_OpenGui(Gui_Manager(), "GuiCommandCenter", "CMDCENTR");
        } else {
            res = GuiManager_OpenGui(Gui_Manager(), "GuiOnlineOfflineSelect", "onoffsel");
        }
        GuiCanvas_Transition(Gui_Canvas(), arg, res);
    }
}
#else
#if REGION_PAL
void GuiAgentSave_SaveDone(int arg, int ok) {
    void* res;
    if (!ok)
        return;
#else
void GuiAgentSave_SaveDone(int arg) {
    void* res;
#endif
    if (((Settings2E*)D_004FFC04)->altMode) {
        res = GuiManager_OpenGui(Gui_Manager(), "GuiCommandCenter", "CMDCENTR");
    } else {
        res = GuiManager_OpenGui(Gui_Manager(), "GuiOnlineOfflineSelect", "onoffsel");
    }
    GuiCanvas_Transition(Gui_Canvas(), arg, res);
}
#endif
#undef GuiManager_OpenGui /* merge_units */
#undef GuiCanvas_Transition /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002928E0 */

/* merge_units: begin func_00292980 */
#pragma push /* merge_units */
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


struct VC00292980 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(...); };
extern "C" {
int atoi(const char*);                             
char* std_basic_string_char_char_traits_char_c_str(void*);                          
int GuiSaveAgentWidget_HandleEvent(...);                            
struct Obj_441CA0;
int GuiSaveAgentWidget_OnEvent(Obj_441CA0*, void*, int, int, void*);                                
extern char D_004A9870[];
}
extern "C" int GuiAgentSave_onMessage(char * arg0, void **arg1, int arg2, int sub, void* arg) {
    void **var_s0;

    var_s0 = arg1;
    if ((arg2 & 0xFFFF) == 2) {
        var_s0 = ((var_s0 != NULL) && (((VC00292980 *)(var_s0))->v20(D_004A9870) != 0)) ? var_s0 : NULL;
        if (var_s0 != NULL) {
            F_(arg0, 0x50, int) = atoi(std_basic_string_char_char_traits_char_c_str((char *)var_s0 + 4));
            F_(arg0, 0x4C, signed char) = 0;
            GuiSaveAgentWidget_HandleEvent(arg0);
        }
        return 1;
    }
    return GuiSaveAgentWidget_OnEvent((Obj_441CA0*)arg0, arg1, arg2, sub, arg);
}
#pragma pop /* merge_units */
/* merge_units: end func_00292980 */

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
#if REGION_KOR
extern "C" { char D_004A9D28[] = "TITLE_K"; }
#else
extern "C" { char D_004A9D28[] = "titlescr"; }
#endif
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
extern char gGameSystem[];
#if 0 /* merge_units */
extern Mgr_00292B90* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 ((Mgr_00292B90*)D_004FFC04)


extern char savedPlayerSex;
extern Blk_00292B90 savedPlayerSKLs;
char* nGlobalization_GetString_charP(char* key);
char* std_basic_string_char_char_traits_char_c_str(void* s);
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
struct Obj_441CA0;
int GuiSaveAgentWidget_OnEvent(Obj_441CA0*, void*, int, int, void*);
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
extern "C" int GuiAgentLoad_onMessage(void* self, Obj_00292B90* o, int msg, int sub, void* arg)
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
            Agent_00292B90* ag = (Agent_00292B90*)cGameSystem_GetAgentData(gGameSystem, -1);
            unsigned char r = cAgentData_Load(ag, std_basic_string_char_char_traits_char_c_str(&o->s48), id);
            if (r == 0) {
                void* pg;
                savedPlayerSex = 0;
                QCopy(&savedPlayerSKLs, ag->p9A4, 0x44);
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
    return GuiSaveAgentWidget_OnEvent((Obj_441CA0*)self, o, msg, sub, arg);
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

/* merge_units: begin func_00292E80 */
#pragma push /* merge_units */
#include "region.h"

/* Build the memory-card slot list, migrate legacy names, and refresh labels.
 * Count references preserve the original loop-address setup. The byte-buffer
 * wrapper prevents folding its address into separate byte-store relocations.
 * The volatile flags read keeps the widget update in its original order.
 */
#pragma opt_strength_reduction off
#pragma cplusplus on
#include "types.h"
#include "loose02_types.h"
#define GUI_WIDGET_NO_PROTOS
#include "gui_widget_vslots.h"
#undef GUI_WIDGET_NO_PROTOS
#include "vslot_pad.h"
typedef OwnedRel AoVec;
struct AoStack {
    char pad[0x20];
    GuiWidget*focus;
};
struct AoFocus {
    VPAD8(a) VPAD4(b) VPAD2(c) VPAD1(d) virtual GuiWidget*GetFocus();
};
extern "C" {
    void* Gui_Canvas();
    void GuiCanvas_SetFocus(void*,void*);
    void std_vector_charPtr_ctor_void_2(AoVec*);
    void* std_vector_charPtr_dtor_void_2(void*, short);
    char**std_vector_charPtr_opIndex_uint_2(AoVec*,int);
    void std_vector_pod_int_resize(AoVec*,int,int*);
    void cMemCard_GetFilenames(void*,AoVec*);
    void cMemCard_RenameFile(void*,const char*,const char*);
    char*strchr(const char*,int);
    int strncasecmp(const char*,const char*,int);
    char*strncpy(char*, const char*, unsigned int);
    int AgentFile_DecodeName(const char*,char*,int*,int);
    int AgentFile_EncodeName(const char*, char*, int, unsigned int);
    int cGameFrontEnd_PushMessageBox(void*, int, char*, char*, void*, int REGION_PAL_ARG(int) REGION_KARG(int));
    void cGameFrontEnd_PopMessageBox(void*,int);
    char*nGlobalization_GetString_charP(char*);
    void tempCallback();
    extern char nDevices_mMemCard[];
    extern void(*g_CardWaitPollFn)();
    extern signed char D_00499C70[];
    struct NameBuf {
        char data[2];
    };
    extern NameBuf D_004A9DB0;
    extern char D_004A9870[],D_004A9D78[],D_004A9D80[],D_004A9D90[],D_004A9DB8[];
}
static inline GuiWidgetV* GuiFindAs(void* self, char* name, const void* type)
{
    GuiWidgetV* w = (GuiWidgetV*)GuiWidget_FindChild_charP(self, name);
    return (w && w->IsA(type)) ? w : 0;
}
#define AO_DATA(x) ((char**)(x).vec.c)
static inline int AoCount(AoVec*const&v) {
    return v->vec.b;
}
#if REGION_KOR
/* Korean: the list is rebuilt only when the card slot id (cfg+0x5AC) differs from the one cached at self+0x80 */
struct KDirW_294560 { char pad[0x80]; int slotId; };
struct KCfg_294560 { char pad[0x5AC]; int slotId; };
#endif
extern "C" void GuiAgentDirectoryWidget_UpdateNameList(void* p) {
    GuiSaveAgentWidget* self = (GuiSaveAgentWidget*)p;
    int slot,unused,zero;
    AoVec files,slots;
    char decoded[16],oldname[32],newname[32],label[16];
#if REGION_KOR
    { KDirW_294560* k = (KDirW_294560*)self; int id = (*(KCfg_294560**)nDevices_mMemCard)->slotId; if (k->slotId == id) return; k->slotId = id; }
#endif
    GuiWidget* focus=((AoStack*)Gui_Canvas())->focus;
    unsigned char clearFocus=0,haveSlot=0;
    std_vector_charPtr_ctor_void_2(&files);
    files.owned=1;
    std_vector_charPtr_ctor_void_2(&slots);
    slots.owned=1;
    cMemCard_GetFilenames(nDevices_mMemCard,&files);
    zero=0;
    std_vector_pod_int_resize(&slots,8,&zero);
    for(int i=0;i<slots.vec.b;i++)AO_DATA(slots)[i]=0;
    for(int i=0;i<files.vec.b;i++) {
        if(!strchr(AO_DATA(files)[i],'.')&&(D_00499C70[(signed char)**std_vector_charPtr_opIndex_uint_2(&files,i)+1]&4)&&AgentFile_DecodeName(AO_DATA(files)[i],decoded,&slot,16))AO_DATA(slots)[slot]=AO_DATA(files)[i];
    }
    unsigned char popup=0;
    int popupId;
    int filesCount=files.vec.b;
    for(int i=0;i<filesCount;i++,filesCount=AoCount(&files)) {
        char*ext=strchr(AO_DATA(files)[i],'.');
        if(ext&&!strncasecmp(ext,D_004A9D78,4)&&ext[4]) {
            char**data;
            int n=slots.vec.b;
            int j=0;
            if(j<n) {
                data=AO_DATA(slots);
                do {
                    if(!data[j]) {
                        if(!popup) {
                            g_CardWaitPollFn=tempCallback;
                            popup=1;
                            popupId=cGameFrontEnd_PushMessageBox(D_004FFC04,0,D_004A9D80,D_004A9D90,self,0 REGION_PAL_ARG(0) REGION_KARG(0));
                        }
                        char*ext=strchr(AO_DATA(files)[i],'.');
                        strncpy(oldname,AO_DATA(files)[i],ext-AO_DATA(files)[i]);
                        oldname[ext-AO_DATA(files)[i]]=0;
                        if(AgentFile_EncodeName(oldname,newname,j,32)) {
                            cMemCard_RenameFile(nDevices_mMemCard,AO_DATA(files)[i],newname);
                            AO_DATA(slots)[j]=newname;
                        }
                        break;
                    }
                }while(++j<n);
            }
        }
    }
    if(popup) {
        cGameFrontEnd_PopMessageBox(D_004FFC04,popupId);
        g_CardWaitPollFn=0;
    }
    char*name=(char*)&D_004A9DB0;
    name[0]='0';
    int slotsCount=slots.vec.b;
    for(int i=0;i<slotsCount;i++,slotsCount=AoCount(&slots)) {
        unsigned char valid;
        GuiWidget*w=(GuiWidget*)GuiFindAs(self,name,D_004A9870);
        if(w) {
            valid=0;
            if(AO_DATA(slots)[i]&&AgentFile_DecodeName(AO_DATA(slots)[i],label,&unused,16)) {
                GuiTextWidget_SetText((LtrWidget*)w,label,0);
                unsigned short flags=*(volatile unsigned short*)&w->flags;
                haveSlot=1;
                valid=haveSlot;
                w->flags=flags|4;
            }
            if(!valid) {
                if(!self->unk7C&&w==focus)clearFocus=1;
                GuiTextWidget_SetText((LtrWidget*)w,nGlobalization_GetString_charP(D_004A9DB8),0);
                if(self->unk7C)w->flags|=4;
                else w->flags&=0xfffb;
            }
        }
        name[0]++;
    }
    if(clearFocus||(haveSlot&&focus==(GuiWidget*)self)) {
        AoStack*stack=(AoStack*)Gui_Canvas();
        GuiCanvas_SetFocus(stack,((AoFocus*)self)->GetFocus());
    }
    std_vector_charPtr_dtor_void_2(&slots,-1);
    std_vector_charPtr_dtor_void_2(&files,-1);
}
static inline void merge_flush_func_00292E80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00292E80 */

/* merge_units: begin cArray_charPtr_dtor_void_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_charPtr_dtor_void_4, std_vector_imp_charPtr_1_dtor_void_2)
static inline void merge_flush_cArray_charPtr_dtor_void_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_charPtr_dtor_void_4 */

/* merge_units: begin std_vector_imp_charPtr_1_dtor_void_3 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_charPtr_1_dtor_void_3)
static inline void merge_flush_std_vector_imp_charPtr_1_dtor_void_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_charPtr_1_dtor_void_3 */

/* merge_units: begin std_vector_charPtr_dtor_void_3 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_charPtr_dtor_void_3)
static inline void merge_flush_std_vector_charPtr_dtor_void_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_charPtr_dtor_void_3 */

/* merge_units: begin std_vector_charPtr_opIndex_uint_3 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern void cGameFrontEnd_LobbyCallback(int, int);

int* std_vector_charPtr_opIndex_uint_3(PtrVec* v, int i) {
    return v->data + i;
}

Rel* std_vector_charPtr_ctor_void_3(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

void tempCallback(void) {
    cGameFrontEnd_LobbyCallback(0, 0);
}
static inline void merge_flush_std_vector_charPtr_opIndex_uint_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_charPtr_opIndex_uint_3 */

/* merge_units: begin func_00293660 */
#pragma push /* merge_units */
typedef struct S293660 { char pad[0x78]; float t; } S293660;
#if 0 /* merge_units */
extern void GuiAgentDirectoryWidget_UpdateNameList(S293660*);
#endif /* merge_units */


extern void GuiWidget_onAdvanceTime(S293660*, float);
void GuiAgentDirectoryWidget_onAdvanceTime(S293660* s, float dt) {
    s->t += dt;
    if (!(s->t <= 1.0f)) {
        GuiAgentDirectoryWidget_UpdateNameList(s);
        s->t -= 1.0f;
    }
    GuiWidget_onAdvanceTime(s, dt);
}
static inline void merge_flush_func_00293660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00293660 */

/* merge_units: begin func_002936E0 */
#pragma push /* merge_units */
extern char GuiAgentDirectoryWidget_vtable[];   /* GuiSaveAgentWidget vtable */
extern char GuiSaveAgentWidget_vtable[];   /* GuiItem vtable */
#if 0 /* merge_units */
extern int GuiAgentDirectoryWidget_UpdateNameList(GuiSaveAgentWidget* self);
#endif /* merge_units */

extern void GuiWidget_ctor(GuiWidget* self);

/* GuiSaveAgentWidget vtable slot 5: own update, then the base widget's. */
#if REGION_KOR
/* Korean: resets the int at 0x80 to -4, wakes the base widget first and returns the list update's result */
void GuiAgentDirectoryWidget_onWake(GuiSaveAgentWidget* self) {
    *(int*)((char*)self + 0x80) = -4;
    GuiWidget_onWake(&self->base.base);
    GuiAgentDirectoryWidget_UpdateNameList(self);
}
#else
void GuiAgentDirectoryWidget_onWake(GuiSaveAgentWidget* self) {
    GuiAgentDirectoryWidget_UpdateNameList(self);
    GuiWidget_onWake(&self->base.base);
}
#endif

/* GuiSaveAgentWidget constructor (GuiItem constructor inlined). */
GuiSaveAgentWidget* GuiAgentDirectoryWidget_ctor(GuiSaveAgentWidget* self, unsigned char arg) {
    GuiWidget_ctor(&self->base.base);
    self->base.base.vtable = GuiSaveAgentWidget_vtable;
    self->base.unk48 = -2;
    self->base.base.vtable = GuiAgentDirectoryWidget_vtable;
    self->unk78 = 10.0f;
    self->unk7C = arg;
    return self;
}
static inline void merge_flush_func_002936E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002936E0 */

/* merge_units: begin func_00293770 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(GuiSaveAgentWidget_dtor, GuiSaveAgentWidget_vtable, GuiWidget_dtor)
static inline void merge_flush_func_00293770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00293770 */

/* merge_units: begin func_002937D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable3_base_dtor.h"

/* Three-level destructor: restore vtables, run base destructor, optionally delete. */
extern "C" {
#if 0 /* merge_units */
extern "C" void GuiAgentDirectoryWidget_onAdvanceTime(S293660*, float);
#endif /* merge_units */
namespace mu_func_002937D0 { extern "C" void GuiAgentDirectoryWidget_onAdvanceTime(S293660*, float); } /* merge_units */
#define GuiAgentDirectoryWidget_onAdvanceTime mu_func_002937D0::GuiAgentDirectoryWidget_onAdvanceTime /* merge_units */

extern "C" void GuiAgentLoad_GetClassName();


extern "C" void GuiAgentLoad_IsClass();


extern "C" void GuiSaveAgentWidget_SaveDone();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_FindFirstFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onRender();
extern "C" void GuiWidget_onSleep();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_onAdd();
extern "C" void GuiWidget_Load();
extern void * const D_004DD400[];
#if 0 /* merge_units */
void* GuiWidget_dtor(void* self, short deleteFlag);
#endif /* merge_units */
namespace mu_func_002937D0 { extern "C" void* GuiWidget_dtor(void* self, short deleteFlag); } /* merge_units */
#define GuiWidget_dtor mu_func_002937D0::GuiWidget_dtor /* merge_units */

}
extern "C" Vtable3Object* GuiAgentLoad_dtor(Vtable3Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DD400);
        if (self) {
            self->vtable = GuiAgentDirectoryWidget_vtable;
            if (self) {
                self->vtable = GuiSaveAgentWidget_vtable;
                GuiWidget_dtor(self, 0);
            }
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DD400[24] = { (void*)0x0, (void*)0x0, (void*)GuiAgentLoad_dtor, (void*)GuiWidget_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiAgentLoad_onWake, (void*)GuiWidget_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiAgentLoad_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiAgentDirectoryWidget_onAdvanceTime, (void*)GuiAgentLoad_onMessage, (void*)GuiWidget_Load, (void*)GuiWidget_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiAgentLoad_GetClassName, (void*)GuiAgentLoad_IsClass, (void*)GuiSaveAgentWidget_SaveDone };
#undef GuiAgentDirectoryWidget_onAdvanceTime /* merge_units */
#undef GuiWidget_dtor /* merge_units */
static inline void merge_flush_func_002937D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002937D0 */

/* merge_units: begin func_00293850 */
#pragma push /* merge_units */
char D_004A9E50[] = "GuiAgentLoad";   /* "GuiAgentLoad" */

/* Class name getter: "GuiAgentLoad". */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00293850 { extern "C" /* merge_units */
char* GuiAgentLoad_GetClassName(void) {
    return D_004A9E50;
}
} /* merge_units */
#pragma pop /* merge_units */
#define GuiAgentLoad_GetClassName mu_func_00293850::GuiAgentLoad_GetClassName /* merge_units */
#undef GuiAgentLoad_GetClassName /* merge_units */
static inline void merge_flush_func_00293850(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00293850 */

/* merge_units: begin func_00293860 */
#pragma push /* merge_units */
extern int strcmp(const char*, const char*);

/* Returns whether the lookup of "GuiAgentLoad" yields null. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00293860 { extern "C" /* merge_units */
int GuiAgentLoad_IsClass(void* self, const char* name) {
    return strcmp("GuiAgentLoad", name) == 0;
}
} /* merge_units */
#pragma pop /* merge_units */
#define GuiAgentLoad_IsClass mu_func_00293860::GuiAgentLoad_IsClass /* merge_units */
#undef GuiAgentLoad_IsClass /* merge_units */
static inline void merge_flush_func_00293860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00293860 */

/* merge_units: begin func_00293890 */
#pragma push /* merge_units */
void GuiSaveAgentWidget_SaveDone(void) {
}
static inline void merge_flush_func_00293890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00293890 */

/* merge_units: begin func_002938A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(GuiAgentDirectoryWidget_dtor, GuiAgentDirectoryWidget_vtable, GuiSaveAgentWidget_vtable, GuiWidget_dtor)
static inline void merge_flush_func_002938A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002938A0 */

/* merge_units: begin func_00293910 */
#pragma push /* merge_units */
char D_004A9E70[] = "GuiSaveAgentWidget";   /* "GuiSaveAgentWidget" */

/* Class name getter: "GuiSaveAgentWidget". */
char* GuiSaveAgentWidget_GetClassName(void) {
    return D_004A9E70;
}
static inline void merge_flush_func_00293910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00293910 */

/* merge_units: begin func_00293920 */
#pragma push /* merge_units */
/* "GuiSaveAgentWidget" */
/* strcmp */
extern int strcmp(const char* a, const char* b);


/* GuiSaveAgentWidget::IsA: returns 1 if the given class name is "GuiSaveAgentWidget". */
int GuiSaveAgentWidget_IsClass(void* self, const char* name)
{
    return strcmp("GuiSaveAgentWidget", name) == 0;
}
static inline void merge_flush_func_00293920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00293920 */

/* merge_units: begin func_00293950 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int GuiWidget_onInput(void) {
    return 0;
}
static inline void merge_flush_func_00293950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00293950 */

/* merge_units: begin std_vector_pod_int_resize_2 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_resize.h"

/* Resize a vector of 4-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem4, 4)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_pod_int_resize_2, Elem4, std_vector_pod_int_insert, std_vector_pod_int_erase)
#pragma opt_common_subs reset
static inline void merge_flush_std_vector_pod_int_resize_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_pod_int_resize_2 */
