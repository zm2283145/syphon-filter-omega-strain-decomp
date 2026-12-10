/*
 * SFOGame/Source/GuiAgentLoad: 17 files, 00292E80-002936E0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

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
#include "gui_widget_vslots.h"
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
    AoStack*Gui_Canvas();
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
    char*nGlobalization_GetString_charP(const char*);
    void GuiTextWidget_SetText(void*,const char*,int);
    void tempCallback();
    extern char g_MemCard[];
    extern void(*g_CardWaitPollFn)();
    extern void*D_004FFC04;
    extern signed char D_00499C70[];
    struct NameBuf {
        char data[2];
    };
    extern NameBuf D_004A9DB0;
    extern char D_004A9870[],D_004A9D78[],D_004A9D80[],D_004A9D90[],D_004A9DB8[];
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
extern "C" void GuiAgentDirectoryWidget_UpdateNameList(GuiSaveAgentWidget*self) {
    int slot,unused,zero;
    AoVec files,slots;
    char decoded[16],oldname[32],newname[32],label[16];
#if REGION_KOR
    { KDirW_294560* k = (KDirW_294560*)self; int id = (*(KCfg_294560**)g_MemCard)->slotId; if (k->slotId == id) return; k->slotId = id; }
#endif
    GuiWidget* focus=Gui_Canvas()->focus;
    unsigned char clearFocus=0,haveSlot=0;
    std_vector_charPtr_ctor_void_2(&files);
    files.owned=1;
    std_vector_charPtr_ctor_void_2(&slots);
    slots.owned=1;
    cMemCard_GetFilenames(g_MemCard,&files);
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
                            cMemCard_RenameFile(g_MemCard,AO_DATA(files)[i],newname);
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
                GuiTextWidget_SetText(w,label,0);
                unsigned short flags=*(volatile unsigned short*)&w->flags;
                haveSlot=1;
                valid=haveSlot;
                w->flags=flags|4;
            }
            if(!valid) {
                if(!self->unk7C&&w==focus)clearFocus=1;
                GuiTextWidget_SetText(w,nGlobalization_GetString_charP(D_004A9DB8),0);
                if(self->unk7C)w->flags|=4;
                else w->flags&=0xfffb;
            }
        }
        name[0]++;
    }
    if(clearFocus||(haveSlot&&focus==(GuiWidget*)self)) {
        AoStack*stack=Gui_Canvas();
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
void GuiAgentDirectoryWidget_onAdvanceTime(S293660* s, float dt) { extern void GuiAgentDirectoryWidget_UpdateNameList(S293660*); /* merge_units */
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
extern char D_004DD460[];   /* GuiSaveAgentWidget vtable */
extern char D_004E1220[];   /* GuiItem vtable */
#if 0 /* merge_units */
extern int GuiAgentDirectoryWidget_UpdateNameList(GuiSaveAgentWidget* self);
#endif /* merge_units */

extern int GuiWidget_onWake(GuiWidget* self);
extern void GuiWidget_ctor(GuiWidget* self);

/* GuiSaveAgentWidget vtable slot 5: own update, then the base widget's. */
#if REGION_KOR
/* Korean: resets the int at 0x80 to -4, wakes the base widget first and returns the list update's result */
int GuiAgentDirectoryWidget_onWake(GuiSaveAgentWidget* self) { extern int GuiAgentDirectoryWidget_UpdateNameList(GuiSaveAgentWidget* self); /* merge_units */
    *(int*)((char*)self + 0x80) = -4;
    GuiWidget_onWake(&self->base.base);
    return GuiAgentDirectoryWidget_UpdateNameList(self);
}
#else
int GuiAgentDirectoryWidget_onWake(GuiSaveAgentWidget* self) { extern int GuiAgentDirectoryWidget_UpdateNameList(GuiSaveAgentWidget* self); /* merge_units */
    GuiAgentDirectoryWidget_UpdateNameList(self);
    return GuiWidget_onWake(&self->base.base);
}
#endif

/* GuiSaveAgentWidget constructor (GuiItem constructor inlined). */
GuiSaveAgentWidget* GuiAgentDirectoryWidget_ctor(GuiSaveAgentWidget* self, unsigned char arg) {
    GuiWidget_ctor(&self->base.base);
    self->base.base.vtable = D_004E1220;
    self->base.unk48 = -2;
    self->base.base.vtable = D_004DD460;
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
DEFINE_VTABLE_BASE_DTOR(GuiSaveAgentWidget_dtor, D_004E1220, GuiWidget_dtor)
static inline void merge_flush_func_00293770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00293770 */

/* merge_units: begin func_002937D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable3_base_dtor.h"

/* Three-level destructor: restore vtables, run base destructor, optionally delete. */
extern "C" {
extern "C" void GuiAgentLoad_onInput();
extern "C" void GuiAgentLoad_onMessage();
extern "C" void GuiAgentLoad_onWake();
#if 0 /* merge_units */
extern "C" void GuiAgentDirectoryWidget_onAdvanceTime();
#endif /* merge_units */
namespace mu_func_002937D0 { extern "C" void GuiAgentDirectoryWidget_onAdvanceTime(); } /* merge_units */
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
            self->vtable = D_004DD460;
            if (self) {
                self->vtable = D_004E1220;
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
DEFINE_VTABLE2_BASE_DTOR(GuiAgentDirectoryWidget_dtor, D_004DD460, D_004E1220, GuiWidget_dtor)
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
