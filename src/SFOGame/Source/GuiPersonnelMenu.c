/*
 * SFOGame/Source/GuiPersonnelMenu: 36 files, 00354980-003559A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00354980 */
#pragma push /* merge_units */
#include "region.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * GuiPersonnelMenu class-name getter (vtable D_004DF020 slot 19).
 */

#include "loose03_types.h"

char D_004BB200[] = "GuiPersonnelMenu";       /* "GuiPersonnelMenu" */

/* Returns the class name string "GuiPersonnelMenu". */
const char* GuiPersonnelMenu_GetClassName(void) {
    return D_004BB200;
}
static inline void merge_flush_func_00354980(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00354980 */

/* merge_units: begin func_00354990 */
#pragma push /* merge_units */
#include "types.h"

/* "GuiPersonnelMenu" */
/* strcmp */
extern int strcmp(const char* a, const char* b);

/* GuiPersonnelMenu::IsA: returns 1 if the given class name is "GuiPersonnelMenu". */
int GuiPersonnelMenu_IsClass(void* self, const char* name)
{
    return strcmp("GuiPersonnelMenu", name) == 0;
}
static inline void merge_flush_func_00354990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00354990 */

/* merge_units: begin func_003549C0 */
#pragma push /* merge_units */
typedef struct S3549C0 { char pad[0x6C]; char s6C[0xC]; char s78[0xC]; signed char a84; char pad85[3]; int a88; } S3549C0;
extern int GuiAchievementScreen_Construct(int id);
extern char* std_basic_string_char_char_traits_char_c_str(void* str);
extern void* Gui_Manager(void);
extern void* Gui_Canvas(void);
extern int GuiManager_OpenGui(void* mgr, char* a, char* b);
extern void GuiWidget_SendMessage(void* self, int a, int b, int c, int d);
extern void GuiCanvas_Transition(void* mgr, void* self, int snd);
void GuiPersonnelMenu_PreviousScreen(S3549C0* o)
{
    int s = GuiAchievementScreen_Construct(o->a84);
    if (!s) {
        char* b = std_basic_string_char_char_traits_char_c_str(o->s78);
        char* a = std_basic_string_char_char_traits_char_c_str(o->s6C);
        s = GuiManager_OpenGui(Gui_Manager(), a, b);
    }
    if (s) {
        GuiWidget_SendMessage(o, s, 0x3000, o->a88, 0);
        GuiCanvas_Transition(Gui_Canvas(), o, s);
    }
}
static inline void merge_flush_func_003549C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003549C0 */

/* merge_units: begin func_00354A70 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct E354A70 { unsigned short a0; unsigned short a2; short pad4; unsigned short a6; unsigned short a8; } E354A70;
typedef struct S354A70 { char pad[0x94]; unsigned char a94; char pad95[0x1AB]; int a240; } S354A70;
extern "C" {
void* Gui_Canvas(void);
#if 0 /* merge_units */
void GuiWidget_SendMessage(void* self, void* mgr, int a, int b, int c);
#endif /* merge_units */
namespace mu_func_00354A70 { extern "C" void GuiWidget_SendMessage(void* self, void* mgr, int a, int b, int c); } /* merge_units */
#define GuiWidget_SendMessage mu_func_00354A70::GuiWidget_SendMessage /* merge_units */




#if 0 /* merge_units */
void GuiPersonnelMenu_SetMode(S354A70* self, int on);
#endif /* merge_units */
struct Self_355490; /* merge_units */
int GuiPersonnelMenu_SetMode(Self_355490* self, int on); /* merge_units */
namespace mu_func_00354A70 { extern "C" void GuiPersonnelMenu_SetMode(S354A70* self, int on); } /* merge_units */
#define GuiPersonnelMenu_SetMode mu_func_00354A70::GuiPersonnelMenu_SetMode /* merge_units */


bool GuiPersonnelScreen_onInput(void* self, E354A70* e);
bool GuiPersonnelMenu_onInput(S354A70* self, E354A70* e);
}
bool GuiPersonnelMenu_onInput(S354A70* self, E354A70* e)
{
    bool b = e->a0 == 1 && e->a2 == 0 && e->a8 == REGION_KSEL(0x40, 0x20) && e->a6 == 0;
    if (b) {
        if (self->a94) {
            GuiWidget_SendMessage(self, Gui_Canvas(), 0x10, 2, 0);
            if (self->a240 == 0) GuiPersonnelMenu_SetMode(self, 1);
            else GuiPersonnelMenu_SetMode(self, 0);
        }
        return 1;
    }
    return GuiPersonnelScreen_onInput(self, e);
}
#undef GuiWidget_SendMessage /* merge_units */
#undef GuiPersonnelMenu_SetMode /* merge_units */
static inline void merge_flush_func_00354A70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00354A70 */

/* merge_units: begin message_354B50 */
#pragma push /* merge_units */
#pragma cplusplus on

enum { MODE_0, MODE_1, MODE_2 };

typedef struct E4B50 { int id; char pad4[4]; unsigned char state; char pad9[0x1C - 9]; } E4B50;

struct L4B50 {
    int a0;
    int count;
    E4B50* data;
    unsigned char aC;
    int size() const { return count; }
};

typedef struct O4B50 { char pad0[0x48]; void* tbl; char pad4C[0x84 - 0x4C]; unsigned char kind; char pad85[3]; int arg; } O4B50;

