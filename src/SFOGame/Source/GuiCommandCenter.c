/*
 * SFOGame/Source/GuiCommandCenter: 51 files, 00293FC0-00299360
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00293FC0 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on
#include "types.h"
#include "guarded_new_init.h"

extern "C" char GuiAgentDirectoryWidget_vtable[];
extern "C" char D_004DD3A0[];

/* Factory: allocate and construct a three-level widget. */
extern "C" { char D_004A9E10[] = "guiWidget.hh"; }
DEFINE_GUARDED_NEW_VT_INIT(ConcreteWidgetClassRep_GuiAgentSave_Create, REGION_KSEL(0x80, 0x84), D_004A9E10, GuiWidget_ctor, GuiSaveAgentWidget_vtable,
                           GN_W(0x48, -2); GN_VT(GuiAgentDirectoryWidget_vtable); GN_F(0x78, 10.0f);
                           GN_B(0x7C, 1); GN_VT(D_004DD3A0))
static inline void merge_flush_func_00293FC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00293FC0 */

/* merge_units: begin func_002940B0 */
#pragma push /* merge_units */
#pragma cplusplus on

extern "C" char D_004DD400[];

/* Factory: allocate and construct a three-level widget. */
DEFINE_GUARDED_NEW_VT_INIT(ConcreteWidgetClassRep_GuiAgentLoad_Create, REGION_KSEL(0x80, 0x84), D_004A9E10, GuiWidget_ctor, GuiSaveAgentWidget_vtable,
                           GN_W(0x48, -2); GN_VT(GuiAgentDirectoryWidget_vtable); GN_F(0x78, 10.0f);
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
struct O295;
extern "C" void GuiCommandCenter_SaveDone(O295*);
struct S_00295640;
struct Ev_00295640;
extern "C" int GuiCommandCenter_onInput(S_00295640*, Ev_00295640*);
struct S_2958B0;
struct Msg_2958B0;
extern "C" int GuiCommandCenter_onMessage(S_2958B0*, Msg_2958B0*, unsigned short, int, char*);
struct S_00296660;
extern "C" void GuiCommandCenter_onAdvanceTime(S_00296660*, float);
struct GuiCommandCenter;
extern "C" void GuiCommandCenter_Deactivate(GuiCommandCenter*);
struct CcActivateBindings;
extern "C" void GuiCommandCenter_Activate(CcActivateBindings*);
struct Self;
extern "C" void GuiCommandCenter_Wake(Self*);
struct CcBindings_00297C10;
extern "C" void GuiCommandCenter_onAdd(CcBindings_00297C10*);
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
extern void * const GuiCommandCenter_vtable[];
void __destroy_array(void* p, void* dtor, int size, int n);
void* String_Dtor_138350(void* self, short deleteFlag);
void* GuiLobbyScreen_dtor(void* self, short flags);
void operator_delete(void* p);
}
struct O294190 { void* vtable; char pad[0x200]; char items[0x11][0xC]; };
extern "C" O294190* GuiCommandCenter_dtor(O294190* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)GuiCommandCenter_vtable);
        __destroy_array(self->items, (void*)String_Dtor_138350, 0xC, 0x11);
        GuiLobbyScreen_dtor(self, 0);
        if (deleteFlag > 0) operator_delete(self);
    }
    return self;
}
void * const GuiCommandCenter_vtable[28] = { (void*)0x0, (void*)0x0, (void*)GuiCommandCenter_dtor, (void*)GuiCommandCenter_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiCommandCenter_Wake, (void*)GuiScreen_Sleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiCommandCenter_onInput, (void*)GuiWidget_onRender, (void*)GuiWidget_onAction, (void*)GuiCommandCenter_onAdvanceTime, (void*)GuiCommandCenter_onMessage, (void*)GuiWidget_Load, (void*)GuiCommandCenter_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiCommandCenter_GetClassName, (void*)GuiCommandCenter_IsClass, (void*)GuiCommandCenter_SaveDone, (void*)GuiScreen_PollLobby, (void*)GuiCommandCenter_Activate, (void*)GuiCommandCenter_Deactivate, (void*)0x0 };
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
extern void* Gui_Canvas(void);
extern T294250* GuiWidget_FindFirstFocus(S294250* s);
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00294250 { extern "C" /* merge_units */
T294250* GuiCommandCenter_FindFirstFocus(S294250* s)
{
    int id;
    T294250* o = s->objs[s->idx];
    if (o && o->id == s->ids[s->idx]) {
        if (s->flag || (((G294250*)Gui_Canvas())->t && (id = ((G294250*)Gui_Canvas())->t->id, id != s->ids[s->idx]))) {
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
char* cGameSystem_GetAgentData(void*, int);int cAgentData_IsObjectiveComplete(int,const char*);int cAgentData_HasZeusItem(int,int,int,int);int cAgentData_GetLevelPrefix(int,const char*);
int String_CompareNoCase(const char*,const char*);void Libc_Strcpy(char*,const char*);int atoi(const char*);char*nGlobalization_GetString_charP(const char*);int sprintf(char*,const char*,...);
extern char D_004AA200[],D_004AA210[],D_004AA228[],D_004AA238[],D_004AA248[],D_004AA250[],D_004AA260[],D_004AA268[],D_004AA270[],D_004AA280[],gGameSystem[],g_LevelDirName[];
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
  char*locked=nGlobalization_GetString_charP(D_004AA200);int agent=(int)cGameSystem_GetAgentData(gGameSystem,-1);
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
    if(requirement[1]==':'&&requirement[2]){text[0]=requirement[0];text[1]=0;objective=atoi(text);Libc_Strcpy(text,requirement+2);if(cAgentData_IsObjectiveComplete((int)cGameSystem_GetAgentData(gGameSystem,-1),text)){missing=0;self->objective=objective;self->tail[i]->unk10=3;}}
    if(missing)GuiTextWidget_SetText(self->tail[i],locked,0);else{GuiTextWidget_SetText(self->tail[i],title,0);self->tail[i]->flags|=4;}i++;
   }
   self->tail[i]->flags|=2;bool enabled=0;
   sprintf(text,D_004AA268,name);char*title2=nGlobalization_GetString_charP(text);
   int record=cAgentData_GetLevelPrefix((int)cGameSystem_GetAgentData(gGameSystem,-1),name);
   if(title2&&record){sprintf(text,D_004AA270,record);if(cAgentData_IsObjectiveComplete((int)cGameSystem_GetAgentData(gGameSystem,-1),text)){enabled=1;if(!String_CompareNoCase(name,D_004AA280))self->tail[i]->unk10=1;else self->tail[i]->unk10=4;}}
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

#include "region.h"
/* merge_units: begin func_00294B20 */
#pragma push /* merge_units */
#include "types.h"
typedef struct S294B20 { char pad[0x98]; void* a98; void* a9C; } S294B20;
extern void Libc_Strcpy(char* dst, const char* src);
extern char* strchr(const char* s, int c);
extern void GuiTextWidget_SetText(void* w, const char* text, int f);
#pragma bool off
static inline int IsZero294B20(int c) { return (c != 0) ^ 1; }
static inline int IsSp294B20(int c) { return (char)c == ' '; }
#pragma opt_rotateloops off
void GuiCommandCenter_SplitAndSetLevelName(S294B20* s, char* str)
{
    char* p;
    char buf[0x70];
    if (!str)
        return;
    Libc_Strcpy(buf, str);
    p = strchr(buf, ':');
    if (p) {
        *p = 0;
        GuiTextWidget_SetText(s->a98, buf, 0);
        p++;
        while (!IsZero294B20(*p) && IsSp294B20(*p))
            p++;
        if (p)
            GuiTextWidget_SetText(s->a9C, p, 0);
    } else {
        GuiTextWidget_SetText(s->a98, str, 0);
    }
}
#pragma opt_rotateloops reset
#pragma bool reset
static inline void merge_flush_func_00294B20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00294B20 */

/* merge_units: begin func_00294BF0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V294BF0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); };
typedef struct O294BF0 { char pad[0x44]; V294BF0* m44; } O294BF0;
extern "C" void GuiCommandCenter_SetActiveByName(void* self, char* name, int on)
{
    O294BF0* o = (O294BF0*)GuiWidget_FindChild_charP(self, name);
    if (o) {
        if (on)
            o->m44->v3();
        else
            o->m44->v4();
    }
}
static inline void merge_flush_func_00294BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00294BF0 */

/* merge_units: begin func_00294C60 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Str_00294C60 { char d[0x10]; };
struct Str12_00294C60 { char d[0xC]; };
struct Sub_00294C60 { char pad[0x40]; char name[4]; };
struct Mgr_00294C60 { char pad[0x188]; Sub_00294C60 sub; };
struct S_00294C60 {
    char pad0[0x98]; void* p98; void* p9C; void* pA0; int fA4; int fA8; int fAC; int fB0;
    char padB4[0x178 - 0xB4]; unsigned char b178[0x78]; unsigned char b1F0[0x14]; Str12_00294C60 s204[0x11];
};
struct S2_00294C60 { char pad0[0x1CC]; int f1CC; int f1D0; };
extern "C" {
extern char D_004AA288[];
extern char* D_0048C160[];
extern char g_LevelDirName[];
extern Mgr_00294C60* D_004FFC04;
extern char D_004AA200[];
#if 0 /* merge_units */
void GuiTextWidget_SetText(void* w, char* s, int a);
#endif /* merge_units */
#define GuiTextWidget_SetText(a0, a1, a2) (GuiTextWidget_SetText((a0), (a1), (a2))) /* merge_units */


char* strncpy(char* d, const char* s, unsigned int n);
char* nGlobalization_GetString_charP(const char* key);
void* std_basic_string_char_char_traits_char_ctor_charP(void* s, const char* c);
void* std_basic_string_char_char_traits_char_assign_basicstringR(void* d, const void* s);
void* String_Dtor(void* s, short flags);
int cString_Length(Str12_00294C60* s);
char* std_basic_string_char_char_traits_char_c_str(void* s);
#if 0 /* merge_units */
void GuiCommandCenter_SplitAndSetLevelName(S_00294C60* self, char* t);
#endif /* merge_units */
#define GuiCommandCenter_SplitAndSetLevelName(a0, a1) (GuiCommandCenter_SplitAndSetLevelName((S294B20 *)(a0), (a1))) /* merge_units */


#if 0 /* merge_units */
void Libc_Strcpy(char* d, const char* s);
#endif /* merge_units */
#define Libc_Strcpy(a0, a1) (Libc_Strcpy((a0), (char *)(a1))) /* merge_units */


}
extern "C" void GuiCommandCenter_SetTitleText(S_00294C60* self)
{
    char* key;
    int i;
    if (!self->p98 || !self->p9C || !self->pA0)
        return;
    GuiTextWidget_SetText(self->p98, D_004AA288, 0);
    GuiTextWidget_SetText(self->p9C, D_004AA288, 0);
    GuiTextWidget_SetText(self->pA0, D_004AA288, 0);
    i = ((S2_00294C60*)self)->f1CC;
    if (i == -1)
        return;
    if (i < 0x11) {
        if (self->b178[i]) {

            unsigned char* f;
            Str12_00294C60* st;
            char* txt;
            key = D_0048C160[i];
            strncpy(g_LevelDirName, key, 0x80);
            if (!self->b1F0[i]) {
                char* t = nGlobalization_GetString_charP(key);
                if (t) {
                    Str_00294C60 s;
                    std_basic_string_char_char_traits_char_ctor_charP(&s, t);
                    std_basic_string_char_char_traits_char_assign_basicstringR(&self->s204[i], &s);
                    String_Dtor(&s, 0);
                }
                self->b1F0[i] = 1;
            }
            txt = (char*)&self->s204[i];
            {
                bool e = cString_Length((Str12_00294C60*)txt) == 0;
                if (e) {
                    txt = 0;
                } else {
                    txt = std_basic_string_char_char_traits_char_c_str((Str12_00294C60*)txt);
                    asm { .set reorder } /* scheduling barrier: keeps retail's branch layout */
                }
            }
            if (txt)
                GuiCommandCenter_SplitAndSetLevelName(self, txt);
            else
                GuiTextWidget_SetText(self->p98, key, 0);
            {
                Sub_00294C60* sub = &D_004FFC04->sub;
                Libc_Strcpy(sub->name, txt ? txt : key);
            }
            return;
        } else {
            char* t = nGlobalization_GetString_charP(D_004AA200);
            GuiTextWidget_SetText(self->pA0, t ? t : D_004AA288, 0);
            return;
        }
    }
    if (self->pA0) {
        int k = ((S2_00294C60*)self)->f1D0;
        if (k == self->fA8)
            GuiTextWidget_SetText(self->pA0, nGlobalization_GetString_charP("Online"), 0);
        else if (k == self->fA4)
            GuiTextWidget_SetText(self->pA0, nGlobalization_GetString_charP("Personnel"), 0);
        else if (k == self->fAC)
            GuiTextWidget_SetText(self->pA0, nGlobalization_GetString_charP("UnlockedMedia"), 0);
        else if (k == self->fB0)
            GuiCommandCenter_SplitAndSetLevelName(self, nGlobalization_GetString_charP("Training"));
    }
}
#undef GuiTextWidget_SetText /* merge_units */
#undef GuiCommandCenter_SplitAndSetLevelName /* merge_units */
#undef Libc_Strcpy /* merge_units */
static inline void merge_flush_func_00294C60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00294C60 */

/* merge_units: begin func_00294F50 */
#pragma push /* merge_units */
typedef struct E294F50 { char pad[0x14]; unsigned short flags; } E294F50;
typedef struct S294F50 { char pad[0x118]; E294F50* items[45]; int cur; } S294F50;
#if 0 /* merge_units */
extern int GuiCommandCenter_GetDefaultButton(S294F50* s);
#endif /* merge_units */
int GuiCommandCenter_GetDefaultButton(); /* merge_units */

#if 0 /* merge_units */
extern void GuiCommandCenter_ActivateButton(S294F50* s, int i, int f);
#endif /* merge_units */
void GuiCommandCenter_ActivateButton(); /* merge_units */

extern void* Gui_Canvas(void);
extern void GuiWidget_SendMessage(void* a, void* b, int c, int d, int e);
void GuiCommandCenter_MoveButtonFocus(S294F50* s, int dir)
{
    int cur = s->cur;
    int i;
    int step;
    if (cur == -1) {
        GuiCommandCenter_ActivateButton(s, GuiCommandCenter_GetDefaultButton(s), 1);
        return;
    }
    {
        int up = dir == 4;
        int down = dir == 8;
        if (up || down) {
            if (up)
                step = 1;
            else
                step = -1;
            for (i = cur + step; i != cur; i += step) {
                E294F50* e;
                if (i >= 24)
                    i = 0;
                if (i < 0)
                    i = 23;
                e = s->items[i];
                if (e && (e->flags & 4) && (e->flags & 2)) {
                    GuiWidget_SendMessage(s, Gui_Canvas(), 0x10, 9, 0);
                    GuiCommandCenter_ActivateButton(s, i, 1);
                    return;
                }
            }
        }
    }
}
static inline void merge_flush_func_00294F50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00294F50 */

/* merge_units: begin func_00295090 */
#pragma push /* merge_units */
typedef struct E295090 { char pad[0x14]; unsigned short flags; } E295090;
typedef struct Ui295090 { char pad[0x30]; unsigned char b30; } Ui295090;
typedef struct S295090 {
    char pad0[0xF8];
    unsigned char bF8[0x11];
    unsigned char b109;
    char pad10A[0x118 - 0x10A];
    E295090* items[0x18];
    unsigned char b178[0x54];
    int cur;
    E295090* focus;
} S295090;
#if 0 /* merge_units */
extern Ui295090* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(Ui295090 **)&D_004FFC04) /* merge_units */

extern int D_005063D0[];
struct CcBindings;
extern void GuiCommandCenter_ActivateGroup(struct CcBindings* s, unsigned char a);
#if 0 /* merge_units */
extern void GuiCommandCenter_SetTitleText(S295090* s);
#endif /* merge_units */
#define GuiCommandCenter_SetTitleText(a0) (GuiCommandCenter_SetTitleText((void *)(a0))) /* merge_units */

extern void GuiCommandCenter_DisplayBonusMissionInfo(S295090* s, int a);

void GuiCommandCenter_ActivateButton(S295090* s, int i, int f)
{
    if (s->focus) {
        if (s->b178[s->cur]) {
            if ((s->cur <= 0x10 && s->bF8[s->cur]) || (s->cur == 0x14 && s->b109))
                GuiWidget_SendMessage(s, s->focus, 6, (int)"onStateOn", 0);
            else
                GuiWidget_SendMessage(s, s->focus, 6, (int)"onLoseFocus", 0);
        } else {
            GuiWidget_SendMessage(s, s->focus, 6, (int)"onStateOff", 0);
        }
        s->cur = -1;
        s->focus = 0;
    }
    if (i < 0 || i >= 0x18)
        return;
    {
        E295090* e = s->items[i];
        if (!e || !(e->flags & 4) || !(e->flags & 2))
            return;
    }
    if (f)
        GuiCommandCenter_ActivateGroup((struct CcBindings*)s, 0);
    s->focus = s->items[i];
    s->cur = i;
    if (s->b178[s->cur])
        GuiWidget_SendMessage(s, s->focus, 6, (int)"onGainFocus", 0);
    else
        GuiWidget_SendMessage(s, s->focus, 6, (int)"onDeactivate", 0);
    GuiCommandCenter_SetTitleText(s);
    if (i > 0x10 || s->b178[s->cur] || D_004FFC04->b30)
        GuiCommandCenter_DisplayBonusMissionInfo(s, -1);
    else
        GuiCommandCenter_DisplayBonusMissionInfo(s, D_005063D0[i]);
}
#undef D_004FFC04 /* merge_units */
#undef GuiCommandCenter_SetTitleText /* merge_units */
static inline void merge_flush_func_00295090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00295090 */

/* merge_units: begin func_002952C0 */
#pragma push /* merge_units */
typedef struct Obj_52C0 { char pad[0x14]; unsigned short flags; } Obj_52C0;
typedef struct Self_52C0 {
    char pad0[0x118];
    Obj_52C0* objs[24];
    unsigned char avail[24];
    char pad190[0x1CC - 0x190];
    int f1CC;
} Self_52C0;
extern char gGameSystem[];
char* cGameSystem_GetAgentData(void*, int);
int HasBonusLevel__10cAgentDataF1(int, __int128);
__int128 nGlobalization_MakeTag(const char*);

int GuiCommandCenter_GetDefaultButton(Self_52C0* self) {
    int idx;
    int k;
    int i;
    idx = -1;
    for (k = 0; k < 0x11; k++) {
        if (HasBonusLevel__10cAgentDataF1((int)cGameSystem_GetAgentData(gGameSystem, -1), nGlobalization_MakeTag(D_0048C160[k]))) idx = k;
    }
    if (idx == 0 || self->f1CC == -1) return 0x16;
    if (idx != -1) return idx;
    if (((unsigned char*)self)[0x18F]) return 0x17;
    for (i = 0; i < 24; i++) {
        if (self->avail[i]) break;
    }
    if (i == 24) {
        for (i = 0; i < 24; i++) {
            Obj_52C0* o = self->objs[i];
            if (o && (o->flags & 4) && (o->flags & 2)) break;
        }
    }
    if (i == 24) return -1;
    return i;
}
static inline void merge_flush_func_002952C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002952C0 */

/* merge_units: begin func_00295430 */
#pragma push /* merge_units */
typedef struct G295 { char pad[0x2E]; unsigned char b2e; char p2f; unsigned char b30; char p31; unsigned char b32; } G295;
typedef struct O295 { char pad[0x2F4]; unsigned char b2f4; } O295;
#if 0 /* merge_units */
extern G295* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(G295 **)&D_004FFC04) /* merge_units */

