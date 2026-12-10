/*
 * SFOGame/Source/GuiCommandCenter: 8 files, 00293FC0-00294210
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00293FC0 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on
#include "types.h"
#include "guarded_new_init.h"

extern "C" char D_004DD460[];
extern "C" char D_004DD3A0[];

/* Factory: allocate and construct a three-level widget. */
extern "C" { char D_004A9E10[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_VT_INIT(ConcreteWidgetClassRep_GuiAgentSave_Create, REGION_KSEL(0x80, 0x84), D_004A9E10, GuiWidget_ctor, D_004E1220,
                           GN_W(0x48, -2); GN_VT(D_004DD460); GN_F(0x78, 10.0f);
                           GN_B(0x7C, 1); GN_VT(D_004DD3A0))
static inline void merge_flush_func_00293FC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00293FC0 */

/* merge_units: begin func_002940B0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" char D_004DD400[];

/* Factory: allocate and construct a three-level widget. */
DEFINE_GUARDED_NEW_VT_INIT(ConcreteWidgetClassRep_GuiAgentLoad_Create, REGION_KSEL(0x80, 0x84), D_004A9E10, GuiWidget_ctor, D_004E1220,
                           GN_W(0x48, -2); GN_VT(D_004DD460); GN_F(0x78, 10.0f);
                           GN_B(0x7C, 0); GN_VT(D_004DD400))
static inline void merge_flush_func_002940B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002940B0 */

/* merge_units: begin GuiSaveAgentWidget_294190 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern "C" void GuiCommandCenter_GetClassName();
extern "C" void GuiCommandCenter_IsClass();
extern "C" void GuiCommandCenter_FindFirstFocus();
extern "C" void GuiCommandCenter_SaveDone();
extern "C" void GuiCommandCenter_onInput();
extern "C" void GuiCommandCenter_onMessage();
extern "C" void GuiCommandCenter_onAdvanceTime();
extern "C" void GuiCommandCenter_Deactivate();
extern "C" void GuiCommandCenter_Activate();
extern "C" void GuiCommandCenter_Wake();
extern "C" void GuiCommandCenter_onAdd();
extern "C" void GuiScreen_PollLobby();
extern "C" void GuiScreen_Sleep();
extern "C" void GuiWidget_FindPrevFocus();
extern "C" void GuiWidget_FindNextFocus();
extern "C" void GuiWidget_FindLastFocus();
extern "C" void GuiWidget_onAction();
extern "C" void GuiWidget_onLoseFocus();
extern "C" void GuiWidget_onGainFocus();
extern "C" void GuiWidget_onRender();
extern "C" void GuiWidget_onDeactivate();
extern "C" void GuiWidget_onActivate();
extern "C" void GuiWidget_onRemove();
extern "C" void GuiWidget_Load();
extern void * const D_004DD4F0[];
void __destroy_array(void* p, void* dtor, int size, int n);
void* String_Dtor_138350(void* self, short deleteFlag);
void* GuiLobbyScreen_dtor(void* self, short flags);
void operator_delete(void* p);
}
struct O294190 { void* vtable; char pad[0x200]; char items[0x11][0xC]; };
extern "C" O294190* GuiCommandCenter_dtor(O294190* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004DD4F0);
        __destroy_array(self->items, (void*)String_Dtor_138350, 0xC, 0x11);
        GuiLobbyScreen_dtor(self, 0);
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
void * const D_004DD4F0[28] = { (void*)0x0, (void*)0x0, (void*)GuiCommandCenter_dtor, (void*)GuiCommandCenter_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiCommandCenter_Wake, (void*)GuiScreen_Sleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiCommandCenter_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiCommandCenter_onAdvanceTime, (void*)GuiCommandCenter_onMessage, (void*)GuiWidget_Load, (void*)GuiCommandCenter_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiCommandCenter_GetClassName, (void*)GuiCommandCenter_IsClass, (void*)GuiCommandCenter_SaveDone, (void*)GuiScreen_PollLobby, (void*)GuiCommandCenter_Activate, (void*)GuiCommandCenter_Deactivate, (void*)0x0 };
static inline void merge_flush_GuiSaveAgentWidget_294190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiSaveAgentWidget_294190 */

/* merge_units: begin func_00294210 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


char D_004AA600[] = "GuiCommandCenter";   /* "GuiCommandCenter" */

/* Class name getter: "GuiCommandCenter". */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00294210 { extern "C" /* merge_units */
char* GuiCommandCenter_GetClassName(void) {
    return D_004AA600;
}
} /* merge_units */
#pragma pop /* merge_units */
#define GuiCommandCenter_GetClassName mu_func_00294210::GuiCommandCenter_GetClassName /* merge_units */
#undef GuiCommandCenter_GetClassName /* merge_units */
static inline void merge_flush_func_00294210(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00294210 */

/* merge_units: begin func_00294220 */
#pragma push /* merge_units */
extern int strcmp(const char* a, const char* b);

/* Returns whether name equals the string "GuiCommandCenter". */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00294220 { extern "C" /* merge_units */
int GuiCommandCenter_IsClass(void* self, const char* name)
{
    return strcmp("GuiCommandCenter", name) == 0;
}
} /* merge_units */
#pragma pop /* merge_units */
#define GuiCommandCenter_IsClass mu_func_00294220::GuiCommandCenter_IsClass /* merge_units */
#undef GuiCommandCenter_IsClass /* merge_units */
static inline void merge_flush_func_00294220(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00294220 */

/* merge_units: begin func_00294250 */
#pragma push /* merge_units */
typedef struct T294250 { char pad[0x1C]; int id; } T294250;
typedef struct G294250 { char pad[0x20]; T294250* t; } G294250;
typedef struct S294250 {
    char pad0[0x1D4];
    unsigned char idx;
    char pad1[3];
    int ids[62];
    T294250* objs[6];
    unsigned char flag;
} S294250;
extern G294250* Gui_Canvas(void);
extern T294250* GuiWidget_FindFirstFocus(S294250* s);
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00294250 { extern "C" /* merge_units */
T294250* GuiCommandCenter_FindFirstFocus(S294250* s)
{
    int id;
    T294250* o = s->objs[s->idx];
    if (o && o->id == s->ids[s->idx]) {
        if (s->flag || (Gui_Canvas()->t && (id = Gui_Canvas()->t->id, id != s->ids[s->idx]))) {
            s->flag = 0;
            return s->objs[s->idx];
        }
    }
    return GuiWidget_FindFirstFocus(s);
}
} /* merge_units */
#pragma pop /* merge_units */
#define GuiCommandCenter_FindFirstFocus mu_func_00294250::GuiCommandCenter_FindFirstFocus /* merge_units */
#undef GuiCommandCenter_FindFirstFocus /* merge_units */
static inline void merge_flush_func_00294250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00294250 */

/* merge_units: begin func_00294300 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "loose02_types.h"
#include "gui_widget_vslots.h"
/* The shared command-center view omits child bindings; this view supplies those fields. */
struct CcBindings {
 char pad0[0x88];GuiWidget* root;GuiWidget* child8c;GuiWidget* child90;GuiWidget* child94;
 GuiWidget* child98;GuiWidget* child9c;GuiWidget* childa0;GuiWidget* childa4;GuiWidget* childa8;GuiWidget* childac;GuiWidget* childb0;
 GuiWidget* main[17];unsigned char states[18];char pad10a[2];GuiWidget* extra[3];GuiWidget* buttons[24];char pad178[0x18];
 GuiWidget* child190;GuiWidget* child194;GuiWidget* labels[6];char pad1b0[4];signed char actions[24];int selection;int x1d0;unsigned char mode;char pad1d5[3];GuiWidget* groups[6];char pad1f0[0xe0];GuiWidget* focus[6];char pad2e8[4];GuiWidget* child2ec;GuiWidget* child2f0;char pad2f4[4];int popupId;GuiWidget* tail[10];int objective;
};
#include "vslot_pad.h"
struct CcFocus {VPAD8(a) VPAD4(b) VPAD2(c) VPAD1(d) virtual GuiWidget*GetFocus();};
extern "C" {
#if 0 /* merge_units */
void*Gui_Canvas();
#endif /* merge_units */
namespace mu_func_00294300 { extern "C" void*Gui_Canvas(); } /* merge_units */
#define Gui_Canvas mu_func_00294300::Gui_Canvas /* merge_units */


void GuiCanvas_SetFocus(void*,void*);void GuiWidget_SendMessage(void*,void*,int,int,int);void GuiTextWidget_SetText(void*,const char*,int);
int cGameSystem_GetAgentData(void*,int);int cAgentData_IsObjectiveComplete(int,const char*);int cAgentData_HasZeusItem(int,int,int,int);int cAgentData_GetLevelPrefix(int,const char*);
int String_CompareNoCase(const char*,const char*);void Libc_Strcpy(char*,const char*);int atoi(const char*);char*nGlobalization_GetString_charP(const char*);int sprintf(char*,const char*,...);
extern char D_004AA200[],D_004AA210[],D_004AA228[],D_004AA238[],D_004AA248[],D_004AA250[],D_004AA260[],D_004AA268[],D_004AA270[],D_004AA280[],g_Game[],g_LevelDirName[];
}
extern "C" void GuiCommandCenter_ActivateGroup(CcBindings*self,unsigned char requested){
 char label[32],text[32];int objective;
 unsigned prev=self->mode;if(prev){if(self->groups[prev]){self->groups[prev]->flags&=0xfffd;self->groups[self->mode]->flags&=0xfffb;}}
 int mode=requested;
 if(self->mode!=mode)GuiWidget_SendMessage(self,Gui_Canvas(),16,7,0);
 self->mode=requested;
 switch(self->mode){
 case 0:
  self->focus[0]=0;self->focus[1]=0;self->focus[2]=0;self->focus[3]=0;self->focus[4]=0;self->focus[5]=0;((GuiWidget*)self)->unk20=(int)self;break;
 case 5:{
  for(int i=0;i<10;i++){if(self->tail[i]){self->tail[i]->flags&=0xfffd;self->tail[i]->flags&=0xfffb;self->tail[i]->unk10=-1;}else return;}
  char*locked=nGlobalization_GetString_charP(D_004AA200);int agent=cGameSystem_GetAgentData(g_Game,-1);
  if(self->selection==20){
   for(int i=0;i<10;i++){
    self->tail[i]->flags|=2;bool missing=1;
    if(cAgentData_HasZeusItem(agent,18,5,i)){sprintf(label,D_004AA210,i);char*s=nGlobalization_GetString_charP(label);if(s){self->tail[i]->flags|=4;self->tail[i]->unk10=i+10000;GuiTextWidget_SetText(self->tail[i],s,0);missing=0;}}
    if(missing)GuiTextWidget_SetText(self->tail[i],locked,0);
   }
  }else{
   char*name=g_LevelDirName;int i=0;
   if(!String_CompareNoCase(name,D_004AA228)){self->tail[0]->flags|=2;self->tail[0]->flags|=4;self->tail[0]->unk10=0;GuiTextWidget_SetText(self->tail[i++],nGlobalization_GetString_charP(D_004AA238),0);}
   self->tail[i]->flags|=2;
   if(cAgentData_HasZeusItem(agent,self->selection+1,5,0)){self->tail[i]->flags|=4;self->tail[i]->unk10=2;sprintf(text,D_004AA248,name);GuiTextWidget_SetText(self->tail[i++],nGlobalization_GetString_charP(text),0);}
   else{GuiTextWidget_SetText(self->tail[i++],locked,0);}
   sprintf(text,D_004AA250,g_LevelDirName);char*title=nGlobalization_GetString_charP(text);
   sprintf(text,D_004AA260,g_LevelDirName);char*requirement=nGlobalization_GetString_charP(text);
   if(title&&*title&&requirement&&*requirement){
    self->tail[i]->flags|=2;bool missing=1;
    if(requirement[1]==':'&&requirement[2]){text[0]=requirement[0];text[1]=0;objective=atoi(text);Libc_Strcpy(text,requirement+2);if(cAgentData_IsObjectiveComplete(cGameSystem_GetAgentData(g_Game,-1),text)){missing=0;self->objective=objective;self->tail[i]->unk10=3;}}
    if(missing)GuiTextWidget_SetText(self->tail[i],locked,0);else{GuiTextWidget_SetText(self->tail[i],title,0);self->tail[i]->flags|=4;}i++;
   }
   self->tail[i]->flags|=2;bool enabled=0;
   sprintf(text,D_004AA268,name);char*title2=nGlobalization_GetString_charP(text);
   int record=cAgentData_GetLevelPrefix(cGameSystem_GetAgentData(g_Game,-1),name);
   if(title2&&record){sprintf(text,D_004AA270,record);if(cAgentData_IsObjectiveComplete(cGameSystem_GetAgentData(g_Game,-1),text)){enabled=1;if(!String_CompareNoCase(name,D_004AA280))self->tail[i]->unk10=1;else self->tail[i]->unk10=4;}}
   if(enabled){GuiTextWidget_SetText(self->tail[i],title2,0);self->tail[i]->flags|=4;}else GuiTextWidget_SetText(self->tail[i],nGlobalization_GetString_charP(D_004AA200),0);
  }
  break;
 }
 }
 if(self->child8c){if(self->mode==0)self->child8c->flags|=2;else self->child8c->flags&=0xfffd;}
 if(self->child90){if(self->mode!=0)self->child90->flags|=2;else self->child90->flags&=0xfffd;}
 if(self->child94){if(self->mode!=0)self->child94->flags|=2;else self->child94->flags&=0xfffd;}
 if(self->groups[requested]){
  self->groups[requested]->flags|=2;self->groups[requested]->flags|=4;
  if(self->child2ec){bool show=mode!=1||(GuiWidget*)self->x1d0!=self->childb0;if(show)self->child2ec->flags|=2;else self->child2ec->flags&=0xfffd;}
  GuiWidget*w=self->focus[requested];if(w&&w->unk1C==(int)self->groups[requested]){GuiCanvas_SetFocus(Gui_Canvas(),w);return;}
  void*stack=Gui_Canvas();GuiCanvas_SetFocus(stack,((CcFocus*)self)->GetFocus());
 }
}
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_00294300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00294300 */

/* merge_units: begin GuiSaveAgentWidget_294AB0 */
#pragma push /* merge_units */
typedef struct Part294 { char pad[0x14]; unsigned short flags; } Part294;
typedef struct Obj294 { char pad[0x1D4]; unsigned char unk1D4; char pad2[3]; Part294* parts[6]; } Obj294;

/* Clears flag bits 1 and 2 on all six parts, then sets them on the first part. */
void GuiCommandCenter_ResetGroups(Obj294* self)
{
    int i;
    Obj294* p; /* walks self by one part slot per iteration so p->parts[0] is part i */
    i = 0;
    p = self;
    for (; i < 6; i++, p = (Obj294*)((Part294**)p + 1)) {
        if (p->parts[0]) {
            p->parts[0]->flags &= ~4;
            p->parts[0]->flags &= ~2;
        }
    }
    if (self->parts[0]) {
        self->parts[0]->flags |= 4;
        self->parts[0]->flags |= 2;
    }
    self->unk1D4 = 0;
}
static inline void merge_flush_GuiSaveAgentWidget_294AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiSaveAgentWidget_294AB0 */