extern "C" char gGameSystem[];
extern "C" const char* D_0048C160[];
extern "C" void std_vector_tRequirementInfo_ctor(L4B50* l);
extern "C" void* std_vector_deleter_tRequirementInfo_dtor(void* l, short flags);
extern "C" void* cGameSystem_GetAgentData(void* list, int idx);
extern "C" void cAgentData_GetRequirements(void* ag, int a, int b, L4B50* l);
extern "C" void* cAgentData_GetLevelPrefix(void* ag, const char* name);
extern "C" void cAgentData_GetLevelRequirements(void* ag, void* x, L4B50* l);
extern "C" int nGlobalization_GetString_charP(const char* key);
extern "C" void GuiTextListWidget_AddItem(void* t, int id, int i, int mode);

/* The inline size() keeps the loop-entry test on the stack slot; enum constants keep the 0/1 select as branches. */
extern "C" void GuiPersonnelMenu_PopulateList(O4B50* self)
{
    void* ag = cGameSystem_GetAgentData(gGameSystem, -1);
    L4B50 l;
    int text;
    int i;
    std_vector_tRequirementInfo_ctor(&l);
    l.aC = 1;
    if (self->kind == 6) {
        const char* name = 0;
        void* x;
        if (self->arg >= 0 && self->arg < 17)
            name = D_0048C160[self->arg];
        if (!name) {
            std_vector_deleter_tRequirementInfo_dtor(&l, 0);
            return;
        }
        x = cAgentData_GetLevelPrefix(ag, name);
        if (!x) {
            std_vector_deleter_tRequirementInfo_dtor(&l, 0);
            return;
        }
        cAgentData_GetLevelRequirements(ag, x, &l);
    } else {
        cAgentData_GetRequirements(ag, self->kind, self->arg, &l);
    }
    text = nGlobalization_GetString_charP("Classified");
    for (i = 0; i < l.size(); i++) {
        E4B50* e = (E4B50*)((int)l.data + i * sizeof(E4B50));
        int id = text;
        int mode;
        if (e->state == 0) {
            mode = MODE_2;
        } else {
            id = e->id;
            mode = e->state == 2 ? MODE_0 : MODE_1;
        }
        GuiTextListWidget_AddItem(self->tbl, id, i, mode);
    }
    std_vector_deleter_tRequirementInfo_dtor(&l, 0);
}
static inline void merge_flush_message_354B50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end message_354B50 */

/* merge_units: begin cArray_tRequirementInfo_dtor_3 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "member_dtor_chain.h"

/* Deleting destructor that runs the member destructor. */
DEFINE_MEMBER_DTOR_CHAIN(cArray_tRequirementInfo_dtor_3, std_vector_deleter_tRequirementInfo_dtor)
static inline void merge_flush_cArray_tRequirementInfo_dtor_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_tRequirementInfo_dtor_3 */

/* merge_units: begin std_vector_tRequirementInfo_dtor_3 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(std_vector_tRequirementInfo_dtor_3, std_vector_deleter_tRequirementInfo_dtor)
static inline void merge_flush_std_vector_tRequirementInfo_dtor_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_tRequirementInfo_dtor_3 */

/* merge_units: begin std_vector_tRequirementInfo_ctor_3 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Rel* std_vector_tRequirementInfo_ctor_3(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_std_vector_tRequirementInfo_ctor_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_tRequirementInfo_ctor_3 */

/* merge_units: begin std_vector_imp_tRequirementInfo_dtor_3 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "direct_base_dtor.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_DIRECT_BASE_DTOR(std_vector_imp_tRequirementInfo_dtor_3, std_vector_deleter_tRequirementInfo_dtor)
static inline void merge_flush_std_vector_imp_tRequirementInfo_dtor_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_tRequirementInfo_dtor_3 */

/* merge_units: begin message_354E40 */
#pragma push /* merge_units */
#pragma cplusplus on

struct W4E40 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(void* t);
};
typedef struct Str4E40 { char* begin; char* end; char* cap; int pad; } Str4E40;
typedef struct E4E40 { int id; char pad4[4]; unsigned char flag; char pad9[0x14 - 9]; } E4E40;
struct L4E40 {
    int a0;
    int count;
    E4E40* data;
    unsigned char aC;
    int size() const { return count; }
};
typedef struct P4E40 { char pad[0x14]; unsigned short flags; } P4E40;
typedef struct O4E40 {
    char pad0[0x6C]; char s6C[0xC]; char s78[0xC];
    unsigned char kind; char pad85[3]; int arg; int f8C; int f90; bool on;
    char pad95[0xA4 - 0x95]; P4E40* fA4;
} O4E40;