extern void* Gui_Manager(void);
extern void* GuiManager_OpenGui(void*, char*, char*);
extern int GuiLobbyScreen_GetLobbyString(void*, int, int, int, int, int);
extern int cGameFrontEnd_PushMessageBox(void*, int, char*, int, void*, int REGION_PAL_ARG(int) REGION_KARG(int));
extern void cGameFrontEnd_LobbyDestroy(G295*, int);
extern void cGameFrontEnd_PopMessageBox(void*, int);
#if 0 /* merge_units */
extern int Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() (Gui_Canvas()) /* merge_units */

extern void GuiCanvas_Transition(void*, void*, void*);
struct GuiCommandCenter;
extern void GuiCommandCenter_ResetGuiState(struct GuiCommandCenter*);
void GuiCommandCenter_SaveDone(O295* o) {
    void* w;
    G295* g;
    if (!o->b2f4) return;
    g = D_004FFC04;
    if (g->b30 && !g->b32) {
        int h;
        w = GuiManager_OpenGui(Gui_Manager(), "GuiOnlineOfflineSelect", "ONOFFSEL");
        {
            G295* m = D_004FFC04;
            h = cGameFrontEnd_PushMessageBox(m, 0, D_004AA288, GuiLobbyScreen_GetLobbyString(o, 0x77, 0, 0, 0, 0), 0, 0 REGION_PAL_ARG(0) REGION_KARG(0));
        }
        cGameFrontEnd_LobbyDestroy(D_004FFC04, 1);
        cGameFrontEnd_PopMessageBox(D_004FFC04, h);
    } else if (g->b2e) {
        w = GuiManager_OpenGui(Gui_Manager(), "GuiTitleScreen", REGION_KSEL("TITLESCR", "TITLE_K"));
    } else {
        w = GuiManager_OpenGui(Gui_Manager(), "GuiOnlineOfflineSelect", "ONOFFSEL");
    }
    if (w) {
        GuiCanvas_Transition(Gui_Canvas(), o, w);
        GuiCommandCenter_ResetGuiState((struct GuiCommandCenter*)o);
    }
    o->b2f4 = 0;
}
#undef D_004FFC04 /* merge_units */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_00295430(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00295430 */

#include "region.h"
/* merge_units: begin func_002955B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


struct VC002955B0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(...); };
extern "C" {
char* cGameSystem_GetAgentData(void*, int);
int GuiSaveAgentWidget_HandleEvent(...);                            
extern char gGameSystem[];
}
extern "C" void GuiCommandCenter_Exit(char * arg0) {
    int var_v1;
    char * temp_v0;

    F_(arg0, 0x2F4, signed char) = 1;
    temp_v0 = cGameSystem_GetAgentData(gGameSystem, -1);
    var_v1 = F_(temp_v0, 0xB73, unsigned char) != 0;
    if (var_v1 == 0) {
        var_v1 = F_(temp_v0, 0xB72, unsigned char) != 0;
    }
    if (var_v1 != 0) {
        F_(arg0, 0x4C, signed char) = 2;
        GuiSaveAgentWidget_HandleEvent(arg0);
        return;
    }
    ((VC002955B0 *)(arg0))->v21(1);
}
static inline void merge_flush_func_002955B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002955B0 */

/* merge_units: begin func_00295640 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Ev_00295640 { unsigned short type; unsigned short f2; unsigned short f4; unsigned short f6; unsigned short btn; };
struct Ui_00295640 { char pad[0x30]; unsigned char b30; char pad31; unsigned char b32; };
struct S_00295640 {
    char pad0[0x118]; void* p118[0x18]; unsigned char b178[0x3C]; signed char c1B4[0x18]; int f1CC; char pad1D0[4]; unsigned char b1D4;
    char pad1D5[0x2E0 - 0x1D5]; int f2E0; int f2E4; char pad2E8[0x2F8 - 0x2E8]; int f2F8;
};
extern "C" {
extern Mgr_00294C60* D_004FFC04;
extern char D_004AA288[];
#if 0 /* merge_units */
void GuiCommandCenter_ActivateGroup(S_00295640* self, int a);
#endif /* merge_units */
namespace CommandCenterInput { extern "C" void GuiCommandCenter_ActivateGroup(void*, int); } /* merge_units */
#define GuiCommandCenter_ActivateGroup(a0, a1) (CommandCenterInput::GuiCommandCenter_ActivateGroup((void *)(a0), (a1))) /* merge_units */

namespace CommandCenterInput { extern "C" void GuiCommandCenter_MoveButtonFocus(S_00295640* self, unsigned char a); }
void* Gui_Canvas(void);
void GuiWidget_SendMessage(void* a, void* b, int c, int d, int e);
#if 0 /* merge_units */
int GuiLobbyScreen_GetLobbyString(S_00295640* self, int a, int b, int c, int d, int e);
#endif /* merge_units */
int GuiLobbyScreen_GetLobbyString(void*, int, int, int, int, int); /* merge_units */
#define GuiLobbyScreen_GetLobbyString(a0, a1, a2, a3, a4, a5) (GuiLobbyScreen_GetLobbyString((void *)(a0), (a1), (a2), (a3), (a4), (a5))) /* merge_units */

#if 0 /* merge_units */
int cGameFrontEnd_PushMessageBox(void* ui, int a, char* b, int c, S_00295640* d, int e REGION_PAL_ARG(int) REGION_KARG(int));
#endif /* merge_units */
int cGameFrontEnd_PushMessageBox(void*, int, char*, int, void*, int REGION_PAL_ARG(int) REGION_KARG(int)); /* merge_units */
#define cGameFrontEnd_PushMessageBox(a0, a1, a2, a3, a4, a5) (cGameFrontEnd_PushMessageBox((a0), (a1), (a2), (a3), (void *)(a4), (a5) REGION_PAL_ARG(0) REGION_KARG(0))) /* merge_units */