extern "C" {
extern char D_004BB088[];
static char* D_00492C48 = D_004BB088;
extern char D_004A7520[];
#if 0 /* merge_units */
extern char gGameSystem[];
#endif /* merge_units */
#define gGameSystem (*(char (*)[])&gGameSystem) /* merge_units */


#if 0 /* merge_units */
extern const char* D_0048C160[];
#endif /* merge_units */
#define D_0048C160 (*(const char * (*)[])&D_0048C160) /* merge_units */


#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_ctor_charP(Str4E40* s, const char* text);
#endif /* merge_units */
int std_basic_string_char_char_traits_char_ctor_charP(...); /* merge_units */
namespace mu_message_354E40 { extern "C" void std_basic_string_char_char_traits_char_ctor_charP(Str4E40* s, const char* text); } /* merge_units */
#define std_basic_string_char_char_traits_char_ctor_charP mu_message_354E40::std_basic_string_char_char_traits_char_ctor_charP /* merge_units */


#if 0 /* merge_units */
void std_basic_string_char_char_traits_char_assign_basicstringR(void* dst, Str4E40* s);
#endif /* merge_units */
int std_basic_string_char_char_traits_char_assign_basicstringR(...); /* merge_units */
namespace mu_message_354E40 { extern "C" void std_basic_string_char_char_traits_char_assign_basicstringR(void* dst, Str4E40* s); } /* merge_units */
#define std_basic_string_char_char_traits_char_assign_basicstringR mu_message_354E40::std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */


void* String_Dtor(void* s, short flags);
#if 0 /* merge_units */
W4E40* GuiWidget_FindChild_charP(void* o, char* name);
#endif /* merge_units */
void** GuiWidget_FindChild_charP(...); /* merge_units */
namespace mu_message_354E40 { extern "C" W4E40* GuiWidget_FindChild_charP(void* o, char* name); } /* merge_units */
#define GuiWidget_FindChild_charP mu_message_354E40::GuiWidget_FindChild_charP /* merge_units */


void* cGameSystem_GetAgentData(void* p, int i);
void std_vector_tAchievementInfo_ctor_void(L4E40* l);
void* std_vector_deleter_tAchievementInfo_dtor(void* l, short flags);

void cAgentData_GetAchievements(void* ag, unsigned char kind, L4E40* l);
void GuiTextWidget_SetDisableWrap(W4E40* w, int v);
void GuiTextWidget_SetText(W4E40* w, int text, int f);
int nGlobalization_GetString_charP(const char* key);
enum E4E40on { ON0, ON1 };
#if 0 /* merge_units */
void GuiPersonnelMenu_SetMode(O4E40* o, unsigned char on);
#endif /* merge_units */
struct Self_355490; /* merge_units */
namespace mu_message_354E40 { extern "C" void GuiPersonnelMenu_SetMode(O4E40* o, unsigned char on); } /* merge_units */
#define GuiPersonnelMenu_SetMode mu_message_354E40::GuiPersonnelMenu_SetMode /* merge_units */


void GuiPersonnelMenu_SetInfo(O4E40* self, const char* a, const char* b, unsigned char kind, int arg, int c, int d);
}

/* The &l.data local and the re-derived element pointer reproduce retail register allocation; the enum ternary keeps the movz/andi argument. */
static inline W4E40* Cast(W4E40* w, void* t) { return w && w->IsA(t) ? w : 0; }

void GuiPersonnelMenu_SetInfo(O4E40* self, const char* a, const char* b, unsigned char kind, int arg, int c, int d)
{
    W4E40* w;
    {
        Str4E40 s;
        std_basic_string_char_char_traits_char_ctor_charP(&s, a);
        std_basic_string_char_char_traits_char_assign_basicstringR(self->s6C, &s);
        String_Dtor(&s, 0);
    }
    {
        Str4E40 s;
        std_basic_string_char_char_traits_char_ctor_charP(&s, b);
        std_basic_string_char_char_traits_char_assign_basicstringR(self->s78, &s);
        String_Dtor(&s, 0);
    }
    self->kind = kind;
    self->arg = arg;
    self->f8C = c;
    self->f90 = d;
    w = Cast(GuiWidget_FindChild_charP(self, D_00492C48), D_004A7520);
    if (w) {
        void* ag = cGameSystem_GetAgentData(gGameSystem, -1);
        if (self->kind != 6) {
            L4E40 l;
            std_vector_tAchievementInfo_ctor_void(&l);
            l.aC = 1;
            cAgentData_GetAchievements(ag, kind, &l);
            if (arg < l.size()) {
                GuiTextWidget_SetDisableWrap(w, 1);
                E4E40** pd = &l.data;
                E4E40* e = *pd + arg;
                GuiTextWidget_SetText(w, e->id, 0);
                e = *pd + arg;
                self->on = e->flag != 0;
                GuiPersonnelMenu_SetMode(self, self->on ? ON1 : ON0);
            }
            std_vector_deleter_tAchievementInfo_dtor(&l, 0);
        } else {
            const char* name = 0;
            if (self->arg >= 0 && self->arg < 17)
                name = D_0048C160[self->arg];
            if (name) {
                GuiTextWidget_SetText(w, nGlobalization_GetString_charP(name), 0);
                GuiTextWidget_SetDisableWrap(w, 1);
            }
            self->on = false;
            GuiPersonnelMenu_SetMode(self, ON0);
        }
    }
#if REGION_KOR
    /* Korean: the circle button and the select prompt are looked up by name and hidden while a line plays */
    {
        P4E40* x;
        if ((x = (P4E40*)GuiWidget_FindChild_charP(self, "buttoncircle")) != 0) {
            if (self->on)
                x->flags |= 2;
            else
                x->flags &= ~2;
        }
    }
    {
        P4E40* x;
        if ((x = (P4E40*)GuiWidget_FindChild_charP(self, "select")) != 0) {
            if (self->on)
                x->flags |= 2;
            else
                x->flags &= ~2;
        }
    }
}
#else
    if (self->fA4) {
        if (self->on)
            self->fA4->flags |= 2;
        else
            self->fA4->flags &= ~2;
    }
}
#endif

#if REGION_KOR
extern "C" void GuiWidget_onRender(void* self);

class PersonnelTitle {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void onRender();
};

/* Draw the title above the rest of the menu. */
extern "C" void GuiPersonnelMenu_onRender(void* self)
{
    P4E40* title = (P4E40*)GuiWidget_FindChild_charP(self, D_00492C48);
    if (title)
        title->flags &= ~2;
    GuiWidget_onRender(self);
    if (title) {
        title->flags |= 2;
        ((PersonnelTitle*)title)->onRender();
    }
}
#endif
#undef gGameSystem /* merge_units */
#undef D_0048C160 /* merge_units */
#undef std_basic_string_char_char_traits_char_ctor_charP /* merge_units */
#undef std_basic_string_char_char_traits_char_assign_basicstringR /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef GuiPersonnelMenu_SetMode /* merge_units */
static inline void merge_flush_message_354E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end message_354E40 */

/* merge_units: begin cArray_tAchievementInfo_dtor_void_5 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the member destructor. */
DEFINE_MEMBER_DTOR_CHAIN(cArray_tAchievementInfo_dtor_void_5, std_vector_deleter_tAchievementInfo_dtor)
static inline void merge_flush_cArray_tAchievementInfo_dtor_void_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_tAchievementInfo_dtor_void_5 */

/* merge_units: begin std_vector_tAchievementInfo_dtor_void_5 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(std_vector_tAchievementInfo_dtor_void_5, std_vector_deleter_tAchievementInfo_dtor)
static inline void merge_flush_std_vector_tAchievementInfo_dtor_void_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_tAchievementInfo_dtor_void_5 */

/* merge_units: begin std_vector_tAchievementInfo_ctor_void_5 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


Rel* std_vector_tAchievementInfo_ctor_void_5(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_std_vector_tAchievementInfo_ctor_void_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_tAchievementInfo_ctor_void_5 */

/* merge_units: begin std_vector_imp_tAchievementInfo_dtor_void_5 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor that runs the base destructor. */
DEFINE_DIRECT_BASE_DTOR(std_vector_imp_tAchievementInfo_dtor_void_5, std_vector_deleter_tAchievementInfo_dtor)
static inline void merge_flush_std_vector_imp_tAchievementInfo_dtor_void_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_tAchievementInfo_dtor_void_5 */

/* merge_units: begin func_00355200 */
#pragma push /* merge_units */
/* Event message built on the stack (C++ object with inlined destructor). */
typedef struct EventMsg {
    void* vtable;
    char pad04[0x1C];
    unsigned char immediate;    /* 0x20 */
    char pad21[0x57];
    char partA[0x9C];           /* 0x78 */
    char partB[0xBC];           /* 0x114 */
} EventMsg;

typedef struct ObjF4 {
    char pad[0xB0];
    char target[0x44];
    unsigned char pending;      /* 0xF4 */
} ObjF4;

#if 0 /* merge_units */
extern int gGameSystem;
#endif /* merge_units */
extern char gGameSystem []; /* merge_units */
#define gGameSystem (*(int*)&gGameSystem) /* merge_units */



#if 0 /* merge_units */
extern int nMSGGAME_cStopSoundMsg_vtable;
#endif /* merge_units */
extern char nMSGGAME_cStopSoundMsg_vtable []; /* merge_units */
#define nMSGGAME_cStopSoundMsg_vtable (*(int*)&nMSGGAME_cStopSoundMsg_vtable) /* merge_units */


#if 0 /* merge_units */
extern void cStopSoundMsg_ctor_cSndFxR_bool(EventMsg*, void*, int);
#endif /* merge_units */
void cStopSoundMsg_ctor_cSndFxR_bool(void*, void*, int); /* merge_units */


#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(EventMsg*, void*, int);
#endif /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int flags); /* merge_units */


extern void* cFileMan_dtor(void*, short);
extern void* cMessage_dtor(void*, short);

/* Clears the pending flag and sends an immediate event message for the target. */
void GuiPersonnelMenu_StopPlayback(ObjF4* o) { extern void cStopSoundMsg_ctor_cSndFxR_bool(EventMsg*, void*, int); extern void QueueMessage_cMessageR_cSystemP_int(EventMsg*, void*, int); /* merge_units */
    EventMsg msg;
    o->pending = 0;
    cStopSoundMsg_ctor_cSndFxR_bool(&msg, o->target, 0);
    msg.immediate = 1;
    QueueMessage_cMessageR_cSystemP_int(&msg, &gGameSystem, 1);
    msg.vtable = &nMSGGAME_cStopSoundMsg_vtable;
    cFileMan_dtor(msg.partB, -1);
    cFileMan_dtor(msg.partA, -1);
    cMessage_dtor(&msg, 0);
}
#undef gGameSystem /* merge_units */
#undef nMSGGAME_cStopSoundMsg_vtable /* merge_units */
static inline void merge_flush_func_00355200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00355200 */

/* merge_units: begin cStopSoundMsg_dtor_3 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "message_two_member_dtor.h"

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cStopSoundMsg_dtor_3, nMSGGAME_cStopSoundMsg_vtable)
static inline void merge_flush_cStopSoundMsg_dtor_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cStopSoundMsg_dtor_3 */

/* merge_units: begin func_00355300 */
#pragma push /* merge_units */
typedef struct SoundMsg_355490 { void* vtbl; char pad004[0x1C]; unsigned char flag; char pad021[0x57]; char partA[0x9C]; char partB[0xAC]; } SoundMsg_355490;
typedef struct SoundEventMsg_355490 { void* vtbl; char pad004[0x1C]; unsigned char flag; char pad021[0x57]; char partA[0x9C]; char partB[0xAC]; char pad1C0[0x10]; } SoundEventMsg_355490;
typedef struct Widget_355490 { char pad[0x14]; unsigned short flags; } Widget_355490;
typedef struct Self_355490 {
    char pad0[0x8C]; int f8C; int f90; char pad94[4]; Widget_355490* w98; Widget_355490* w9C; Widget_355490* wA0;
    char padA4[0xC]; char action[0x44]; unsigned char playing; char padF5[0x240 - 0xF5]; int state;
} Self_355490;
typedef struct Cfg_355490 { char pad[0x25C]; int f25C; } Cfg_355490;