#if 0 /* merge_units */
void GuiCommandCenter_Exit(S_00295640* self);
#endif /* merge_units */
#define GuiCommandCenter_Exit(a0) (GuiCommandCenter_Exit((char *)(a0))) /* merge_units */


int GuiLobbyScreen_onInput(S_00295640* self, Ev_00295640* ev);
}
extern "C" int GuiCommandCenter_onInput(S_00295640* self, Ev_00295640* ev)
{
    bool down = ev->type == 1 && ev->f2 == 0 && ev->f6 == 0;
    if (down) {
        unsigned short b = ev->btn;
        switch (b) {
        case 4:
        case 8:
            if (self->b1D4)
                GuiCommandCenter_ActivateGroup(self, 0);
            CommandCenterInput::GuiCommandCenter_MoveButtonFocus(self, ev->btn == 4 ? 4 : 8);
            return 1;
        }
        if (b == REGION_KSEL(0x40, 0x20) && !self->b1D4 && self->f1CC != -1) {
            if (self->b178[self->f1CC])
                GuiCommandCenter_ActivateGroup(self, self->c1B4[self->f1CC]);
            else
                GuiWidget_SendMessage(self->p118[self->f1CC], Gui_Canvas(), 0x10, 4, 0);
            return 1;
        }
        if (b == 0x10) {
            unsigned char st = self->b1D4;
            if (st == 4) {
                self->f2E0 = 0;
                if (self->f1CC == 0x14)
                    GuiCommandCenter_ActivateGroup(self, 0);
                else
                    GuiCommandCenter_ActivateGroup(self, 1);
                return 1;
            }
            if (st == 5) {
                self->f2E4 = 0;
                GuiCommandCenter_ActivateGroup(self, 4);
                return 1;
            }
            if (st == 0) {
                Ui_00295640* ui = (Ui_00295640*)D_004FFC04;
                if (ui->b30 && !ui->b32)
                    self->f2F8 = cGameFrontEnd_PushMessageBox(ui, 5, D_004AA288, GuiLobbyScreen_GetLobbyString(self, 0xE, 0, 0, 0, 0), self, REGION_KSEL(REGION_SEL(0x19, 0x1A), 0x1A));
                else
                    GuiCommandCenter_Exit(self);
            } else {
                GuiCommandCenter_ActivateGroup(self, 0);
            }
            return 1;
        }
    }
    return GuiLobbyScreen_onInput(self, ev);
}
#undef GuiCommandCenter_ActivateGroup /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#undef cGameFrontEnd_PushMessageBox /* merge_units */
#undef GuiCommandCenter_Exit /* merge_units */
static inline void merge_flush_func_00295640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00295640 */

/* merge_units: begin func_002958B0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Str_2958B0 { char pad[0xC]; };
struct Msg_2958B0 { char pad0[4]; Str_2958B0 name; int f10; char pad14[8]; int f1C; };
struct Lvl_2958B0 { char pad[0xC0]; int fC0; };
struct Ui_2958B0 {
    char pad0[0x30]; unsigned char b30; char pad31; unsigned char b32; unsigned char b33; unsigned char b34; unsigned char b35;
    char pad36[3]; char text[0x13C - 0x39]; int f13C; char pad140[0x188 - 0x140]; Lvl_2958B0 lvl;
    char pad24C[0x260 - 0x24C]; int f260; char pad264[4]; int f268;
};
struct S_2958B0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0A(); virtual void v0B(); virtual void v0C(); virtual void v0D(); virtual void v0E();
    virtual void v0F(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual int GetId();    /* +0x54 */
    Str_2958B0 name;        /* 0x04 */
    char pad10[0x1CC - 0x10];
    int f1CC;
    char pad1D0[4];
    unsigned char b1D4;
    char pad1D5[0x1DC - 0x1D5];
    int f1DC; int f1E0; int f1E4; int f1E8; int f1EC;
    char pad1F0[0x2D0 - 0x1F0];
    Msg_2958B0* p2D0[6];
    unsigned char b2E8;
    char pad2E9[0x2F8 - 0x2E9];
    int f2F8;
    char pad2FC[0x324 - 0x2FC];
    int f324;
};

extern "C" {
#if 0 /* merge_units */
extern Ui_2958B0* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(Ui_2958B0 **)&D_004FFC04) /* merge_units */

#if 0 /* merge_units */
extern char gGameSystem[];
#endif /* merge_units */

extern char g_LevelDirName[];
extern signed char g_GameState;
extern signed char g_PrevGameState;
extern char* D_0048C160[];
extern char* D_0048B6F8;
extern char* D_0048B700;
extern char* D_0048B708;
extern char* D_0048B710;
extern char* D_0048B718;
extern char* D_0048B720;
extern char* D_0048B728;
extern char* D_0048B730;
extern char* D_0048B738;
extern char* D_0048B740;
extern char* D_0048B748;
extern char* D_0048B750;
extern char* D_0048B758;
extern char* D_0048B760;
extern char* D_0048B768;
extern char D_004AA248[], D_004AA268[], D_004AA288[], D_004AA368[], D_004AA378[], D_004AA390[], D_004AA3A0[];
extern char D_004AA3B0[], D_004AA3C0[], D_004AA3D0[], D_004AA3E0[], D_004AA3F0[], D_004AA400[], D_004AA410[];
extern char D_004AA418[], D_004AA428[], D_004AA430[], D_004AA448[], D_004AA450[], D_004AA460[], D_004AA468[];
extern char D_004AA478[], D_004AA488[], D_004AA490[], D_004AA498[], D_004AA4A0[];
void FrontEnd_FlushMessages(Ui_2958B0* ui);
void FrontEnd_StopSplashThread(Ui_2958B0* ui);
void FrontEnd_StartSplashThread(Ui_2958B0* ui);
#if 0 /* merge_units */
void GuiCommandCenter_Exit(S_2958B0* self);
#endif /* merge_units */
#define GuiCommandCenter_Exit(a0) (GuiCommandCenter_Exit((char *)(a0))) /* merge_units */

#if 0 /* merge_units */
void GuiCommandCenter_ActivateGroup(S_2958B0* self, int a);
#endif /* merge_units */
#define GuiCommandCenter_ActivateGroup(a0, a1) (CommandCenterInput::GuiCommandCenter_ActivateGroup((void *)(a0), (a1))) /* merge_units */

void GuiCommandCenter_RefreshSeenLevelZeus(S_2958B0* self);
void cGameFrontEnd_PopMessageBox(void* ui, int id);
#if 0 /* merge_units */
int cGameFrontEnd_PushMessageBox(Ui_2958B0* ui, int kind, char* title, char* text, S_2958B0* owner, int cb REGION_PAL_ARG(int) REGION_KARG(int));
#endif /* merge_units */
#define cGameFrontEnd_PushMessageBox(a0, a1, a2, a3, a4, a5) (cGameFrontEnd_PushMessageBox((void *)(a0), (a1), (a2), (int)(a3), (void *)(a4), (a5) REGION_PAL_ARG(0) REGION_KARG(0))) /* merge_units */

void* Gui_Manager(void);
void* GuiManager_OpenGui(void* list, char* a, char* b);
void GuiCanvas_Transition(void* stack, void* from, void* to);
#if 0 /* merge_units */
char* GuiLobbyScreen_GetLobbyString(S_2958B0* self, int id, int a, char* s, int b, int c);
#endif /* merge_units */
#define GuiLobbyScreen_GetLobbyString(a0, a1, a2, a3, a4, a5) ((char *)GuiLobbyScreen_GetLobbyString((void *)(a0), (a1), (a2), (int)(a3), (a4), (a5))) /* merge_units */

void GuiKeyboard_Display(void* scr, char* text, char* title, S_2958B0* owner, int a, int b REGION_PAL_ARG(int n) REGION_KARG(int n), int c);
int cDME_GetLobby(void);
int SFOLobby_CellCreate(int lobby, char* s);
int SFOLobby_GetErrorDetails(int lobby, int a);
int GuiLobbyScreen_PushLobbyScreen(S_2958B0* self, int a);
void* std_basic_string_char_char_traits_char_ctor_charP(void* s, const char* c);
char* std_basic_string_char_char_traits_char_c_str(void* s);
void* String_Dtor(void* s, short f);
void Libc_Strcpy(char* d, const char* s);
int std_basic_string_char_char_traits_char_compare_charP(Str_2958B0* s, char* c);
void MissionSelectData_SelectMission(Lvl_2958B0* l, int lvl);
char* strncpy(char* d, const char* s, unsigned int n);
#if 0 /* merge_units */
char* cGameSystem_GetAgentData(void* a, int b);
#endif /* merge_units */
#define cGameSystem_GetAgentData(a0, a1) ((int)cGameSystem_GetAgentData((void *)(a0), (int)(a1))) /* merge_units */

void cAgentData_SetZeusItemSeen(int agent, int a, int b, int c, int d);
void* GuiAchievementScreen_Construct(int a);
void GuiSlideShow_SetInfo(void* scr, int id, char* s, int a);
void GuiSlideShow_BuildZeusSlideShow(void* scr, int a, int b, int c, int d);
int sprintf(char* d, const char* f, ...);
char* nGlobalization_GetString_charP(const char* s);
int GuiLobbyScreen_onMessage(S_2958B0* self, Msg_2958B0* msg, unsigned short type, int sub, char* str);
#if REGION_PAL || REGION_KOR
int func_pal_0041ED90(Str_2958B0* s);
#endif
}