#if 0 /* merge_units */
extern char gGameSystem[];
#endif /* merge_units */
#define gGameSystem (*(char (*)[])&gGameSystem) /* merge_units */


#if 0 /* merge_units */
extern char nMSGGAME_cStopSoundMsg_vtable[];
#endif /* merge_units */
#define nMSGGAME_cStopSoundMsg_vtable (*(char (*)[])&nMSGGAME_cStopSoundMsg_vtable) /* merge_units */


extern char nMSGGAME_cPlaySoundMsg_vtable[];
extern char D_004BB0E0[];
extern char D_004BB0F0[];
extern Cfg_355490* D_004FFC04;
#if 0 /* merge_units */
extern void cStopSoundMsg_ctor_cSndFxR_bool(SoundEventMsg_355490* msg, void* action, int flags);
#endif /* merge_units */



extern void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int flags);
extern void* cFileMan_dtor(void* part, short flags);


extern void* cMessage_dtor(void* msg, short flags);


extern void cSndFx_SetSndFx(void* action, int kind, char* voice, int a, int b);
extern void SoundMsg_WrapAction(SoundMsg_355490* msg, void* action);
extern void GuiBitmapWidget_SetBitmap(Widget_355490* w, char* s, int v);
extern void GuiBitmapWidget_ClearBitmap(Widget_355490* w);
extern int sprintf(char* buf, const char* fmt, ...);
#if REGION_PAL
extern unsigned char Loc_GetLanguage(void);
extern char* Libc_Strcpy(char*, const char*);
#endif

static inline void StopVoice_355490(Self_355490* self)
{ extern void cStopSoundMsg_ctor_cSndFxR_bool(SoundEventMsg_355490* msg, void* action, int flags); /* merge_units */
    SoundEventMsg_355490 stop;
    self->playing = 0;
    cStopSoundMsg_ctor_cSndFxR_bool(&stop, self->action, 0);
    stop.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&stop, gGameSystem, 1);
    stop.vtbl = nMSGGAME_cStopSoundMsg_vtable;
    cFileMan_dtor(stop.partB, -1);
    cFileMan_dtor(stop.partA, -1);
    cMessage_dtor(&stop, 0);
}

static inline void PlayVoice_355490(Self_355490* self, char* voice)
{
    SoundMsg_355490 play;
    StopVoice_355490(self);
    cSndFx_SetSndFx(self->action, 4, voice, 0, 0);
    self->playing = 0;
    SoundMsg_WrapAction(&play, self->action);
    play.flag = 1;
    QueueMessage_cMessageR_cSystemP_int(&play, gGameSystem, 1);
    play.vtbl = nMSGGAME_cPlaySoundMsg_vtable;
    cFileMan_dtor(play.partB, -1);
    cFileMan_dtor(play.partA, -1);
    cMessage_dtor(&play, 0);
}