extern "C" int GuiCommandCenter_onMessage(S_2958B0* self, Msg_2958B0* msg, unsigned short type, int sub, char* str)
{
#if REGION_PAL || REGION_KOR
    Str_2958B0 name;
#endif
    Str_2958B0 title;
    Str_2958B0 text;
    char buf[0x40];

    if (type == 0x18) {
        self->b2E8 = 1;
        return 1;
    }
    if (type == 0x10 && sub == 1)
        return 1;
    if (type == 0x1B || type == 0x1A) {
        if (sub == REGION_KSEL(REGION_SEL(0x19, 0x1A), 0x1A) && type == 0x1A) {
            FrontEnd_FlushMessages(D_004FFC04);
            GuiCommandCenter_Exit(self);
            cGameFrontEnd_PopMessageBox(D_004FFC04, self->f2F8);
            return 1;
        }
        if (sub == REGION_KSEL(REGION_SEL(0x1A, 0x1B), 0x1B) && type == 0x1A) {
            void* scr = GuiManager_OpenGui(Gui_Manager(), D_004AA368, D_004AA378);
            if (scr)
                GuiKeyboard_Display(scr, GuiLobbyScreen_GetLobbyString(self, 0x5D, 0, 0, 0, 0), D_004AA288, self, 0xF REGION_PAL_ARG(0x20) REGION_KARG(0x20), REGION_KSEL(REGION_SEL(0x1B, 0x1C), 0x1C), 0);
            return 1;
        }
        if (sub == REGION_KSEL(REGION_SEL(0x1B, 0x1C), 0x1C) && type == 0x1A) {
            int lobby = cDME_GetLobby();
            if (lobby && str && *str) {
                Ui_2958B0* ui = D_004FFC04;
                int popup = cGameFrontEnd_PushMessageBox(ui, 0, D_004AA288, GuiLobbyScreen_GetLobbyString(self, 0x7E, 0, str, 0, 0), 0, 0);
#if REGION_KOR /* Korean: the name goes through a String but is not checked for convertibility */
                std_basic_string_char_char_traits_char_ctor_charP(&name, str);
                if (SFOLobby_CellCreate(lobby, std_basic_string_char_char_traits_char_c_str(&name))) {
#elif REGION_PAL
                std_basic_string_char_char_traits_char_ctor_charP(&name, str);
                unsigned char ok = func_pal_0041ED90(&name);
                if (ok && SFOLobby_CellCreate(lobby, std_basic_string_char_char_traits_char_c_str(&name))) {
#else
                if (SFOLobby_CellCreate(lobby, str)) {
#endif
                    GuiLobbyScreen_PushLobbyScreen(self, 3);
                } else {
                    int id;
#if REGION_PAL
                    int err = -1;
                    if (ok)
                        err = (unsigned char)SFOLobby_GetErrorDetails(lobby, 0);
                    switch (err) {
#else
                    switch ((unsigned char)SFOLobby_GetErrorDetails(lobby, 0)) {
#endif
                    case 0x1B: id = 0x5F; break;
                    case 0x1A: id = 0x60; break;
                    case 3: id = 0x61; break;
                    case 0x1C: id = 0x62; break;
                    default: id = 0x63; break;
                    }
                    std_basic_string_char_char_traits_char_ctor_charP(&title, GuiLobbyScreen_GetLobbyString(self, 0x5E, 0, 0, 0, 0));
                    std_basic_string_char_char_traits_char_ctor_charP(&text, GuiLobbyScreen_GetLobbyString(self, (unsigned char)id, 0, str, 0, 0));
                    char* t = std_basic_string_char_char_traits_char_c_str(&text);
                    cGameFrontEnd_PushMessageBox(D_004FFC04, 5, std_basic_string_char_char_traits_char_c_str(&title), t, self, REGION_KSEL(REGION_SEL(0x1C, 0x1D), 0x1D));
                    String_Dtor(&text, 0);
                    String_Dtor(&title, 0);
                }
                cGameFrontEnd_PopMessageBox(D_004FFC04, popup);
#if REGION_PAL || REGION_KOR
                String_Dtor(&name, 0);
#endif
            }
            return 1;
        }
        if (sub == REGION_KSEL(REGION_SEL(0x1C, 0x1D), 0x1D) && type == 0x1A) {
            void* scr = GuiManager_OpenGui(Gui_Manager(), D_004AA368, D_004AA378);
            if (scr)
                GuiKeyboard_Display(scr, GuiLobbyScreen_GetLobbyString(self, 0x5D, 0, 0, 0, 0), D_004AA288, self, 0xF REGION_PAL_ARG(0x20) REGION_KARG(0x20), REGION_KSEL(REGION_SEL(0x1B, 0x1C), 0x1C), 0);
            return 1;
        }
    }
    if (type == 2) {
        int id = msg->f1C;
        if (id == self->f1DC) {
            int lvl;
            int v;
            void* scr;
            Lvl_2958B0* ls;
            if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B700)) {
                GuiCommandCenter_ActivateGroup(self, 4);
                return 1;
            }
            v = self->f1CC;
            lvl = -1;
            if (v >= 0 && v < 0x11)
                lvl = v;
            else if (v == 0x17)
                lvl = 0x11;
            ls = &D_004FFC04->lvl;
            MissionSelectData_SelectMission(ls, lvl);
            if (lvl == -1)
                return 1;
            strncpy(g_LevelDirName, D_0048C160[lvl], 0x80);
            scr = 0;
            if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B6F8)) {
                Ui_2958B0* ui = D_004FFC04;
                if (ui->b30) {
                    if (ui->b32) {
                        scr = GuiManager_OpenGui(Gui_Manager(), D_004AA390, D_004AA3A0);
                    } else {
                        if (!GuiLobbyScreen_PushLobbyScreen(self, 6)) {
                            Ui_2958B0* ui2 = D_004FFC04;
                            cGameFrontEnd_PushMessageBox(ui2, 2, D_004AA288, GuiLobbyScreen_GetLobbyString(self, 0x5B, 0, 0, 0, 0), self, REGION_KSEL(REGION_SEL(0x18, 0x19), 0x19));
                        }
                        return 1;
                    }
                } else {
                    ui->b35 = 1;
                    D_004FFC04->b33 = 0;
                    D_004FFC04->b34 = self->f1CC == 0x17;
                    g_PrevGameState = g_GameState;
                    g_GameState = 3;
                    cAgentData_SetZeusItemSeen(cGameSystem_GetAgentData(gGameSystem, -1), self->f1CC + 1, 5, 0, 1);
                    return 1;
                }
            } else if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B708)) {
                if (D_004FFC04->b32)
                    return 1;
                if (self->f1CC >= 0 && self->f1CC < 0x11 && ls->fC0 >= 0) {
                    if (!GuiLobbyScreen_PushLobbyScreen(self, 2)) {
                        Ui_2958B0* ui2 = D_004FFC04;
                        cGameFrontEnd_PushMessageBox(ui2, 2, D_004AA288, GuiLobbyScreen_GetLobbyString(self, 0x5B, 0, 0, 0, 0), self, REGION_KSEL(REGION_SEL(0x18, 0x19), 0x19));
                    }
                    return 1;
                }
            }
            if (scr)
                GuiCanvas_Transition(Gui_Canvas(), self, scr);
        } else if (id == self->f1E4) {
            void* scr = 0;
            if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B728)) {
                unsigned char noLobby = !D_004FFC04->f260;
                int popup = -2;
                if (noLobby) {
                    FrontEnd_StartSplashThread(D_004FFC04);
                    Ui_2958B0* ui = D_004FFC04;
                    popup = cGameFrontEnd_PushMessageBox(ui, 0, D_004AA288, nGlobalization_GetString_charP(D_004AA3B0), 0, 0);
                }
                scr = GuiManager_OpenGui(Gui_Manager(), D_004AA3C0, D_004AA3D0);
                if (noLobby) {
                    cGameFrontEnd_PopMessageBox(D_004FFC04, popup);
                    FrontEnd_StopSplashThread(D_004FFC04);
                }
            } else if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B730)) {
                scr = GuiManager_OpenGui(Gui_Manager(), D_004AA3E0, D_004AA3F0);
            } else if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B738)) {
                scr = GuiManager_OpenGui(Gui_Manager(), D_004AA400, D_004AA410);
            } else if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B740)) {
                scr = GuiManager_OpenGui(Gui_Manager(), D_004AA418, D_004AA428);
            } else if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B748)) {
                scr = GuiManager_OpenGui(Gui_Manager(), D_004AA430, D_004AA448);
            } else if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B750)) {
                scr = GuiAchievementScreen_Construct(0);
            } else if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B758)) {
                scr = GuiAchievementScreen_Construct(1);
            } else if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B760)) {
                scr = GuiAchievementScreen_Construct(2);
            } else if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B768)) {
                scr = GuiManager_OpenGui(Gui_Manager(), D_004AA450, D_004AA460);
            }
            if (scr)
                GuiCanvas_Transition(Gui_Canvas(), self, scr);
        } else if (id == self->f1E0) {
            MissionSelectData_SelectMission(&D_004FFC04->lvl, -1);
            if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B710)) {
                if (!GuiLobbyScreen_PushLobbyScreen(self, 3)) {
#if REGION_PAL || REGION_KOR
                    int lobby = cDME_GetLobby();
                    if (!lobby || (unsigned char)SFOLobby_GetErrorDetails(lobby, 0)) {
                        Str_2958B0 a;
                        Str_2958B0 b;
                        std_basic_string_char_char_traits_char_ctor_charP(&a, GuiLobbyScreen_GetLobbyString(self, 0x19, 0, 0, 0, 0));
                        std_basic_string_char_char_traits_char_ctor_charP(&b, GuiLobbyScreen_GetLobbyString(self, 0x58, 0, 0, 0, 0));
                        char* t = std_basic_string_char_char_traits_char_c_str(&b);
                        cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&a), t, 0, 0);
                        String_Dtor(&b, 0);
                        String_Dtor(&a, 0);
                    } else
#endif
                    {
                    Ui_2958B0* ui = D_004FFC04;
                    cGameFrontEnd_PushMessageBox(ui, 5, D_004AA288, GuiLobbyScreen_GetLobbyString(self, 0x5C, 0, 0, 0, 0), self, REGION_KSEL(REGION_SEL(0x1A, 0x1B), 0x1B));
                    }
                }
                return 1;
            }
            if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B718)) {
#if REGION_PAL || REGION_KOR
                if (!GuiLobbyScreen_PushLobbyScreen(self, 4)) {
                    Str_2958B0 a;
                    Str_2958B0 b;
                    std_basic_string_char_char_traits_char_ctor_charP(&a, GuiLobbyScreen_GetLobbyString(self, 0x19, 0, 0, 0, 0));
                    std_basic_string_char_char_traits_char_ctor_charP(&b, GuiLobbyScreen_GetLobbyString(self, 0x9A, 0, 0, 0, 0));
                    char* t = std_basic_string_char_char_traits_char_c_str(&b);
                    cGameFrontEnd_PushMessageBox(D_004FFC04, 2, std_basic_string_char_char_traits_char_c_str(&a), t, 0, 0);
                    String_Dtor(&b, 0);
                    String_Dtor(&a, 0);
                }
#else
                GuiLobbyScreen_PushLobbyScreen(self, 4);
#endif
                return 1;
            }
            if (!std_basic_string_char_char_traits_char_compare_charP(&msg->name, D_0048B720)) {
                D_004FFC04->f268 = 1;
                GuiLobbyScreen_PushLobbyScreen(self, 5);
                return 1;
            }
            GuiCommandCenter_ActivateGroup(self, 0);
        } else if (id == self->f1E8) {
            void* scr;
            int v = msg->f10;
            if (v == 5) {
                GuiCommandCenter_ActivateGroup(self, 5);
                return 1;
            }
            if (v != -1) {
                scr = GuiManager_OpenGui(Gui_Manager(), D_004AA468, D_004AA478);
                if (scr) {
                    char* s = std_basic_string_char_char_traits_char_c_str(&self->name);
                    GuiSlideShow_SetInfo(scr, self->GetId(), s, 0);
                    if (self->f1CC == 0x14)
                        GuiSlideShow_BuildZeusSlideShow(scr, 0x12, v, -1, 1);
                    else
                        GuiSlideShow_BuildZeusSlideShow(scr, self->f1CC + 1, v, -1, 0);
                    GuiCanvas_Transition(Gui_Canvas(), self, scr);
                    return 1;
                }
            }
        } else if (id == self->f1EC) {
            int v = msg->f10;
            switch (v) {
            case 2:
                sprintf(buf, D_004AA248, g_LevelDirName);
                cAgentData_SetZeusItemSeen(cGameSystem_GetAgentData(gGameSystem, -1), self->f1CC + 1, 5, 0, 1);
                break;
            case 3:
                sprintf(buf, D_004AA488, self->f324);
                cAgentData_SetZeusItemSeen(cGameSystem_GetAgentData(gGameSystem, -1), self->f1CC + 1, 5, 2, 1);
                break;
            case 4:
                sprintf(buf, D_004AA268, g_LevelDirName);
                cAgentData_SetZeusItemSeen(cGameSystem_GetAgentData(gGameSystem, -1), self->f1CC + 1, 5, 1, 1);
                break;
            case 0:
                Libc_Strcpy(buf, D_004AA490);
                break;
            case 1:
                Libc_Strcpy(buf, D_004AA498);
                cAgentData_SetZeusItemSeen(cGameSystem_GetAgentData(gGameSystem, -1), 0x11, 5, 1, 1);
                break;
            default:
                if (v >= 10000) {
                    sprintf(buf, D_004AA4A0, 0x11, v - 9999);
                    cAgentData_SetZeusItemSeen(cGameSystem_GetAgentData(gGameSystem, -1), 0x12, 5, v - 10000, 1);
                } else
                    return 1;
                break;
            }
            GuiCommandCenter_RefreshSeenLevelZeus(self);
            D_004FFC04->f13C = 1;
            Libc_Strcpy(D_004FFC04->text, buf);
            g_PrevGameState = g_GameState;
            g_GameState = 4;
            return 1;
        }
        return 1;
    }
    if (type == 0)
        self->p2D0[self->b1D4] = msg;
    return GuiLobbyScreen_onMessage(self, msg, type, sub, str);
}
#undef D_004FFC04 /* merge_units */
#undef GuiCommandCenter_Exit /* merge_units */
#undef GuiCommandCenter_ActivateGroup /* merge_units */
#undef cGameFrontEnd_PushMessageBox /* merge_units */
#undef GuiLobbyScreen_GetLobbyString /* merge_units */
#undef cGameSystem_GetAgentData /* merge_units */
static inline void merge_flush_func_002958B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002958B0 */

/* merge_units: begin func_00296660 */
#pragma push /* merge_units */
typedef struct Col_00296660 { float r, g, b, a; } Col_00296660;
typedef struct W_00296660 { char pad[0x10]; int kind; unsigned short flags; } W_00296660;
typedef struct Ag_00296660 { char pad[0xB68]; unsigned char bB68; } Ag_00296660;
typedef struct S_00296660 {
    char pad0[0x198]; W_00296660* w198[6]; float f1B0; char pad1B4[0x1CC - 0x1B4]; int f1CC; char pad1D0[4];
    unsigned char state; char pad1D5[0x2EC - 0x1D5]; W_00296660* p2EC; W_00296660* p2F0; char pad2F4[0x2FC - 0x2F4];
    W_00296660* w2FC[10];
} S_00296660;
static const float dat_004AA1F8[2] = { 500.0f, 0.0f };
extern Col_00296660 D_00587B80;
extern Col_00296660 D_00587B90;
typedef struct F296A80_Obj F296A80_Obj;
void GuiCommandCenter_UpdateBackground(F296A80_Obj*, float);
void GuiLobbyScreen_onAdvanceTime(S_00296660* self, float dt);
float Libc_Fmodf(float x, float y);
void InterpolateColor_tRGBAR_tRGBAR_float(float t, Col_00296660* out, Col_00296660* a, Col_00296660* b);
#if 0 /* merge_units */
Ag_00296660* cGameSystem_GetAgentData(void* a, int b);
#endif /* merge_units */
#define cGameSystem_GetAgentData(a0, a1) ((Ag_00296660 *)cGameSystem_GetAgentData((void *)(a0), (int)(a1))) /* merge_units */


int cAgentData_HasUnseenZeusItems(Ag_00296660* ag, int a, int b);
int cAgentData_SeenZeusItem(Ag_00296660* ag, int a, int b, int c);
void GuiTextWidget_SetTextColor(W_00296660* w, Col_00296660* c);
/* abs.s has no C spelling in MW */
static inline float Fabs_00296660(float x) { float r; asm { abs.s r, x } return r; }

/* Per-frame update of a menu page: pulses the highlight colour of the enabled entries. */
void GuiCommandCenter_onAdvanceTime(S_00296660* self, float dt)
{
    Col_00296660 col;
    Ag_00296660* ag;
int n;
int i;
    unsigned char st;
    GuiCommandCenter_UpdateBackground((F296A80_Obj*)self, dt);
#if REGION_PAL || REGION_KOR
    /* PAL: the base class update runs last, after the highlight block (US: first, with an early return). */
    st = self->state;
    if (st == 1 || (unsigned int)(st - 3) <= 1 || st == 5) {
#else
    GuiLobbyScreen_onAdvanceTime(self, dt);
    st = self->state;
    if (!(st == 1 || (unsigned int)(st - 3) <= 1 || st == 5))
        return;
#endif
    self->f1B0 += 33.333332f * dt;
    self->f1B0 = Libc_Fmodf(self->f1B0, (*(float*)dat_004AA1F8));
    InterpolateColor_tRGBAR_tRGBAR_float(Fabs_00296660(1.0f - 2.0f * self->f1B0 / (*(float*)dat_004AA1F8)), &col, &D_00587B90, &D_00587B80);
    ag = cGameSystem_GetAgentData(gGameSystem, -1);
    if (self->state == 4) {
        n = -1;
        if (self->f1CC < 0x11)
            n = self->f1CC + 1;
        else if (self->f1CC == 0x14)
            n = 0x12;
        if (n != -1) {
            for (i = 0; i < 6; i++) {
                if (self->w198[i]) {
                    if (cAgentData_HasUnseenZeusItems(ag, n, i))
                        GuiTextWidget_SetTextColor(self->w198[i], &col);
                    else
                        GuiTextWidget_SetTextColor(self->w198[i], &D_00587B80);
                }
            }
        } else {
            int j;
            for (j = 0; j < 6; j++) {
                if (self->w198[j])
                    GuiTextWidget_SetTextColor(self->w198[j], &D_00587B80);
            }
        }
    }
    if (self->state == 3 && self->p2F0) {
        if (cGameSystem_GetAgentData(gGameSystem, -1)->bB68)
            GuiTextWidget_SetTextColor(self->p2F0, &col);
        else
            GuiTextWidget_SetTextColor(self->p2F0, &D_00587B80);
    }
    if (self->state == 1 && self->p2EC) {
        if (self->f1CC < 0x11) {
            if (cAgentData_HasUnseenZeusItems(ag, self->f1CC + 1, -1))
                GuiTextWidget_SetTextColor(self->p2EC, &col);
            else
                GuiTextWidget_SetTextColor(self->p2EC, &D_00587B80);
        } else {
            GuiTextWidget_SetTextColor(self->p2EC, &D_00587B80);
        }
    }
    if (self->state == 5) {
        int k;
        for (k = 0; k < 10; k++) {
            unsigned char on;
            W_00296660* w = self->w2FC[k];
            if (w && (w->flags & 2)) {
                on = 0;
                if (w->flags & 4) {
                    if (self->f1CC == 0x14) {
                        on = !cAgentData_SeenZeusItem(ag, 0x12, 5, k);
                    } else {
                        switch (w->kind) {
                        case 2:
                            on = !cAgentData_SeenZeusItem(ag, self->f1CC + 1, 5, 0);
                            break;
                        case 3:
                            on = !cAgentData_SeenZeusItem(ag, self->f1CC + 1, 5, 2);
                            break;
                        case 4:
                        case 1:
                            on = !cAgentData_SeenZeusItem(ag, self->f1CC + 1, 5, 1);
                            break;
                        }
                    }
                }
                if (on)
                    GuiTextWidget_SetTextColor(self->w2FC[k], &col);
                else
                    GuiTextWidget_SetTextColor(self->w2FC[k], &D_00587B80);
            }
        }
    }
#if REGION_PAL || REGION_KOR
    }
    GuiLobbyScreen_onAdvanceTime(self, dt);
#endif
}
#undef cGameSystem_GetAgentData /* merge_units */
static inline void merge_flush_func_00296660(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00296660 */

/* merge_units: begin GuiCommandCenter_296A80 */
#pragma push /* merge_units */
#include "types.h"
typedef struct F296A80_Obj { char pad[0x88]; int h; } F296A80_Obj;
extern void GuiWidget_SendMessage(void*, void*, int, int, int);
extern void* Gui_Canvas(void);
void GuiCommandCenter_UpdateBackground(F296A80_Obj* o, float t) {
    float tab[11] = { 34.0f, 159.0f, 280.0f, 397.0f, 509.0f, 621.0f, 723.0f, 824.0f, 928.0f, 1009.0f, 1108.0f };
    if (o->h != 0) {
        float cur = 0.0f;
        int i;
        GuiWidget_SendMessage(o, (void*)o->h, 9, (int)&cur, 0);
        for (i = 0; i < 11; i++) {
            if (cur < tab[i] && !(cur + t < tab[i])) {
                GuiWidget_SendMessage(o, Gui_Canvas(), 16, 8, 0);
                return;
            }
        }
    }
}
static inline void merge_flush_GuiCommandCenter_296A80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiCommandCenter_296A80 */

/* merge_units: begin func_00296B70 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Item_96B70 { char pad[4]; char* name; unsigned char kind; char pad9[3]; int a; int b; int c; int d; } Item_96B70;
typedef struct Row_96B70 { char pad[8]; unsigned char kind; char pad9[0xB]; } Row_96B70;
typedef struct W_96B70 { char pad[0x14]; unsigned short flags; } W_96B70;
typedef struct Scr_96B70 { char pad[0x190]; W_96B70* panel; void* list; } Scr_96B70;
struct Rows_96B70;
struct AwardVec_96B70;
extern "C" {
extern char gGameSystem[];
extern char D_004AA200[];
#if 0 /* merge_units */
extern void std_vector_tAchievementInfo_ctor_void(Rows_96B70*);
#endif /* merge_units */
Rel* std_vector_tAchievementInfo_ctor_void(Rel* r); /* merge_units */
#define std_vector_tAchievementInfo_ctor_void(a0) ((void)std_vector_tAchievementInfo_ctor_void((Rel *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void* std_vector_deleter_tAchievementInfo_dtor(void*, short);
#endif /* merge_units */
void* std_vector_deleter_tAchievementInfo_dtor(void* self, short deleteFlag); /* merge_units */
#define std_vector_deleter_tAchievementInfo_dtor(a0, a1) ((void)std_vector_deleter_tAchievementInfo_dtor((void *)(a0), (short)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void std_vector_tRequirementInfo_ctor(AwardVec_96B70*);
#endif /* merge_units */
Rel* std_vector_tRequirementInfo_ctor(Rel* r); /* merge_units */
#define std_vector_tRequirementInfo_ctor(a0) ((void)std_vector_tRequirementInfo_ctor((Rel *)(a0))) /* merge_units */

#if 0 /* merge_units */
extern void* std_vector_deleter_tRequirementInfo_dtor(void*, short);
#endif /* merge_units */
void* std_vector_deleter_tRequirementInfo_dtor(void* self, short deleteFlag); /* merge_units */
#define std_vector_deleter_tRequirementInfo_dtor(a0, a1) ((void)std_vector_deleter_tRequirementInfo_dtor((void *)(a0), (short)(a1))) /* merge_units */

extern char* cGameSystem_GetAgentData(void*, int);
extern void cAgentData_GetAchievements(void*, int, Rows_96B70*);
extern void cAgentData_GetRequirements(void*, int, int, AwardVec_96B70*);
extern void GuiTextListWidget_Clear(void*);
extern char* nGlobalization_GetString_charP(const char*);
extern void Libc_Strcpy(char*, const char*);
extern void GuiTextListWidget_AddItem(void*, char*, int, int);
namespace CommandCenterBonus { extern "C" void GuiCommandCenter_DisplayBonusMissionInfo(Scr_96B70* s, int idx); }
}
#pragma define_section DROPDTOR ".dtors_drop" far_absolute RX
struct Rows_96B70 {
    int x0; int count; Row_96B70* data; unsigned char owns;
    Rows_96B70() { std_vector_tAchievementInfo_ctor_void(this); owns = 1; }
    /* out-of-line copy is weak and dropped at link (as include/alloc_guard.h) */
    __declspec(weak) __declspec(DROPDTOR) ~Rows_96B70() { std_vector_deleter_tAchievementInfo_dtor(this, 0); }
};
struct AwardVec_96B70 {
    int x0; int count; Item_96B70* data; unsigned char owns;
    AwardVec_96B70() { std_vector_tRequirementInfo_ctor(this); owns = 1; }
    int Count() const { return count; }
    /* out-of-line copy is weak and dropped at link (as include/alloc_guard.h) */
    __declspec(weak) __declspec(DROPDTOR) ~AwardVec_96B70() { std_vector_deleter_tRequirementInfo_dtor(this, 0); }
};
#pragma opt_strength_reduction off
namespace CommandCenterBonus {
extern "C" void GuiCommandCenter_DisplayBonusMissionInfo(Scr_96B70* s, int idx)
{
    if (!s->panel || !s->list) return;
    if (idx == -1) {
        s->panel->flags &= ~2;
        return;
    }
    {
        void* agent = cGameSystem_GetAgentData(gGameSystem, -1);
        Rows_96B70 rows;
        cAgentData_GetAchievements(agent, 3, &rows);
        if (((Row_96B70*)((char*)rows.data + idx * (int)sizeof(Row_96B70)))->kind == 1) {
            s->panel->flags &= ~2;
        } else {
            s->panel->flags |= 2;
            GuiTextListWidget_Clear(s->list);
            {
                AwardVec_96B70 v;
                int i;
                cAgentData_GetRequirements(agent, 3, idx, &v);
                for (i = 0; i < v.Count(); i++) {
                    char buf[0x80];
                    int c = 2;
                    Item_96B70* it = (Item_96B70*)((char*)v.data + i * (int)sizeof(Item_96B70));
                    switch (it->kind) {
                    case 0: c = 2; break;
                    case 1: c = 1; break;
                    case 2: c = 0; break;
                    }
                    Libc_Strcpy(buf, nGlobalization_GetString_charP(it->kind == 0 ? D_004AA200 : it->name));
                    GuiTextListWidget_AddItem(s->list, buf, i, c);
                }
            }
        }
    }
}
}
#undef std_vector_tAchievementInfo_ctor_void /* merge_units */
#undef std_vector_deleter_tAchievementInfo_dtor /* merge_units */
#undef std_vector_tRequirementInfo_ctor /* merge_units */
#undef std_vector_deleter_tRequirementInfo_dtor /* merge_units */
static inline void merge_flush_func_00296B70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00296B70 */

/* merge_units: begin cArray_tRequirementInfo_dtor */
#pragma push /* merge_units */
#pragma cplusplus on
#include "member_dtor_chain.h"

/* Deleting destructor that runs the member destructor. */
DEFINE_MEMBER_DTOR_CHAIN(cArray_tRequirementInfo_dtor, std_vector_deleter_tRequirementInfo_dtor)
static inline void merge_flush_func_00296D80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_tRequirementInfo_dtor */

/* merge_units: begin std_vector_tRequirementInfo_dtor */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(std_vector_tRequirementInfo_dtor, std_vector_deleter_tRequirementInfo_dtor)
static inline void merge_flush_func_00296DF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_tRequirementInfo_dtor */

/* merge_units: begin func_00296E50 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the member destructor. */
DEFINE_MEMBER_DTOR_CHAIN(cArray_tAchievementInfo_dtor_void, std_vector_deleter_tAchievementInfo_dtor)
static inline void merge_flush_func_00296E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00296E50 */

/* merge_units: begin func_00296EC0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(std_vector_tAchievementInfo_dtor_void, std_vector_deleter_tAchievementInfo_dtor)
static inline void merge_flush_func_00296EC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00296EC0 */

/* merge_units: begin std_vector_tRequirementInfo_ctor */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Rel* std_vector_tRequirementInfo_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_00296F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_tRequirementInfo_ctor */

/* merge_units: begin func_00296F40 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "direct_base_dtor.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_DIRECT_BASE_DTOR(std_vector_imp_tRequirementInfo_dtor, std_vector_deleter_tRequirementInfo_dtor)
static inline void merge_flush_func_00296F40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00296F40 */