void GuiPersonnelMenu_StartPlayback(Self_355490* self, char* voice)
{
    PlayVoice_355490(self, voice);
}
#undef gGameSystem /* merge_units */
#undef nMSGGAME_cStopSoundMsg_vtable /* merge_units */
static inline void merge_flush_func_00355300(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00355300 */

/* merge_units: begin cPlaySoundMsg_dtor_355400 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cPlaySoundMsg_dtor_355400, nMSGGAME_cPlaySoundMsg_vtable)
static inline void merge_flush_cPlaySoundMsg_dtor_355400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPlaySoundMsg_dtor_355400 */

/* merge_units: begin func_00355490 */
#pragma push /* merge_units */
int GuiPersonnelMenu_SetMode(Self_355490* self, int on)
{
    char buf[0x20];
#if REGION_PAL || REGION_KOR
    self->state = on;
#endif
    if (on == 1) {
        if (self->wA0) self->wA0->flags |= 2;
        if (self->w9C) self->w9C->flags &= ~2;
        if (self->w98) {
            sprintf(buf, "0_%d_%d.tdx", self->f8C, self->f90);
            GuiBitmapWidget_SetBitmap(self->w98, buf, D_004FFC04->f25C);
            self->w98->flags |= 2;
            sprintf(buf, "0_%d_%d", self->f8C, self->f90);
#if REGION_PAL
            if (Loc_GetLanguage() == 2 && self->f8C == 4) {
                if (self->f90 == 6) Libc_Strcpy(buf, "0_4_7");
                else if (self->f90 == 7) Libc_Strcpy(buf, "0_4_6");
            }
            if (!(self->f8C == 2 && self->f90 == 12) && !(Loc_GetLanguage() == 2 && self->f8C == 2 && self->f90 == 13))
#endif
            PlayVoice_355490(self, buf);
        }
    } else {
        if (self->wA0) self->wA0->flags &= ~2;
        if (self->w9C) self->w9C->flags |= 2;
        if (self->w98) {
            GuiBitmapWidget_ClearBitmap(self->w98);
            self->w98->flags &= ~2;
        }
        StopVoice_355490(self);
    }
#if !REGION_PAL && !REGION_KOR
    self->state = on;
#endif
}
static inline void merge_flush_func_00355490(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00355490 */

/* merge_units: begin func_003556F0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int gGameSystem;
#endif /* merge_units */
#define gGameSystem (*(int*)&gGameSystem) /* merge_units */




#if 0 /* merge_units */
extern int nMSGGAME_cStopSoundMsg_vtable;
#endif /* merge_units */
#define nMSGGAME_cStopSoundMsg_vtable (*(int*)&nMSGGAME_cStopSoundMsg_vtable) /* merge_units */




#if 0 /* merge_units */
extern void cStopSoundMsg_ctor_cSndFxR_bool(EventMsg*, void*, int);
#endif /* merge_units */




#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(EventMsg*, void*, int);
#endif /* merge_units */




extern void GuiWidget_onSleep(ObjF4*);
extern void* GetFileStreamMan(void);
extern void cFileStreamMan_Purge(void*);
#if 0 /* merge_units */
extern void cMemMan_ReleaseBin(int);
#endif /* merge_units */
int cMemMan_ReleaseBin(int); /* merge_units */




/* Shutdown: base cleanup, sends an immediate event for the target, then notifies the singleton. */
void GuiPersonnelMenu_onSleep(ObjF4* o) { extern void cStopSoundMsg_ctor_cSndFxR_bool(EventMsg*, void*, int); extern void QueueMessage_cMessageR_cSystemP_int(EventMsg*, void*, int); extern void cMemMan_ReleaseBin(int); /* merge_units */
    EventMsg msg;
    GuiWidget_onSleep(o);
    o->pending = 0;
    cStopSoundMsg_ctor_cSndFxR_bool(&msg, o->target, 0);
    msg.immediate = 1;
    QueueMessage_cMessageR_cSystemP_int(&msg, &gGameSystem, 1);
    msg.vtable = &nMSGGAME_cStopSoundMsg_vtable;
    cFileMan_dtor(msg.partB, -1);
    cFileMan_dtor(msg.partA, -1);
    cMessage_dtor(&msg, 0);
    cFileStreamMan_Purge(GetFileStreamMan());
    cMemMan_ReleaseBin(1);
}
#undef gGameSystem /* merge_units */
#undef nMSGGAME_cStopSoundMsg_vtable /* merge_units */
static inline void merge_flush_func_003556F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003556F0 */

/* merge_units: begin func_00355790 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * GuiPersonnelMenu virtual (vtable D_004DF020 slot 5).
 */


extern void GuiPersonnelScreen_onWake(GuiPersonnelScreen*);   /* GuiPersonnelScreen slot 5 */
extern int cMemMan_ReleaseBin(int);                      /* mem.cc */
extern int cMemMan_Init_int_uint_uint(int, int, int);            /* mem.cc */

/* Calls the base implementation, then two mem.cc functions. */
int GuiPersonnelMenu_onWake(GuiPersonnelScreen* self) {
    GuiPersonnelScreen_onWake(self);
    cMemMan_ReleaseBin(1);
    return cMemMan_Init_int_uint_uint(1, 0x100000, 2048);
}
static inline void merge_flush_func_00355790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00355790 */

/* merge_units: begin func_003557D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


struct VC003557D0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(...); };
extern "C" {
int std_basic_string_char_char_traits_char_ctor_charP(...);                 
void* String_Dtor(void* self, short deleteFlag);                            
int std_basic_string_char_char_traits_char_assign_basicstringR(...);                          
#if 0 /* merge_units */
int GuiPersonnelMenu_SetMode(...);
#endif /* merge_units */
namespace mu_func_003557D0 { extern "C" int GuiPersonnelMenu_SetMode(...); } /* merge_units */
#define GuiPersonnelMenu_SetMode mu_func_003557D0::GuiPersonnelMenu_SetMode /* merge_units */


                         
int GuiPersonnelScreen_onAdd(...);                                  
void **GuiWidget_FindChild_charP(...);                  
int GuiArrayWidget_SetRowHeight(...);                       
extern "C" char D_004BB098[];
extern "C" char D_004BB0A8[];
extern "C" char D_004BB0B8[];
extern "C" char D_004BB0C8[];
static void * const dat_00492C50[2] = { (void*)D_004BB098, (void*)0x0 };
static void * const dat_00492C58[2] = { (void*)D_004BB0A8, (void*)0x0 };
static void * const dat_00492C60[2] = { (void*)D_004BB0B8, (void*)0x0 };
static void * const dat_00492C68[2] = { (void*)D_004BB0C8, (void*)0x0 };
extern char D_004B88F0;
extern char D_004BB0F8;
}
extern "C" void GuiPersonnelMenu_onAdd(char * arg0) {
    int sp40[4];
    int sp30[4];
    void **temp_v1;
    void **var_s0;
    char * temp_a0;

    GuiPersonnelScreen_onAdd();
    std_basic_string_char_char_traits_char_ctor_charP(sp40, &D_004BB0F8);
    std_basic_string_char_char_traits_char_assign_basicstringR(arg0 + 0x6C, sp40);
    String_Dtor(sp40, 0);
    std_basic_string_char_char_traits_char_ctor_charP(sp30, &D_004BB0F8);
    std_basic_string_char_char_traits_char_assign_basicstringR(arg0 + 0x78, sp30);
    String_Dtor(sp30, 0);
    F_(arg0, 0x84, signed char) = 0;
    F_(arg0, 0x88, int) = -1;
    F_(arg0, 0x8C, int) = 0;
    F_(arg0, 0x90, int) = 0;
    var_s0 = GuiWidget_FindChild_charP(arg0, (*(int*)dat_00492C60));
    F_(arg0, 0x98, int) = (int)(((var_s0 != NULL) && (((VC003557D0 *)(var_s0))->v20(&D_004B88F0) != 0)) ? var_s0 : NULL);
    temp_v1 = (void **)(F_(arg0, 0x98, int));
    if (temp_v1 != NULL) {
        F_(temp_v1, 0x70, int) = 0x42B40000;
    }
    F_(arg0, 0x9C, int) = (int)(GuiWidget_FindChild_charP(arg0, (*(int*)dat_00492C50)));
    F_(arg0, 0xA0, int) = (int)(GuiWidget_FindChild_charP(arg0, (*(int*)dat_00492C58)));
    F_(arg0, 0xA4, int) = (int)(GuiWidget_FindChild_charP(arg0, (*(int*)dat_00492C68)));
    F_(arg0, 0xF4, signed char) = 0;
    temp_a0 = (char *)(F_(arg0, 0x48, int));
    GuiArrayWidget_SetRowHeight(temp_a0, F_(temp_a0, 0x5C, int) - 2);
    GuiPersonnelMenu_SetMode(arg0, 0);
}
#undef GuiPersonnelMenu_SetMode /* merge_units */
static inline void merge_flush_func_003557D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003557D0 */

/* merge_units: begin func_00355920 */
#pragma push /* merge_units */
typedef struct Alloc003491C0 { char unused; } Alloc003491C0; /* empty allocator object passed by value */
typedef struct Str003491C0 { int w0, w4, w8; } Str003491C0;
extern int strlen(const char* s);
extern void std_basic_string_char_char_traits_char_reserve(Str003491C0* str, int n);
extern Str003491C0* std_basic_string_char_char_traits_char_do_replace(Str003491C0* str, int pos, int count, const char* first, const char* last, Alloc003491C0 alloc);
/* Construct a string from a C string. */
Str003491C0* String_CtorCStr_355920(Str003491C0* str, const char* s)
{
    Alloc003491C0 alloc;
    int n;
    str->w0 = 0;
    str->w4 = 0;
    str->w8 = 0;
    n = strlen(s);
    std_basic_string_char_char_traits_char_reserve(str, n);
    std_basic_string_char_char_traits_char_do_replace(str, 0, 0, s, s + n, alloc);
    return str;
}
static inline void merge_flush_func_00355920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00355920 */

/* merge_units: begin String_Replace_3559A0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_replace_range.h"

extern "C" { char D_004BB100[] = "basic_string: out_of_range"; }
extern "C" { char D_004BB120[] = "basic_string: length_error"; }
DEFINE_STRING_REPLACE_RANGE(String_Replace_3559A0, D_004BB100, D_004BB120, D_0049ADE0, 0x5C, D_0049AE90, 0x64, D_00492C70, D_00492C78, Libc_Memmove, std_basic_string_char_char_traits_char_assign_charP_charP_intP)
static inline void merge_flush_String_Replace_3559A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end String_Replace_3559A0 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_basicstringR_13 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "short_string_assign.h"

/* Assign one string to another. */
DEFINE_SHORT_STRING_ASSIGN(std_basic_string_char_char_traits_char_assign_basicstringR_13)
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_basicstringR_13(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_basicstringR_13 */

/* merge_units: begin func_00355F20 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_reserve.h"

extern "C" { char D_004BB140[] = "basic_string::reserve length_error"; }
DEFINE_STRING_RESERVE(String_Reserve_355F20, D_004BB140, D_0049ADE0, 0x5C, D_0049AE90, 0x64)
static inline void merge_flush_func_00355F20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00355F20 */

/* merge_units: begin func_00356260 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "stream_string_dtor.h"

/* Destroy a string holder: free heap storage, optionally delete. */
DEFINE_STREAM_STRING_DTOR(String_Dtor_356260)
static inline void merge_flush_func_00356260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00356260 */

/* merge_units: begin std_vector_deleter_tRequirementInfo_dtor_3 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_destroy_dtor.h"

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_tRequirementInfo_dtor_3, std_vector_deleter_tRequirementInfo_clear_void, D_004AA5C8)
static inline void merge_flush_std_vector_deleter_tRequirementInfo_dtor_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_tRequirementInfo_dtor_3 */

/* merge_units: begin std_vector_deleter_tQuip_dtor_3 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_tQuip_dtor_3, std_vector_deleter_tAchievementInfo_clear, D_004AA5B8)
static inline void merge_flush_std_vector_deleter_tQuip_dtor_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_tQuip_dtor_3 */

/* merge_units: begin std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_14 */
#pragma push /* merge_units */
#pragma cplusplus on
#define std_basic_string_char_char_traits_char_do_replace std_basic_string_char_char_traits_char_do_replace__mu_std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_14 /* merge_units */
#include "short_string_replace.h"
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
#define std_basic_string_char_char_traits_char_do_replace(a0, a1, a2, a3, a4, a5) ((ShortStr *)std_basic_string_char_char_traits_char_do_replace((Str003491C0 *)(a0), (int)(a1), (int)(a2), (a3), (a4), (*(Alloc003491C0 *)&(a5)))) /* merge_units */

/* Replace a range of a string with another string. */
DEFINE_SHORT_STRING_REPLACE(std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_14)
#undef std_basic_string_char_char_traits_char_do_replace /* merge_units */
static inline void merge_flush_std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_14(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_replace_uint_uint_basicstringR_14 */

/* merge_units: begin std_basic_string_char_char_traits_char_assign_charP_charP_intP_8 */
#pragma push /* merge_units */
/* Short-string-optimized string: bit 0 of the first byte marks heap storage. */
typedef struct SsoString {
    union {
        struct { unsigned char isLong : 1; unsigned char shortLen : 7; } s;
        int flags;
    } h;
    int longLen;
    char* longData;
} SsoString;

typedef struct Allocator { char unused; } Allocator; /* empty allocator object passed by value */

/* Replaces count characters at pos with the range [first, last). */
#if 0 /* merge_units */
extern void* std_basic_string_char_char_traits_char_do_replace(SsoString* str, int pos, int count, const char* first, const char* last, Allocator alloc);
#endif /* merge_units */



/* Assigns the range [first, last) to the string (replaces the whole contents). */
void* std_basic_string_char_char_traits_char_assign_charP_charP_intP_8(SsoString* str, const char* first, const char* last)
{ extern void* std_basic_string_char_char_traits_char_do_replace(SsoString* str, int pos, int count, const char* first, const char* last, Allocator alloc); /* merge_units */
    Allocator alloc;
    int len;
    if (!(str->h.flags & 1))
        len = (unsigned char)str->h.s.shortLen;
    else
        len = str->longLen;
    return std_basic_string_char_char_traits_char_do_replace(str, 0, len, first, last, alloc);
}
static inline void merge_flush_std_basic_string_char_char_traits_char_assign_charP_charP_intP_8(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_assign_charP_charP_intP_8 */

/* merge_units: begin std_vector_deleter_tRequirementInfo_clear_void_4 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void std_vector_deleter_tRequirementInfo_clear_void_4(char* self) {
    *(int*)(self + 4) = 0;
}

void std_vector_deleter_tAchievementInfo_clear_2(char* self) {
    *(int*)(self + 4) = 0;
}
static inline void merge_flush_std_vector_deleter_tRequirementInfo_clear_void_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_tRequirementInfo_clear_void_4 */

/* merge_units: begin func_00356600 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

/* Factory: allocate a 0x250-byte personnel screen and construct it inline (two strings, one payload). */
extern "C" {
extern char D_004DF020[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_00356600 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_00356600::cMemMan_Allocate /* merge_units */


void GuiPersonnelScreen_ctor(void* self);
void cString_ctor_void(void* str);
#if 0 /* merge_units */
void cSndFx_ctor_void(void* payload);
#endif /* merge_units */
struct P356730; /* merge_units */
P356730* cSndFx_ctor_void(P356730* p); /* merge_units */
namespace mu_func_00356600 { extern "C" void cSndFx_ctor_void(void* payload); } /* merge_units */
#define cSndFx_ctor_void mu_func_00356600::cSndFx_ctor_void /* merge_units */



}
struct O356600 { void* vtable; char pad4[0x68]; char s6C[0xC]; char s78[0xC]; char pad84[0x2C]; char pB0[0x1A0]; };
extern "C" O356600* ConcreteWidgetClassRep_GuiPersonnelMenu_Create(void)
{
    O356600* p;
    {
        AllocGuard guard;
        p = (O356600*)cMemMan_Allocate(0, 0x250, "guiWidget.hh", 0x2A);
    }
    if (p) {
        GuiPersonnelScreen_ctor(p);
        p->vtable = D_004DF020;
        cString_ctor_void(p->s6C);
        cString_ctor_void(p->s78);
        cSndFx_ctor_void(p->pB0);
    }
    return p;
}
#undef cMemMan_Allocate /* merge_units */
#undef cSndFx_ctor_void /* merge_units */
static inline void merge_flush_func_00356600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00356600 */

/* merge_units: begin func_003566D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(GuiPersonnelScreen_dtor_3566D0, GuiPersonnelScreen_vtable, GuiWidget_dtor)
static inline void merge_flush_func_003566D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003566D0 */

/* merge_units: begin func_00356730 */
#pragma push /* merge_units */
#pragma cplusplus on
struct H356730 { int v; };
struct P356730 {
    int id;
    char pad04[0xC];
    __int128 mask;
    int w20;
    H356730 h24;
    char pad28[8];
    int w30, w34, w38;
    char pad3C[0x0C];
    char memberA[0x9C];
    char memberB[0x9C];
    int w180;
    short h184;
    unsigned char b186;
};
extern "C" void cFileMan_ctor_void(void* m);
/* constructor: reset two members, ids, mask, handle (copied through a stack temp) */
#pragma push
#pragma opt_propagation off
extern "C" P356730* cSndFx_ctor_void(P356730* p)
{
    *(int*)((char*)p + 0x24) = -2;
    *(int*)((char*)p + 0x20) = 0;
    cFileMan_ctor_void(p->memberA);
    cFileMan_ctor_void(p->memberB);
    p->id = -1;
    p->mask = -1;
    p->w20 = 0;
    { H356730 h; H356730* hp = &h; h.v = -1; p->h24 = *hp; }
    p->w30 = 0;
    p->w34 = 0;
    p->w38 = 0;
    p->h184 = -1;
    p->w180 = 0;
    p->b186 = 0;
    return p;
}
#pragma pop
static inline void merge_flush_func_00356730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00356730 */

/* merge_units: begin func_003567B0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(GuiPersonnelScreen_dtor_3567B0, GuiPersonnelScreen_vtable, GuiWidget_dtor)
static inline void merge_flush_func_003567B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003567B0 */