/* merge_units: begin std_vector_tAchievementInfo_ctor_void */
#pragma push /* merge_units */
Rel* std_vector_tAchievementInfo_ctor_void(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_00296FA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_tAchievementInfo_ctor_void */

/* merge_units: begin std_vector_imp_tAchievementInfo_dtor_void */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the base destructor. */
DEFINE_DIRECT_BASE_DTOR(std_vector_imp_tAchievementInfo_dtor_void, std_vector_deleter_tAchievementInfo_dtor)
static inline void merge_flush_func_00296FC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_tAchievementInfo_dtor_void */

#include "region.h"
/* merge_units: begin func_00297020 */
#pragma push /* merge_units */
#include "types.h"
typedef struct Item_7020 { int pad0; int name; char pad8[0xC]; } Item_7020;
typedef struct List_7020 { int a; int count; Item_7020* items; char flag; } List_7020;
extern char gGameSystem[];
extern unsigned char D_0048B868;
extern char* D_0048C160[];
extern unsigned char D_004ACD30[];
extern int D_005063D0[];
extern unsigned char D_004ACC70[];
extern unsigned char D_004FFBB5;
extern struct Mgr_00294C60* D_004FFC04;
char* cGameSystem_GetAgentData(void*, int);
Rel* std_vector_tAchievementInfo_ctor_void(Rel*);
void cAgentData_GetAchievements(void*, int, struct Rows_96B70*);
int HasBonusLevel__10cAgentDataF1(int, __int128);
__int128 nGlobalization_MakeTag(const char*);
char* nGlobalization_GetStringTag(int);
int String_CompareNoCase(const char*, const char*);
void* std_vector_deleter_tAchievementInfo_dtor(void*, short);

#pragma opt_strength_reduction off
void GuiCommandCenter_ValidateMissions(char* self) {
    int k;
    int i;
    unsigned char ok;
    char* name;
    int j;
    int sel;
    List_7020 list;
    char** pn;
    unsigned char* pe;
    int* pi;
    unsigned char* pc;
    for (k = 0; k < 0x11; k++) self[0x178 + k] = 0;
    self[0x18F] = 0;
    sel = (int)cGameSystem_GetAgentData(gGameSystem, -1);
    std_vector_tAchievementInfo_ctor_void((Rel*)&list);
    list.flag = 1;
    if (D_0048B868) cAgentData_GetAchievements((void*)sel, 3, (struct Rows_96B70*)&list);
    for (i = 0, pn = D_0048C160, pe = D_004ACD30, pi = D_005063D0, pc = D_004ACC70; i <= 0x11; i++, pi++, pc++, pn++, pe++) {
        name = *pn;
        ok = 0;
        if (*pe) {
            if (D_004FFBB5) {
                if (name) {
                    if (i != 0x11) {
                        int s = (int)cGameSystem_GetAgentData(gGameSystem, -1);
                        if (HasBonusLevel__10cAgentDataF1(s, nGlobalization_MakeTag(name))) ok = 1;
                    } else {
                        ok = 1;
                    }
                }
            } else {
                ok = 1;
            }
        }
        if (D_0048B868) {
            *pi = -1;
            for (j = 0; j < list.count; j++) {
                nGlobalization_GetStringTag(list.items[j].name);
                if (String_CompareNoCase(nGlobalization_GetStringTag(list.items[j].name), name) == 0) {
                    *pi = j;
                    break;
                }
            }
        }
        if (i == 0x11) {
            self[0x18F] = ok && !((unsigned char*)D_004FFC04)[0x30];
        } else {
            if (ok && ((unsigned char*)D_004FFC04)[0x30]) ok = *pc;
            self[0x178 + i] = ok;
        }
    }
    D_0048B868 = 0;
    std_vector_deleter_tAchievementInfo_dtor(&list, 0);
}
#pragma pop /* merge_units */
/* merge_units: end func_00297020 */

/* merge_units: begin func_002972E0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
/*fc*/
char* cGameSystem_GetAgentData(void*, int);                      
int cAgentData_HasUnseenZeusItems(struct Ag_00296660*, int, int);

void GuiCommandCenter_RefreshSeenLevelZeus(struct S_2958B0* screen) {
    int arg0 = (int)screen;
    int temp_s1;
    int var_s0;
    signed char temp_v0;
    char * temp_v1;

    temp_s1 = (int)cGameSystem_GetAgentData(gGameSystem, -1);
    var_s0 = 0;
    do {
        temp_v0 = cAgentData_HasUnseenZeusItems((struct Ag_00296660*)temp_s1, var_s0 + 1, -1);
        temp_v1 = (char *)(arg0 + var_s0);
        var_s0 += 1;
        F_(temp_v1, 0xF8, signed char) = temp_v0;
    } while (var_s0 <= 0x11);
}
#pragma pop /* merge_units */
/* merge_units: end func_002972E0 */

/* merge_units: begin func_00297350 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose02_types.h"

extern void GuiCommandCenter_StoreStaticGuiState(char* self);
extern void* Gui_Canvas(void);

/* Deactivates the screen: clears manager flags 0x0C and resets the selection. */
void GuiCommandCenter_Deactivate(GuiCommandCenter* self) {
    GuiManager* mgr;

    if (self->active != 0) {
        mgr = (GuiManager*)Gui_Canvas();
        mgr->flags &= ~0xC;
        GuiCommandCenter_StoreStaticGuiState((char*)self);
        self->selection = -1;
        self->unk1D0 = 0;
        self->active = 0;
    }
}
#pragma pop /* merge_units */
/* merge_units: end func_00297350 */

/* merge_units: begin func_002973B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "gui_widget_vslots.h"
/* The shared command-center view omits child bindings; this view supplies those fields. */
struct CcActivateBindings {
 GuiScreen screen;GuiWidget* root;GuiWidget* child8c;GuiWidget* child90;GuiWidget* child94;
 GuiWidget* child98;GuiWidget* child9c;GuiWidget* childa0;GuiWidget* childa4;GuiWidget* childa8;GuiWidget* childac;GuiWidget* childb0;
 GuiWidget* main[17];unsigned char states[18];char pad10a[2];GuiWidget* extra[3];GuiWidget* buttons[24];unsigned char unlocked[24];
 GuiWidget* child190;GuiWidget* child194;GuiWidget* labels[6];char pad1b0[4];signed char actions[24];int selection;int x1d0;unsigned char mode;char pad1d5[3];GuiWidget* groups[6];char pad1f0[0xe0];GuiWidget* focus[6];char pad2e8[4];GuiWidget* child2ec;GuiWidget* child2f0;char pad2f4[4];int popupId;GuiWidget* tail[10];int objective;
};
#include "sso_string.h"
struct CcGameState {char pad[0x30];bool online;char pad31;bool mode;};
struct CcNetwork {char pad[0x255c];int state;};
extern "C" {
#if 0 /* merge_units */
GuiManager*Gui_Canvas();
#endif /* merge_units */
#define Gui_Canvas() ((GuiManager*)Gui_Canvas()) /* merge_units */
int cDME_GetLobby(void);int SFOLobby_ReturnToLobby(void*,void(*)());void cGameFrontEnd_LobbyCallback();
void GuiTextWidget_SetText(void*,const char*,int);void GuiWidget_SendMessage(void*,void*,int,int,int);char*nGlobalization_GetString_charP(const char*);int sprintf(char*,const char*,...);const char*cAgentData_GetUserName(int);const char*AgentData_GetRankText(int);int cAgentData_GetClearancePoints(int);int cAgentData_GetLevelPrefix(int,const char*);int cAgentData_IsObjectiveComplete(int,const char*);
#if 0 /* merge_units */
void GuiCommandCenter_ValidateMissions(void*);
#endif /* merge_units */
#define GuiCommandCenter_ValidateMissions(a0) (GuiCommandCenter_ValidateMissions((char *)(a0))) /* merge_units */
#if 0 /* merge_units */
void GuiCommandCenter_RefreshSeenLevelZeus(void*);
#endif /* merge_units */
#define GuiCommandCenter_RefreshSeenLevelZeus(a0) (GuiCommandCenter_RefreshSeenLevelZeus((S_2958B0*)(a0))) /* merge_units */
void cGameFrontEnd_PlayMusic(void*,int);struct GuiCommandCenter; int GuiCommandCenter_RestoreGuiState(GuiCommandCenter*);namespace CommandCenterActivate { extern "C" const char* GuiLobbyScreen_GetLobbyString(void*,int,int,int,int,int); extern "C" int cGameFrontEnd_PushMessageBox(void*,int,const char*,const char*,void*,int REGION_PAL_ARG(int) REGION_KARG(int)); }
#if 0 /* merge_units */
extern CcGameState*D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(CcGameState **)&D_004FFC04) /* merge_units */
#if 0 /* merge_units */
extern char gGameSystem[];
#endif /* merge_units */
extern char*D_0048C1A0;
extern char*D_0048B658;extern char*D_0048B660;extern char*D_0048B680;extern char*D_0048B688;extern char*D_0048B690;extern char*D_0048B698;extern char*D_0048B6A0;extern char*D_0048B6F8;extern char*D_0048B708;
extern char D_004A7520[],D_004A9870[],D_004AA270[],D_004AA288[],D_004AA2C8[],D_004AA2E8[],D_004AA308[],D_004AA4A8[],D_004AA4B8[],D_004AA4C8[];
}
#if REGION_PAL || REGION_KOR
extern "C" char D_pal_004B1710[];
/* this string-pointer table sits 0x10 later in PAL than the inferred spot */
extern "C" char *D_pal_004923E8, *D_pal_004923F0, *D_pal_00492410, *D_pal_00492418, *D_pal_00492420,
    *D_pal_00492428, *D_pal_00492430, *D_pal_00492488, *D_pal_00492498;
#define D_0048B658 D_pal_004923E8
#define D_0048B660 D_pal_004923F0
#define D_0048B680 D_pal_00492410
#define D_0048B688 D_pal_00492418
#define D_0048B690 D_pal_00492420
#define D_0048B698 D_pal_00492428
#define D_0048B6A0 D_pal_00492430
#define D_0048B6F8 D_pal_00492488
#define D_0048B708 D_pal_00492498
#endif
extern "C" void GuiCommandCenter_Activate(CcActivateBindings*self){
 SsoString title,message;char score[32],key[16];
 if(!self->screen.active){
  GuiManager*stack=Gui_Canvas();stack->flags|=12;
  unsigned char popup=0;
  int online=D_004FFC04->online,mode=D_004FFC04->mode;
  CcNetwork*net=(CcNetwork*)cDME_GetLobby();
  if(net){if(net->state!=4&&!SFOLobby_ReturnToLobby(net,cGameFrontEnd_LobbyCallback))popup=1;self->screen.unk78=1;}else self->screen.unk78=0;
  GuiWidget*w=(GuiWidget*)GuiFindAs(self,D_0048B6F8,D_004A9870);
  if(w){char*s=nGlobalization_GetString_charP(online?D_004AA4A8:D_004AA4B8);GuiTextWidget_SetText(w,s?s:D_004AA288,0);}
  GuiWidget*w2=(GuiWidget*)GuiWidget_FindChild_charP(self,D_0048B708);if(w2){if(online)w2->flags|=2;else w2->flags&=0xfffd;}
  if(self->childa8){bool enabled=online&&!mode;if(enabled)self->childa8->flags|=4;else self->childa8->flags&=0xfffb;if(!online||mode)GuiWidget_SendMessage(self,self->childa8,6,(int)D_004AA308,0);}
  GuiWidget*w3=(GuiWidget*)GuiWidget_FindChild_charP(self,D_0048B658);if(w3){bool enabled=online&&!mode;if(enabled)w3->flags|=2;else w3->flags&=0xfffd;}
  GuiWidget*w4=(GuiWidget*)GuiWidget_FindChild_charP(self,D_0048B660);if(w4){bool enabled=!online||mode;if(enabled)w4->flags|=2;else w4->flags&=0xfffd;}
  GuiWidget*name=(GuiWidget*)GuiFindAs(self,D_0048B680,D_004A7520);if(name)GuiTextWidget_SetText(name,cAgentData_GetUserName((int)cGameSystem_GetAgentData(gGameSystem,-1)),0);
  GuiWidget*rank=(GuiWidget*)GuiFindAs(self,D_0048B688,D_004A7520);if(rank)GuiTextWidget_SetText(rank,AgentData_GetRankText((int)cGameSystem_GetAgentData(gGameSystem,-1)),0);
  GuiWidget*points=(GuiWidget*)GuiFindAs(self,D_0048B690,D_004A7520);if(points){sprintf(score,D_004AA4C8,cAgentData_GetClearancePoints((int)cGameSystem_GetAgentData(gGameSystem,-1)));GuiTextWidget_SetText(points,score,0);}
  if(D_004FFC04->mode||!D_004FFC04->online){GuiWidget*a=(GuiWidget*)GuiWidget_FindChild_charP(self,D_0048B6A0);if(a)a->flags&=0xfffd;GuiWidget*b=(GuiWidget*)GuiWidget_FindChild_charP(self,D_0048B698);if(b)b->flags&=0xfffd;}
  else{GuiWidget*a=(GuiWidget*)GuiFindAs(self,D_0048B698,D_004A7520);if(a){GuiTextWidget_SetText(a,(char*)((int)cGameSystem_GetAgentData(gGameSystem,-1)+0x95c),0);a->flags|=2;}GuiWidget*b=(GuiWidget*)GuiWidget_FindChild_charP(self,D_0048B6A0);if(b)b->flags|=2;}
  GuiCommandCenter_ValidateMissions(self);self->unlocked[17]=0;self->unlocked[18]=0;self->unlocked[19]=0;self->unlocked[21]=D_004FFC04->online;self->unlocked[20]=0;
  const char*current=D_0048C1A0;
  if(current){int record=cAgentData_GetLevelPrefix((int)cGameSystem_GetAgentData(gGameSystem,-1),current);if(record){sprintf(key,D_004AA270,record);if(cAgentData_IsObjectiveComplete((int)cGameSystem_GetAgentData(gGameSystem,-1),key))self->unlocked[20]=1;}}
  GuiCommandCenter_RefreshSeenLevelZeus(self);
  {int i;CcActivateBindings*walk;i=0;walk=self;for(;i<24;i++,walk=(CcActivateBindings*)((char*)walk+4)){if(walk->buttons[0]){if(!self->unlocked[i])GuiWidget_SendMessage(self,walk->buttons[0],6,(int)D_004AA2E8,0);else if((i<17&&self->states[i])||(i==20&&self->states[17]))GuiWidget_SendMessage(self,walk->buttons[0],6,(int)D_004AA2C8,0);}}
  }cGameFrontEnd_PlayMusic(D_004FFC04,0);GuiCommandCenter_RestoreGuiState((GuiCommandCenter*)self);
  if(popup){std_basic_string_char_char_traits_char_ctor_charP(&title,REGION_KSEL(REGION_SEL(CommandCenterActivate::GuiLobbyScreen_GetLobbyString(self,20,0,0,0,0),nGlobalization_GetString_charP(D_pal_004B1710 /* "NET_ERROR" */)), nGlobalization_GetString_charP(D_pal_004B1710 /* "NET_ERROR" */)));std_basic_string_char_char_traits_char_ctor_charP(&message,CommandCenterActivate::GuiLobbyScreen_GetLobbyString(self,134,0,0,0,0));char*msg=std_basic_string_char_char_traits_char_c_str(&message);self->popupId=CommandCenterActivate::cGameFrontEnd_PushMessageBox(D_004FFC04,2,std_basic_string_char_char_traits_char_c_str(&title),msg,self,REGION_KSEL(REGION_SEL(25,26), 26) REGION_PAL_ARG(0) REGION_KARG(0));String_Dtor(&message,0);String_Dtor(&title,0);}
  self->screen.active=1;
 }
}
#undef Gui_Canvas /* merge_units */
#undef GuiCommandCenter_ValidateMissions /* merge_units */
#undef GuiCommandCenter_RefreshSeenLevelZeus /* merge_units */
#undef D_004FFC04 /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002973B0 */

/* merge_units: begin func_00297B10 */
#pragma push /* merge_units */
typedef struct V4 { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct Panel { char pad[0xB0]; V4 c0; V4 c1; V4 c2; } Panel;
typedef struct Self { char pad[0x10]; int state; char pad2[0x194 - 0x14]; Panel* panel; } Self;
extern V4 D_00587BA0; extern V4 D_00587BB0; extern V4 D_00587BC0;
struct GuiCommandCenter;
extern void GuiCommandCenter_ResetGuiState(struct GuiCommandCenter*);
extern void GuiScreen_Wake(Self*);
static inline void SetV4(V4* d, V4 s) { d->x = s.x; d->y = s.y; d->z = s.z; d->w = s.w; }
void GuiCommandCenter_Wake(Self* self)
{
    if (self->state == 1) {
        GuiCommandCenter_ResetGuiState((struct GuiCommandCenter*)self);
        self->state = -1;
    }
    if (self->panel) {
        SetV4(&self->panel->c0, D_00587BA0);
        SetV4(&self->panel->c1, D_00587BB0);
        SetV4(&self->panel->c2, D_00587BC0);
    }
    GuiScreen_Wake(self);
}
#pragma pop /* merge_units */
/* merge_units: end func_00297B10 */

/* merge_units: begin func_00297C10 */
#pragma push /* merge_units */
#pragma cplusplus on
/* The shared command-center view omits child bindings; this view supplies those fields. */
struct CcBindings_00297C10 {
 char pad0[0x88];GuiWidget* root;GuiWidget* child8c;GuiWidget* child90;GuiWidget* child94;
 GuiWidget* child98;GuiWidget* child9c;GuiWidget* childa0;GuiWidget* childa4;GuiWidget* childa8;GuiWidget* childac;GuiWidget* childb0;
 GuiWidget* main[17];unsigned char states[18];char pad10a[2];GuiWidget* extra[3];GuiWidget* buttons[24];char pad178[0x18];
 GuiWidget* child190;GuiWidget* child194;GuiWidget* labels[6];char pad1b0[4];signed char actions[24];int selection;int x1d0;signed char mode;char pad1d5[3];GuiWidget* groups[6];char pad1f0[0xfc];GuiWidget* child2ec;GuiWidget* child2f0;char pad2f4[8];GuiWidget* tail[10];
};
extern "C" {
extern char* D_0048B650;extern char* D_0048B668;extern char* D_0048B670;extern char* D_0048B678;extern char* D_0048B6A8;extern char* D_0048B6B0;extern char* D_0048B6B8;extern char* D_0048B6C0;extern char* D_0048B6C8;extern char* D_0048B6D0;extern char* D_0048B6D8;extern char* D_0048B6E0[];extern char* D_0048B700;extern char* D_0048B728;extern char* D_0048B770[];extern char* D_0048B788;extern char* D_0048B790;
extern char D_004A7520[],D_004A9870[],D_004AA4D0[],D_004AA4D8[],D_004AA4E0[],D_004AA4E8[],D_004AA4F8[],D_004AA640[];void GuiLobbyScreen_onAdd(void*);void GuiTextListWidget_SetTextFormat(void*,int);void GuiTextListWidget_SetFont(void*,const char*);
}
extern "C" void GuiCommandCenter_onAdd(CcBindings_00297C10*self){
 char a[32],b[32],c[32];int i;CcBindings_00297C10*walk;
 self->root=(GuiWidget*)GuiWidget_FindChild_charP(self,D_0048B650);
 self->child8c=(GuiWidget*)GuiWidget_FindChild_charP(self,D_0048B6C8);
 self->child90=(GuiWidget*)GuiWidget_FindChild_charP(self,D_0048B6D0);
 self->child94=(GuiWidget*)GuiWidget_FindChild_charP(self,D_0048B6D8);
 i=0;walk=self;for(;i<17;i++,walk=(CcBindings_00297C10*)((char*)walk+4)){self->states[i]=0;sprintf(a,D_004AA4D0,i);walk->main[0]=(GuiWidget*)GuiWidget_FindChild_charP(self,a);if(walk->main[0]){walk->main[0]->unk10=i;walk->buttons[0]=walk->main[0];}}
 self->states[17]=0;
 {int j;CcBindings_00297C10*w1;CcBindings_00297C10*w2;j=0;w1=self;w2=self;for(;j<3;j++,w1=(CcBindings_00297C10*)((char*)w1+4),w2=(CcBindings_00297C10*)((char*)w2+4)){sprintf(b,D_004AA4D8,j+1);w1->extra[0]=(GuiWidget*)GuiWidget_FindChild_charP(self,b);if(w1->extra[0]){w1->extra[0]->unk10=j+17;w2->buttons[17]=w1->extra[0];}}}
 self->childac=(GuiWidget*)GuiWidget_FindChild_charP(self,D_0048B6B8);if(self->childac){self->childac->unk10=20;self->buttons[20]=self->childac;}
 self->childa8=(GuiWidget*)GuiWidget_FindChild_charP(self,D_0048B6B0);if(self->childa8){self->childa8->unk10=21;self->buttons[21]=self->childa8;}
 self->childa4=(GuiWidget*)GuiWidget_FindChild_charP(self,D_0048B6A8);if(self->childa4){self->childa4->unk10=22;self->buttons[22]=self->childa4;}
 self->childb0=(GuiWidget*)GuiWidget_FindChild_charP(self,D_0048B6C0);if(self->childb0){self->childb0->unk10=23;self->buttons[23]=self->childb0;}
 for(int i=0;i<6;i++){self->labels[i]=(GuiWidget*)GuiFindAs(self,D_0048B770[i],D_004A9870);if(self->labels[i])self->labels[i]->unk10=i;}
 for(int i=0;i<24;i++){if(i==21)self->actions[i]=2;else if(i==22)self->actions[i]=3;else if(i==20)self->actions[i]=4;else self->actions[i]=1;}
 for(int i=0;i<6;i++)self->groups[i]=(GuiWidget*)GuiWidget_FindChild_charP(self,D_0048B6E0[i]);
 for(int i=0;i<24;i++)if(self->buttons[i])self->buttons[i]->flags&=0xff7f;
 self->child98=(GuiWidget*)GuiFindAs(self,D_0048B668,D_004A7520);
 self->child9c=(GuiWidget*)GuiFindAs(self,D_0048B670,D_004A7520);
 self->childa0=(GuiWidget*)GuiFindAs(self,D_0048B678,D_004A7520);
 for(int i=0;i<3;i++)if(self->extra[i])self->extra[i]->flags&=0xfffd;
 self->child2ec=(GuiWidget*)GuiFindAs(self,D_0048B700,D_004A9870);
 self->child2f0=(GuiWidget*)GuiFindAs(self,D_0048B728,D_004A9870);
 for(int i=0;i<10;i++){sprintf(c,D_004AA4E0,i+1);self->tail[i]=(GuiWidget*)GuiFindAs(self,c,D_004A9870);}
 GuiWidget*w=(GuiWidget*)GuiWidget_FindChild_charP(self,D_004AA4E8);if(w)w->flags&=0xfffd;
 GuiLobbyScreen_onAdd(self);
 self->child190=(GuiWidget*)GuiWidget_FindChild_charP(self,D_0048B788);if(self->child190)self->child190->flags&=0xfffd;
 self->child194=(GuiWidget*)GuiFindAs(self,D_0048B790,D_004AA640);if(self->child194){GuiTextListWidget_SetTextFormat(self->child194,2);GuiTextListWidget_SetFont(self->child194,D_004AA4F8);self->child194->flags&=0xff7f;}
}
#pragma pop /* merge_units */
/* merge_units: end func_00297C10 */

/* merge_units: begin GuiGameOptions_298250 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#pragma explicit_zero_data on /* the zero-initialised globals below are in .data in the original */
#include "loose02_types.h"

unsigned char GuiCommandCenter_mGuiState = 0;
int D_0048B7A4 = -1;
unsigned char D_0048B7A8[32] __attribute__((aligned(8))) = { 0 };
unsigned char D_0048B7C8[32] __attribute__((aligned(8))) = { 0 };
unsigned char D_0048B7E8[32] __attribute__((aligned(8))) = { 0 };
unsigned char D_0048B808[32] __attribute__((aligned(8))) = { 0 };
unsigned char D_0048B828[32] __attribute__((aligned(8))) = { 0 };
unsigned char D_0048B848[32] __attribute__((aligned(8))) = { 0 };
extern void GuiCommandCenter_ClearStaticGuiState(void);
#if 0 /* merge_units */
extern void GuiCommandCenter_RestoreStaticGuiState(GuiCommandCenter* self);
#endif /* merge_units */
void GuiCommandCenter_RestoreStaticGuiState(); /* merge_units */


#pragma cplusplus on
namespace CommandCenterRestore { extern "C" {
int GuiCommandCenter_ActivateGroup(GuiCommandCenter*, int);
void GuiCommandCenter_ResetGroups(GuiCommandCenter*);
int GuiCommandCenter_ActivateButton(GuiCommandCenter*, int, int);
int GuiCommandCenter_GetDefaultButton(GuiCommandCenter*);
void GuiCommandCenter_RestoreStaticGuiState(GuiCommandCenter*);
} }
extern "C" int GuiCommandCenter_RestoreGuiState(GuiCommandCenter* self) {
    CommandCenterRestore::GuiCommandCenter_RestoreStaticGuiState(self);
    if (self->selection == -1) {
        CommandCenterRestore::GuiCommandCenter_ResetGroups(self);
        self->selection = CommandCenterRestore::GuiCommandCenter_GetDefaultButton(self);
    }
    CommandCenterRestore::GuiCommandCenter_ActivateButton(self, self->selection, 0);
    return CommandCenterRestore::GuiCommandCenter_ActivateGroup(self, self->unk1D4);
}
#pragma cplusplus off

/* Resets the selection state and the shared globals. */
void GuiCommandCenter_ResetGuiState(GuiCommandCenter* self) {
    GuiCommandCenter_ClearStaticGuiState();
    self->selection = -1;
    self->unk2D0 = 0;
    self->unk2D4 = 0;
    self->unk2D8 = 0;
    self->unk2DC = 0;
    self->unk2E0 = 0;
    self->unk2E4 = 0;
}

/* Clears the shared text buffers and index. */
void GuiCommandCenter_ClearStaticGuiState(void) {
    GuiCommandCenter_mGuiState = 0;
    D_0048B7A8[0] = 0;
    D_0048B7A4 = -1;
    D_0048B7C8[0] = 0;
    D_0048B7E8[0] = 0;
    D_0048B808[0] = 0;
    D_0048B828[0] = 0;
    D_0048B848[0] = 0;
}
static inline void merge_flush_GuiGameOptions_298250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameOptions_298250 */

/* merge_units: begin func_00298360 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
void* GuiWidget_FindChild_charP(void*, char*);                    
int GuiWidget_FindChildPartial(int , signed char *);                    
#if 0 /* merge_units */
extern signed char GuiCommandCenter_mGuiState;
#endif /* merge_units */
#define GuiCommandCenter_mGuiState (*(signed char*)&GuiCommandCenter_mGuiState) /* merge_units */

extern int D_0048B7A4;

#pragma opt_common_subs off
void GuiCommandCenter_RestoreStaticGuiState(int arg0) {
    int var_s2;
    signed char *var_s1;
    int var_s0;

    var_s2 = 0;
    var_s1 = &GuiCommandCenter_mGuiState;
    var_s0 = arg0;
    F_(arg0, 0x1D4, signed char) = (signed char) GuiCommandCenter_mGuiState;
    F_(arg0, 0x1CC, int) = (int) D_0048B7A4;
    do {
        if (F_(var_s1, 0x8, signed char) != 0) {
            F_(var_s0, 0x2D0, int) = (int)GuiWidget_FindChild_charP((void*)arg0, (char*)var_s1 + 8);
            if (F_(var_s0, 0x2D0, int) == 0) {
                F_(var_s0, 0x2D0, int) = GuiWidget_FindChildPartial(arg0, var_s1 + 8);
            }
        } else {
            F_(var_s0, 0x2D0, int) = 0;
        }
        var_s2 += 1;
        var_s1 += 0x20;
        var_s0 += 4;
    } while (var_s2 < 6);
}
#undef GuiCommandCenter_mGuiState /* merge_units */
static inline void merge_flush_func_00298360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00298360 */

/* merge_units: begin func_00298420 */
#pragma push /* merge_units */
#pragma mpwc_relax on
char* std_basic_string_char_char_traits_char_c_str(void*);                             
char* strncpy(char*, const char*, unsigned int);

void GuiCommandCenter_StoreStaticGuiState(char * arg0) {
    int var_s2;
    int temp_v1;
    char * var_s1;
    signed char *var_s0;

    var_s2 = 0;
    var_s1 = arg0;
    var_s0 = &GuiCommandCenter_mGuiState;
    GuiCommandCenter_mGuiState = F_(arg0, 0x1D4, signed char);
    D_0048B7A4 = F_(arg0, 0x1CC, int);
    do {
        temp_v1 = F_(var_s1, 0x2D0, int);
        if (temp_v1 != 0) {
            strncpy(var_s0 + 8, std_basic_string_char_char_traits_char_c_str((void*)(temp_v1 + 4)), 0x1F);
            F_(var_s0, 0x28, signed char) = 0;
        } else {
            F_(var_s0, 0x8, signed char) = 0;
        }
        var_s2 += 1;
        var_s1 += 4;
        var_s0 += 0x20;
    } while (var_s2 < 6);
}
static inline void merge_flush_func_00298420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00298420 */

/* merge_units: begin func_002984D0 */
#pragma push /* merge_units */
typedef struct Scr_2984D0 {
    void* vtbl;             /* 0x000 */
    char p04[0x10];
    unsigned short flags;   /* 0x014 */
    char p16[0x84 - 0x16];
    int f84;                /* 0x084 */
    char p88[0x98 - 0x88];
    int f98[3];             /* 0x098 */
    int fA4[3];             /* 0x0A4 */
    int pB0;
    int fB4[17];            /* 0x0B4 */
    char pF8[0x10C - 0xF8];
    int f10C[3];            /* 0x10C */
    int f118[24];           /* 0x118 */
    unsigned char f178[24]; /* 0x178 */
    char p190[0x1B0 - 0x190];
    int f1B0;               /* 0x1B0 */
    char p1B4[0x1CC - 0x1B4];
    int f1CC;               /* 0x1CC */
    int f1D0;               /* 0x1D0 */
    unsigned char f1D4;     /* 0x1D4 */
    char p1D5[3];
    int f1D8[6];            /* 0x1D8 */
    unsigned char f1F0[17]; /* 0x1F0 */
    char p201[3];
    char f204[17][0xC];     /* 0x204 */
    int f2D0[6];            /* 0x2D0 */
    unsigned char f2E8;     /* 0x2E8 */
    char p2E9[3];
    int f2EC;               /* 0x2EC */
    int f2F0;               /* 0x2F0 */
    unsigned char f2F4;     /* 0x2F4 */
} Scr_2984D0;
extern void* const GuiCommandCenter_vtable[];
extern void GuiLobbyScreen_ctor(Scr_2984D0* s);
extern void __construct_array(void* arr, void (*ctor)(void*), void (*dtor)(void*), int size, int count);
struct Rel;
extern struct Rel* cString_ctor_void(struct Rel*);
extern void* String_Dtor_138350(void*, short);

Scr_2984D0* GuiCommandCenter_ctor(Scr_2984D0* s)
{
    int i;
    GuiLobbyScreen_ctor(s);
    s->vtbl = ((char*)GuiCommandCenter_vtable);
    __construct_array(s->f204, (void(*)(void*))cString_ctor_void, (void(*)(void*))String_Dtor_138350, 0xC, 0x11);
    s->f84 = 1;
    s->f1D4 = 0;
    for (i = 0; i < 3; i++) s->f98[i] = 0;
    s->f2F0 = 0;
    for (i = 0; i < 3; i++) s->fA4[i] = 0;
    s->f2F4 = 0;
    for (i = 0; i < 3; i++) s->f10C[i] = 0;
    for (i = 0; i < 17; i++) {
        s->fB4[i] = 0;
        s->f1F0[i] = 0;
    }
    for (i = 0; i < 6; i++) {
        s->f1D8[i] = 0;
        s->f2D0[i] = 0;
    }
    { int j; for (j = 0; j < 24; j++) {
        s->f118[j] = 0;
        s->f178[j] = 1;
    } }
    s->f1CC = -1;
    s->f1D0 = 0;
    s->f2E8 = 0;
    s->f2EC = 0;
    s->f1B0 = 0;
    s->flags &= ~0x20;
    return s;
}
static inline void merge_flush_func_002984D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002984D0 */

/* merge_units: begin func_00298690 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

Rel* cString_ctor_void(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
#pragma pop /* merge_units */
/* merge_units: end func_00298690 */

/* merge_units: begin func_002986B0 */
#pragma push /* merge_units */
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma cplusplus on
namespace CommandCenterColor {
typedef struct V4_r8 { float x, y, z, w; } V4_r8;
static inline void Set(V4_r8* o, float x, float y, float z, float w) { o->x = x; o->y = y; o->z = z; o->w = w; }
extern "C" void InterpolateColor_tRGBAR_tRGBAR_float(V4_r8* out, V4_r8* a, V4_r8* b, float t)
{
    float input_x;
    float input_y;
    float input_z;
    float input_w;
    float result_w;
    input_w = a->w;
    result_w = input_w + t * (b->w - input_w);
    input_x = a->x;
    input_y = a->y;
    input_z = a->z;
    Set(out, input_x + t * (b->x - input_x), input_y + t * (b->y - input_y), input_z + t * (b->z - input_z), result_w);
}
}
#pragma pop /* merge_units */
/* merge_units: end func_002986B0 */

/* merge_units: begin std_basic_string_char_char_traits_char_ctor_charP_2 */
#pragma push /* merge_units */
/* String object: three words, zeroed before construction. */
typedef struct StrObj {
    int w0;
    int w1;
    int w2;
} StrObj;

extern int strlen(const char* s); /* strlen */
extern void std_basic_string_char_char_traits_char_reserve(void* str, int capacity);
#pragma cplusplus on
namespace CommandCenterShortString {
extern "C" void std_basic_string_char_char_traits_char_do_replace(StrObj* str, int pos, int count, const char* first, const char* last, char alloc);
}

/* String constructor from a C string. */
extern "C" StrObj* std_basic_string_char_char_traits_char_ctor_charP_2(StrObj* self, const char* cstr) {
    volatile char alloc[4];
    int len;
    self->w0 = 0;
    self->w1 = 0;
    self->w2 = 0;
    len = strlen(cstr);
    std_basic_string_char_char_traits_char_reserve(self, len);
    CommandCenterShortString::std_basic_string_char_char_traits_char_do_replace(self, 0, 0, cstr, cstr + len, alloc[0]);
    return self;
}
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_ctor_charP_2 */

/* merge_units: begin std_basic_string_char_char_traits_char_compare_charP_2 */
#pragma push /* merge_units */
typedef struct Short002987A0 { unsigned long long isLong : 1; unsigned long long size : 7; } Short002987A0;
typedef union Str002987A0 { unsigned int flags; Short002987A0 s; struct { int f0; int length; char* data; } l; } Str002987A0;
extern void std_basic_string_char_char_traits_char_compare_uint_uint_charP_uint(Str002987A0* str, int pos, int count, const char* s, int n);
/* Replace the whole string with the C string s. */
void std_basic_string_char_char_traits_char_compare_charP_2(Str002987A0* str, const char* s)
{
    int n = strlen(s);
    int size;
    if (*(volatile unsigned int*)&str->flags & 1)
        size = str->l.length;
    else
        size = (unsigned char)str->s.size;
    std_basic_string_char_char_traits_char_compare_uint_uint_charP_uint(str, 0, size, s, n);
}
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_compare_charP_2 */

/* merge_units: begin GuiGameOptions_298810 */
#pragma push /* merge_units */
#include "types.h"
#pragma cplusplus on
#include "string_replace_range_xd.h"

extern "C" { char D_004AA500[] = "basic_string: out_of_range"; }
extern "C" { char D_004AA520[] = "basic_string: length_error"; }
namespace CommandCenterStringReplace {
DEFINE_STRING_REPLACE_RANGE_XD(String_Replace_298810, D_004AA500, D_004AA520, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_0048B8A0, D_0048B8A8, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP, String_Dtor)
}
static inline void merge_flush_GuiGameOptions_298810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameOptions_298810 */

/* merge_units: begin func_00298C80 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_compare_range.h"

/* String compare of a substring against a buffer. */
extern "C" { char D_004AA540[] = "string compare: pos > len"; }
DEFINE_STRING_COMPARE_RANGE(String_Compare_298C80, D_004AA540)
static inline void merge_flush_func_00298C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00298C80 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_basicstringR_10 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_assign.h"

/* Assign one string to another. */
DEFINE_SHORT_STRING_ASSIGN(std_basic_string_char_char_traits_char_assign_basicstringR_10)
static inline void merge_flush_func_00298DB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_basicstringR_10 */

/* merge_units: begin func_00298E40 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_004AA560[] = "basic_string::reserve length_error"; }
DEFINE_STRING_RESERVE(String_Reserve_298E40, D_004AA560, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
static inline void merge_flush_func_00298E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00298E40 */

/* merge_units: begin String_Dtor_4 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_4)
static inline void merge_flush_func_00299180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Dtor_4 */

/* merge_units: begin GuiGameOptions_299270 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_destroy_dtor.h"

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
extern "C" { char D_004AA5C8[] = "allocator.hh"; }
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_tRequirementInfo_dtor, std_vector_deleter_tRequirementInfo_clear_void, D_004AA5C8)
static inline void merge_flush_GuiGameOptions_299270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiGameOptions_299270 */

/* merge_units: begin std_vector_deleter_tAchievementInfo_dtor */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
extern "C" { char D_004AA5B8[] = "allocator.hh"; }
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_tAchievementInfo_dtor, std_vector_deleter_tAchievementInfo_clear, D_004AA5B8)
static inline void merge_flush_func_00299360(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_tAchievementInfo_dtor */

/* merge_units: begin std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_11 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_replace.h"

/* Replace a range of a string with another string. */
DEFINE_SHORT_STRING_REPLACE(std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_11)
static inline void merge_flush_func_00299450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_11 */
