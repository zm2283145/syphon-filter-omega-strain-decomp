/*
 * SFOGame/Source/GuiGameScreen: 26 files, 0045BCC0-0045C960
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0045BCC0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiGameScreen.cc. Functions are named by address
 * until real names are known.
 */

#include "types.h"


int GuiGameScreen_GetClassName(void) {
    return (int)"GuiGameScreen";
}
static inline void merge_flush_func_0045BCC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045BCC0 */

/* merge_units: begin func_0045BCD0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern int strcmp(const char*, const char*);

/* Returns whether strcmp(((int*)"GuiGameScreen")) returned 0. */
int GuiGameScreen_IsClass(void* self, const char* name) {
    return strcmp("GuiGameScreen", name) == 0;
}
static inline void merge_flush_func_0045BCD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045BCD0 */

/* merge_units: begin func_0045BD00 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiGameScreen.cc. Functions are named by address
 * until real names are known.
 */

#include "GuiGameScreen_types.h"

/* True when the screen's menu child exists and has flag bit 1 set. */
int GuiGameScreen_IsChooseMenuActive(GuiGameScreen* self) {
    GuiGameChild* menu = self->menu;

    if (menu != 0) {
        return (menu->flags & 2) != 0;
    }
    return 0;
}
static inline void merge_flush_func_0045BD00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045BD00 */

/* merge_units: begin func_0045BD30 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct V4 {
    __int128 q;
    V4() {}
};
struct Scr {
    char pad[0x100];
    V4 last;
    unsigned char have;
};
static inline void GQ(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
#if 0 /* merge_units */
extern "C" int GuiGameScreen_CloseChooseMenu(Scr* s);
#endif /* merge_units */
struct ObjF0; /* merge_units */
extern "C" void GuiGameScreen_CloseChooseMenu(ObjF0* o); /* merge_units */
namespace mu_func_0045BD30 { extern "C" int GuiGameScreen_CloseChooseMenu(Scr* s); } /* merge_units */
#define GuiGameScreen_CloseChooseMenu mu_func_0045BD30::GuiGameScreen_CloseChooseMenu /* merge_units */




#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" void GuiGameScreen_UpdateMenuPosition(Scr* s, V4* p)
{
    if (!s->have) {
        GQ(&s->last, p);
        s->have = 1;
        return;
    }
    {
        V4 d;
        V4 r;
        float ret;
        {
            V4* pr = &r; V4* pa = &s->last;
            asm { lqc2 vf1, 0(pa); lqc2 vf2, 0(p); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0(pr) }
        }
        {
V4* dd; V4* ss; int t; __int128 x; V4* pv;
ss = &r; pv = &d; asm { mtc1 $zero, ret } dd = &d; x = *(__int128*)ss; *(__int128*)dd = x;
            asm {
                lqc2 vf1, 0(pv)
                vmul.xyz vf2, vf1, vf1
                vmulax.w ACC, vf0, vf2x
                vmadday.w ACC, vf0, vf2y
                vmaddz.w vf3, vf0, vf2z
                vsqrt Q, vf3w
                vwaitq
                vaddq.x vf4, vf0, Q
                qmfc2.ni t, vf4
                mtc1 t, ret
            }
        }
        if (!(ret <= 3.0f))
            GuiGameScreen_CloseChooseMenu(s);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef GuiGameScreen_CloseChooseMenu /* merge_units */
static inline void merge_flush_func_0045BD30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045BD30 */

/* merge_units: begin func_0045BDF0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
/*fc*/
int cMessage_ctor_cMessageNameR();                       
#if 0 /* merge_units */
int QueueMessage_cMessageR_cSystemP_int();
#endif /* merge_units */
int QueueMessage_cMessageR_cSystemP_int(void*, void*, int); /* merge_units */
                         
void* cMessage_dtor(void* self, short deleteFlag);                           
#if 0 /* merge_units */
int GuiGameScreen_CloseChooseMenu();
#endif /* merge_units */



                            
#if 0 /* merge_units */
extern char cMenuChoiceMsg_vtable;
#endif /* merge_units */
extern char cMenuChoiceMsg_vtable []; /* merge_units */
#define cMenuChoiceMsg_vtable (*(char*)&cMenuChoiceMsg_vtable) /* merge_units */


#if 0 /* merge_units */
extern char D_004F7E48;
#endif /* merge_units */
extern char D_004F7E48 []; /* merge_units */
#define D_004F7E48 (*(char*)&D_004F7E48) /* merge_units */



#pragma push
#pragma opt_common_subs off
int GuiGameScreen_AcceptChooseMenu(char * arg0) { extern int QueueMessage_cMessageR_cSystemP_int(); extern int GuiGameScreen_CloseChooseMenu(); /* merge_units */
    struct { char * f40[9]; int f64; unsigned int f68[2]; } sl;
    int temp_s2;
    unsigned int temp_s0;
    char * temp_v0;

    if (F_(arg0, 0xE0, int) != 0) {
        temp_v0 = (char *)(F_(arg0, 0xE8, int));
        temp_s0 = F_(temp_v0, 0x54, int);
        if ((temp_s0 < (unsigned int) (F_(temp_v0, 0x94, int) - 1)) && (F_(arg0, 0xEC, int) != 0)) {
            temp_s2 = F_(arg0, 0xF0, int);
            cMessage_ctor_cMessageNameR(sl.f40, &D_004F7E48);
            sl.f64 = temp_s2;
            sl.f68[0] = temp_s0;
            sl.f40[0] = &cMenuChoiceMsg_vtable;
            QueueMessage_cMessageR_cSystemP_int(sl.f40, F_(arg0, 0xEC, int), 0);
            sl.f40[0] = &cMenuChoiceMsg_vtable;
            cMessage_dtor(sl.f40, 0);
        }
        GuiGameScreen_CloseChooseMenu(arg0);
    }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cMenuChoiceMsg_vtable /* merge_units */
#undef D_004F7E48 /* merge_units */
static inline void merge_flush_func_0045BDF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045BDF0 */

/* merge_units: begin func_0045BEB0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiGameScreen.cc. Functions are named by address
 * until real names are known.
 */


extern int GuiArrayWidget_SetSelected(GuiChoiceList* list, int a1, int index);

void GuiGameScreen_SetMenuReceiver(GuiGameScreen* self, int value) {
    self->unkEC = value;
}

/* Forwards a valid choice index (0 < index < count) to the choice list. */
void GuiGameScreen_SetChooseMenuDefault(GuiGameScreen* self, int index) {
    if (self->menu != 0 && index > 0 && index < self->choices->count) {
        GuiArrayWidget_SetSelected(self->choices, 0, index);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0045BEB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045BEB0 */

/* merge_units: begin func_0045BF10 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct cPlayer { char pad[0xE0]; int menuActive; void* menu; } cPlayer;

extern void GuiTextWidget_SetText(void* menu, const char* title, int flags);

/* Sets the title of the player's menu when it is active. */
void GuiGameScreen_SetMenuTitle(cPlayer* self, const char* title)
{
    if (self->menuActive)
        GuiTextWidget_SetText(self->menu, title, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0045BF10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045BF10 */

/* merge_units: begin func_0045BF40 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#if 0 /* merge_units */
extern int GuiTextListWidget_AddItem(GuiChoiceList* choices, const char* text, int value, int flags);
#endif /* merge_units */
int GuiTextListWidget_AddItem(void*, void*, int, int); /* merge_units */





/* Append a text choice only when the in-game menu is available. */
void GuiGameScreen_AddMenuChoice(GuiGameScreen* screen, const char* text)
{ extern int GuiTextListWidget_AddItem(GuiChoiceList* choices, const char* text, int value, int flags); /* merge_units */
    if (screen->menu)
        GuiTextListWidget_AddItem(screen->choices, text, -1, 0);
}
static inline void merge_flush_func_0045BF40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045BF40 */

/* merge_units: begin func_0045BF80 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Widget {
    char pad[0x14];
    unsigned short flags;
} Widget;

typedef struct ObjF0 {
    char pad[0xE0];
    Widget* widget;
    char padE4[4];
    int handle;     /* 0xE8 */
    void* target;   /* 0xEC */
    void* owner;    /* 0xF0 */
} ObjF0;

/* Notification message built on the stack. */
typedef struct NotifyMsg {
    void* vtable;
    char pad04[0x20];
    void* owner;    /* 0x24 */
    int code;       /* 0x28 */
    char pad2C[4];
} NotifyMsg;

#if 0 /* merge_units */
extern int D_004F7E48;
#endif /* merge_units */
#define D_004F7E48 (*(int*)&D_004F7E48) /* merge_units */




#if 0 /* merge_units */
extern int cMenuChoiceMsg_vtable;
#endif /* merge_units */
#define cMenuChoiceMsg_vtable (*(int*)&cMenuChoiceMsg_vtable) /* merge_units */




extern void GuiTextListWidget_Clear(int);
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(NotifyMsg*, void*);
#endif /* merge_units */




#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(NotifyMsg*, void*, int);
#endif /* merge_units */




extern void* cMessage_dtor(void*, short);


extern void GuiGameScreen_ReleaseInput(ObjF0*);

/* Closes the attached widget, notifies the owner (code -255) and detaches. */
void GuiGameScreen_CloseChooseMenu(ObjF0* o) { extern void cMessage_ctor_cMessageNameR(NotifyMsg*, void*); extern void QueueMessage_cMessageR_cSystemP_int(NotifyMsg*, void*, int); /* merge_units */
    void* owner;
    NotifyMsg msg;
    if (o->widget == 0) return;
    o->widget->flags &= ~2;
    GuiTextListWidget_Clear(o->handle);
    owner = o->owner;
    if (owner != 0) {
        cMessage_ctor_cMessageNameR(&msg, &D_004F7E48);
        msg.owner = owner;
        msg.vtable = &cMenuChoiceMsg_vtable;
        msg.code = -0xFF;
        QueueMessage_cMessageR_cSystemP_int(&msg, o->target, 0);
        msg.vtable = &cMenuChoiceMsg_vtable;
        cMessage_dtor(&msg, 0);
    }
    o->target = 0;
    o->owner = 0;
    GuiGameScreen_ReleaseInput(o);
}
#undef D_004F7E48 /* merge_units */
#undef cMenuChoiceMsg_vtable /* merge_units */
static inline void merge_flush_func_0045BF80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045BF80 */

/* merge_units: begin func_0045C030 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct W45C { char pad[0x14]; unsigned short flags; } W45C;
typedef struct M45C { char pad[0x94]; int f94; } M45C;
typedef struct P45C { char pad[0xE0]; W45C* fe0; int fe4; M45C* fe8; int fec; int ff0; char pad2[0x1C]; unsigned char b110; } P45C;
extern void* Gui_Canvas(void);
#if 0 /* merge_units */
extern void GuiCanvas_SetFocus(void*, M45C*);
#endif /* merge_units */
void GuiCanvas_SetFocus(void* mgr, void* w); /* merge_units */

extern char* nGlobalization_GetString_charP(char*);
#if 0 /* merge_units */
extern void GuiTextListWidget_AddItem(M45C*, char*, int, int);
#endif /* merge_units */




#if 0 /* merge_units */
extern void GuiWidget_SendMessage(W45C*, void*, int, int, int);
#endif /* merge_units */
int GuiWidget_SendMessage(void* w, void* src, int kind, int a, int b); /* merge_units */


#if 0 /* merge_units */
extern void GuiGameScreen_CloseChooseMenu(P45C*);
#endif /* merge_units */





void GuiGameScreen_BeginChooseMenu(P45C* p, int arg) { extern void GuiCanvas_SetFocus(void*, M45C*); extern void GuiTextListWidget_AddItem(M45C*, char*, int, int); extern void GuiWidget_SendMessage(W45C*, void*, int, int, int); extern void GuiGameScreen_CloseChooseMenu(P45C*); /* merge_units */
    if (p->fe0) {
        if (p->fe8->f94) {
            p->fe0->flags |= 2;
            GuiCanvas_SetFocus(Gui_Canvas(), p->fe8);
            GuiTextListWidget_AddItem(p->fe8, nGlobalization_GetString_charP("Cancel"), -1, 0);
            p->ff0 = arg;
            p->b110 = 0;
            GuiWidget_SendMessage(p->fe0, Gui_Canvas(), 0x10, 2, 0);
        } else {
            GuiGameScreen_CloseChooseMenu(p);
        }
    }
}
static inline void merge_flush_func_0045C030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045C030 */

/* merge_units: begin func_0045C0F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma opt_rebuildconditionals off
#pragma cplusplus on
/* GuiGameScreen_DrawWeaponPanelText: draws the ammo count ("%d" or "%d/%d")
 * under each visible weapon slot of the in-game weapon selector, with a
 * one-pixel drop shadow and the slot's fade. Render-state helpers as in
 * GuiTextArrayWidget_onElementRender (guiTextArrayWidget_425E00.c). */
typedef struct Mtx { __int128 r[4]; } Mtx;
typedef struct Render {
    char pad0[0xA80];
    Mtx mtx[0x14];
} Render;
struct Col_C0F0 { float r, g, b, a; Col_C0F0() {} Col_C0F0(float a0, float a1, float a2, float a3) { r = a0; g = a1; b = a2; a = a3; } };
struct Text_C0F0 { int x, y, w, h; };
struct Slot_C0F0 { char p0[0x34]; float px, py; float w, h; };
struct Wpn_C0F0 { char p0[0xF0]; signed char kind; };
struct Human_C0F0 { char p0[0x3524]; void* weapons; };
struct Player_C0F0 { char p0[0x30]; Human_C0F0* actor; };
struct Screen_C0F0 {
    char p0[0x48]; Text_C0F0* text; char p4C[0x74 - 0x4C]; int count; int* ids; char p7C[0x90 - 0x7C];
    int first; char p94[0xA8 - 0x94]; Slot_C0F0* slots[5]; float fade[8];
    int shown;
};
extern "C" {
extern char gXLib[];
extern int D_00538C64;
extern char D_00538C68;
#if 0 /* merge_units */
extern Player_C0F0* g_LocalPlayer;
#endif /* merge_units */
extern char g_LocalPlayer []; /* merge_units */
#define g_LocalPlayer (*(Player_C0F0 **)&g_LocalPlayer) /* merge_units */


#if 0 /* merge_units */
extern void* g_WeaponDatabase;
#endif /* merge_units */
extern char g_WeaponDatabase []; /* merge_units */
#define g_WeaponDatabase (*(void **)&g_WeaponDatabase) /* merge_units */


extern Col_C0F0 D_00587D80;
int sprintf(void*, const void*, ...);
#if 0 /* merge_units */
Wpn_C0F0* cWeaponDB_GetEntry(void* db, int id);
#endif /* merge_units */
int cWeaponDB_GetEntry(int, int); /* merge_units */
namespace mu_func_0045C0F0 { extern "C" Wpn_C0F0* cWeaponDB_GetEntry(void* db, int id); } /* merge_units */
#define cWeaponDB_GetEntry mu_func_0045C0F0::cWeaponDB_GetEntry /* merge_units */


#if 0 /* merge_units */
int cWeapon_GetWeaponSlot(int id);
#endif /* merge_units */
int cWeapon_GetWeaponSlot(...); /* merge_units */
namespace mu_func_0045C0F0 { extern "C" int cWeapon_GetWeaponSlot(int id); } /* merge_units */
#define cWeapon_GetWeaponSlot mu_func_0045C0F0::cWeapon_GetWeaponSlot /* merge_units */


int cWeapon_GetAmmo(void* inv, int slot);
int cWeapon_GetClipAmmo(void* inv, int slot);
int cWeapon_HasAmmoCount(void* inv, int id);
void cTextArea_SetText(Text_C0F0* c, char* text);
void cTextArea_SetColor(Text_C0F0* c, Col_C0F0* p);
void TextObj_Draw(Text_C0F0* c);
void GuiGameScreen_DrawWeaponPanelText(Screen_C0F0* o);
}
static inline void SetPos(Text_C0F0* c, int x, int y) { c->x = x; c->y = y; }
static inline void SetSize(Text_C0F0* c, int w, int h) { c->w = w; c->h = h; }
static inline Mtx* MtxAt(int i) { return &((Render*)gXLib)->mtx[i]; }
static inline void GQR(void* d, void* s) { __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void UM(void* p) { int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }

extern "C" void GuiGameScreen_DrawWeaponPanelText(Screen_C0F0* o)
{
    void* inv = g_LocalPlayer->actor->weapons;
    int idx = o->first;
    int i;
    for (i = 0; i < o->shown; i++) {
        int id;
        if (i >= o->count)
            break;
        id = o->ids[idx];
        if (id != -2) {
            char buf[32];
            signed char kind;
            int slot;
            buf[0] = 0;
            kind = cWeaponDB_GetEntry(g_WeaponDatabase, id)->kind;
            slot = cWeapon_GetWeaponSlot(id);
            if ((unsigned char)kind == 1 || (unsigned char)kind == 7) {
                sprintf(buf, "%d", cWeapon_GetAmmo(inv, slot));
            } else if (cWeapon_HasAmmoCount(inv, id)) {
                int clip = cWeapon_GetClipAmmo(inv, slot);
                sprintf(buf, "%d/%d", clip, cWeapon_GetAmmo(inv, slot));
            }
            if (buf[0]) {
                Slot_C0F0* s;
                float* pos;
                Col_C0F0 col;
                cTextArea_SetText(o->text, buf);
                s = o->slots[i];
                SetSize(o->text, (int)s->w, (int)s->h);
                pos = &s->px;
                col = D_00587D80;
                col.a *= 1.0f - o->fade[i];
                { int k = D_00538C64; GQR(MtxAt(k + 1), MtxAt(k)); }
                D_00538C64++;
                UM(MtxAt(D_00538C64));
                D_00538C68 = 1;
                Col_C0F0 sh(0.0f, 0.0f, 0.0f, 1.0f - o->fade[i]);
                cTextArea_SetColor(o->text, &sh);
                SetPos(o->text, (int)(1.0f + pos[0]), (int)(pos[1] - 1.0f));
                TextObj_Draw(o->text);
                cTextArea_SetColor(o->text, &col);
                SetPos(o->text, (int)pos[0], (int)pos[1]);
                TextObj_Draw(o->text);
                D_00538C64--;
                D_00538C68 = 1;
            }
        }
        idx++;
        if (!(idx < o->count))
            idx = 0;
    }
}
#undef g_LocalPlayer /* merge_units */
#undef g_WeaponDatabase /* merge_units */
#undef cWeaponDB_GetEntry /* merge_units */
#undef cWeapon_GetWeaponSlot /* merge_units */
static inline void merge_flush_func_0045C0F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045C0F0 */

/* merge_units: begin func_0045C480 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
int cWeaponDB_GetEntry(int, int);
int cWeapon_GetWeaponEntry(int);
int cWeapon_StoreWeapon_void(int, int);
#if 0 /* merge_units */
int cWeapon_GetWeaponSlot(int, int);
#endif /* merge_units */



int cPlayer_SelectWeapon(char * , int);
#if 0 /* merge_units */
extern char * g_LocalPlayer;
#endif /* merge_units */
#define g_LocalPlayer (*(char **)&g_LocalPlayer) /* merge_units */


#if 0 /* merge_units */
extern int g_WeaponDatabase;
#endif /* merge_units */
#define g_WeaponDatabase (*(int*)&g_WeaponDatabase) /* merge_units */



void GuiGameScreen_SelectCurrentWeapon(char * arg0) { extern int cWeapon_GetWeaponSlot(int, int); /* merge_units */
    int temp_a1;
    int temp_s2;
    int temp_a1_2;
    char * temp_s1;
    int temp_v0;

    temp_a1 = F_(arg0, 0x90, int);
    if (temp_a1 != -1) {
        temp_a1_2 = temp_a1 * 4;
        temp_s2 = *(int *)((char *)F_(arg0, 0x78, int) + temp_a1_2);
        temp_s1 = (char *)(F_(g_LocalPlayer, 0x30, int));
        if (temp_s2 != -2) {
            if ((cWeapon_GetWeaponSlot(temp_s2, temp_a1_2) & 0xFF) < 6) {
                temp_v0 = cWeaponDB_GetEntry(g_WeaponDatabase, temp_s2);
                if ((temp_v0 != 0) && (temp_v0 != cWeapon_GetWeaponEntry(F_(temp_s1, 0x3524, int)))) {
                    cPlayer_SelectWeapon(g_LocalPlayer, temp_s2);
                }
            }
        } else {
            cWeapon_StoreWeapon_void(F_(temp_s1, 0x3524, int), temp_a1_2);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_LocalPlayer /* merge_units */
#undef g_WeaponDatabase /* merge_units */
static inline void merge_flush_func_0045C480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045C480 */

/* merge_units: begin func_0045C540 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct W45C540 { char p[0x6C]; void* f6C; char p70[4]; int count; char p78[0x18]; int sel; char p94[8]; unsigned char b9C; } W45C540;
#if 0 /* merge_units */
extern void GuiGameScreen_UpdateWeaponPanels(W45C540* w);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Scr_5C5E0; /* merge_units */
#pragma pop /* merge_units */
void GuiGameScreen_UpdateWeaponPanels(struct Scr_5C5E0* s); /* merge_units */


#if 0 /* merge_units */
extern void GuiWidget_SendMessage(void* w, void* src, int kind, int a, int b);
#endif /* merge_units */

void GuiGameScreen_CycleWeaponSelect(W45C540* w, int dir)
{ extern void GuiGameScreen_UpdateWeaponPanels(W45C540* w); extern void GuiWidget_SendMessage(void* w, void* src, int kind, int a, int b); /* merge_units */
    int i;
    if (w->count <= 1) return;
    w->b9C = 1;
    i = w->sel + (dir ? 1 : -1);
    if (i < 0) i = w->count - 1; else if (!(i < w->count)) i = 0;
    w->sel = i;
    GuiGameScreen_UpdateWeaponPanels(w);
    GuiWidget_SendMessage(w->f6C, Gui_Canvas(), 0x10, 0, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0045C540(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045C540 */

/* merge_units: begin func_0045C5E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct Wd_5C5E0 { char pad[0x50]; float f50; char pad54[0xC]; char m60[0x40]; char padA0[4]; unsigned char bA4; };
struct Sub_5C5E0 { char pad[0x14]; unsigned short flags; };
struct Scr_5C5E0 {
    char pad[0x6C];
    Sub_5C5E0* sub;
    char pad70[4];
    int count;
    int* items;
    char pad7C[0x90 - 0x7C];
    int cur;
    char pad94[0xA8 - 0x94];
    Wd_5C5E0* panels[5];
    char padBC[0xD8 - 0xBC];
    int xD8;
};
extern "C" {
void GuiWeaponDisplay_SetItem(Wd_5C5E0* w, int item, int a, int b);
void GuiWeaponDisplay_SetWeapon(Wd_5C5E0* w, int item);
void GuiGameScreen_UpdateWeaponPanels(Scr_5C5E0* s);
}
static inline void UM_0045C5E0(void* p0) { void* p = p0; int t; __asm__ volatile("sqc2 $vf0, 0x30(%1); qmfc2.ni %0, $vf0; pcpyud %0, %0, $zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, $zero; sq %0, 0x0(%1)" : "=&r"(t) : "r"(p) : "memory"); }
#pragma opt_rotateloops off
void GuiGameScreen_UpdateWeaponPanels(Scr_5C5E0* s)
{
    int idx;
    bool done;
    int i;
    if (!s->sub || !(s->sub->flags & 4)) return;
    idx = s->cur;
    done = false;
    for (i = 0; i < 5; i++) {
        if (!done) {
            int item = s->items[idx];
            if (item == -2) GuiWeaponDisplay_SetItem(s->panels[i], -2, s->xD8, 0);
            else GuiWeaponDisplay_SetWeapon(s->panels[i], item);
            idx++;
            if (idx >= s->count) idx = 0;
            if (idx == s->cur) done = true;
        } else {
            GuiWeaponDisplay_SetWeapon(s->panels[i], -1);
        }
    }
    { Wd_5C5E0* p = s->panels[0]; p->bA4 = s->items[s->cur] != -2; }
    {
        Wd_5C5E0* w = s->panels[0];
        UM_0045C5E0(w->m60);
        w->f50 = 0.0f;
    }
}
static inline void merge_flush_func_0045C5E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045C5E0 */

/* merge_units: begin func_0045C760 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Slot45 { char p0[8]; int id; char pc[4]; } Slot45;
typedef struct Slots45 { Slot45 e[8]; char p80[4]; unsigned char sel; } Slots45;
typedef struct Gm45 { char p[0x3524]; Slots45* s; } Gm45;
typedef struct Root45 { char p[0x30]; Gm45* g; } Root45;
typedef struct W45C760 { char p[0x70]; PtrVec vec; char p7c[0x14]; int idx; char p94[0x48]; int vis; } W45C760;
#if 0 /* merge_units */
extern Root45* g_LocalPlayer;
#endif /* merge_units */
#define g_LocalPlayer (*(Root45 **)&g_LocalPlayer) /* merge_units */



extern int D_00497B18;
#if 0 /* merge_units */
extern int cWeapon_GetWeaponSlot(int);
#endif /* merge_units */



extern void std_vector_int_push_back(PtrVec*, int*);
#if 0 /* merge_units */
extern int cArray_int_Iterator_opNe(Iter*, Iter*);
#endif /* merge_units */
int cArray_int_Iterator_opNe(); /* merge_units */

#if 0 /* merge_units */
extern Iter* cArray_int_Iterator_opInc(Iter*);
#endif /* merge_units */
Iter * cArray_int_Iterator_opInc(); /* merge_units */

#if 0 /* merge_units */
extern Word* cArray_int_Iterator_ctor_IteratorR(Word*, Iter*);
#endif /* merge_units */
Word * cArray_int_Iterator_ctor_IteratorR(); /* merge_units */

#if 0 /* merge_units */
extern int* cArray_int_Iterator_opMul(Iter*);
#endif /* merge_units */
int cArray_int_Iterator_opMul(); /* merge_units */
#define cArray_int_Iterator_opMul(...) ((int *)cArray_int_Iterator_opMul(__VA_ARGS__)) /* merge_units */

#if 0 /* merge_units */
extern void cArray_int_End(Iter*, PtrVec*);
#endif /* merge_units */
void cArray_int_End(); /* merge_units */

#if 0 /* merge_units */
extern void cArray_int_Begin(Iter*, PtrVec*);
#endif /* merge_units */
void cArray_int_Begin(); /* merge_units */

#if 0 /* merge_units */
extern Word* cArray_int_Iterator_ctor_wrapiteratorR(Word*, Iter*);
#endif /* merge_units */
Word * cArray_int_Iterator_ctor_wrapiteratorR(); /* merge_units */

#if 0 /* merge_units */
extern void std_vector_int_end_void_2(Iter*, PtrVec*);
#endif /* merge_units */
void std_vector_int_end_void_2(); /* merge_units */

static inline Word* find45(Word* out, Iter* b, Iter* e, int* v)
{
    while (cArray_int_Iterator_opNe(b, e)) {
        if (*v == *cArray_int_Iterator_opMul(b)) {
            cArray_int_Iterator_ctor_IteratorR(out, b);
            return out;
        }
        cArray_int_Iterator_opInc(b);
    }
    cArray_int_Iterator_ctor_IteratorR(out, e);
    return out;
}
void GuiGameScreen_BuildWeaponSelectList(W45C760* w)
{ extern int cWeapon_GetWeaponSlot(int); /* merge_units */
    Slots45* s = g_LocalPlayer->g->s;
    int cur;
    int start, i, n;
    cur = s->sel != 6 ? s->e[s->sel].id : -1;
    w->vec.count = 0;
    w->idx = -1;
    start = cur != -1 ? (unsigned char)cWeapon_GetWeaponSlot(cur) : 0;
    i = start;
    n = 0;
    do {
        int item;
        Word found;
        Word endc;
        Iter tmp;
        Iter b;
        Iter e; Word* r;
        if ((item = s->e[i & 0xFF].id) != -1) {
            std_vector_int_end_void_2(&tmp, &w->vec);
            cArray_int_Iterator_ctor_wrapiteratorR(&endc, &tmp);
            cArray_int_Begin(&b, &w->vec);
            cArray_int_End(&e, &w->vec);
            if (r = find45(&found, &b, &e, &item), r->value == endc.value) {
                std_vector_int_push_back(&w->vec, &item);
                if (cur == item) w->idx = n;
                n++;
            }
        }
        i++;
        if (i >= 6) i = 0;
    } while (i != start);
    std_vector_int_push_back(&w->vec, &D_00497B18);
    if (w->idx == -1) w->idx = w->vec.count - 1;
    w->vis = w->vec.count < 5 ? w->vec.count : 5;
}
#undef g_LocalPlayer /* merge_units */
#undef cArray_int_Iterator_opMul /* merge_units */
static inline void merge_flush_func_0045C760(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045C760 */

/* merge_units: begin func_0045C960 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#include "region.h"

int cArray_int_Iterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

Iter* cArray_int_Iterator_opInc(Iter* it) {
    it->p++;
    return it;
}

Word* cArray_int_Iterator_ctor_IteratorR(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

int cArray_int_Iterator_opMul(char* self) {
    return *(int*)(self + 0);
}

void cArray_int_End(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}

void cArray_int_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}

Word* cArray_int_Iterator_ctor_wrapiteratorR(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_vector_int_end_void_2(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}
static inline void merge_flush_func_0045C960(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045C960 */

/* merge_units: begin func_0045CA20 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */


typedef struct W_45CA20 { char pad[0x14]; unsigned short flags; } W_45CA20;
typedef struct S_45CA20 {
    char pad[0x6C]; W_45CA20* w; char pad70[0x20]; int f90; int f94; int f98; unsigned char f9C;
    char pad9D[3]; void* fA0; void* fA4; char padA8[0x28]; int fD0; int fD4; char padD8[4]; int fDC;
} S_45CA20;
typedef struct G_45CA20 { char pad[0x6A8]; unsigned char busy; } G_45CA20;
extern G_45CA20* g_Hud;
extern int D_00497ACC[];
extern int D_00497AEC[];
#if 0 /* merge_units */
void GuiGameScreen_BuildWeaponSelectList(S_45CA20* o);
#endif /* merge_units */

long long cTimer_GetMillisecondTime(void);
#if 0 /* merge_units */
void GuiGameScreen_UpdateWeaponPanels(S_45CA20* o);
#endif /* merge_units */

#if 0 /* merge_units */
void GuiWidget_SendMessage(void* a, void* b, int kind, int v, int f);
#endif /* merge_units */


void* Gui_Canvas(void);
void GuiCanvas_SetFocus(void* mgr, void* w);
static inline float fmin_45CA20(float a, float b) { float r; asm { min.s r, a, b } return r; }

static inline unsigned char Has_45CA20(unsigned short* p, int m) { return (*p & m) != 0; }
static inline void Set_45CA20(unsigned short* p, int m) { *p |= m; }
void GuiGameScreen_ActivateWeaponSelect(S_45CA20* o, int on)
{ extern void GuiGameScreen_BuildWeaponSelectList(S_45CA20* o); extern void GuiGameScreen_UpdateWeaponPanels(S_45CA20* o); extern void GuiWidget_SendMessage(void* a, void* b, int kind, int v, int f); /* merge_units */
    W_45CA20* w = o->w;
    unsigned short* pf;
    if (w == 0) return;
    pf = &w->flags;
    if ((unsigned char)on == Has_45CA20(pf, 4)) return;
    if (on) {
        if (g_Hud->busy) return;
        Set_45CA20(pf, 2);
        o->w->flags |= 4;
        GuiGameScreen_BuildWeaponSelectList(o);
        o->f94 = o->f90;
        o->f98 = cTimer_GetMillisecondTime();
        o->f9C = 0;
        GuiGameScreen_UpdateWeaponPanels(o);
        if (o->fD4 == 0 && o->fD0 == 0) GuiWidget_SendMessage(o, o->fA4, 0xA, D_00497ACC[o->fDC], 0);
        o->fD4 = 1;
        o->fD0 = 2;
        GuiWidget_SendMessage(o, o->fA4, 0xB, D_00497AEC[o->fDC], 0);
        GuiWidget_SendMessage(o, o->fA0, 6, (int)"onWake", 0);
        o->w->flags |= 0x80;
        GuiCanvas_SetFocus(Gui_Canvas(), o->w);
        GuiWidget_SendMessage(o->w, Gui_Canvas(), 0x10, 2, 0);
    } else {
        float v;
        o->fD4 = 0;
        o->fD0 = 2;
        v = 0;
        GuiWidget_SendMessage(o, o->fA4, 9, (int)&v, 0);
        v = fmin_45CA20((float)D_00497AEC[o->fDC], v);
        GuiWidget_SendMessage(o, o->fA4, 0xC, (int)v, D_00497ACC[o->fDC]);
        o->w->flags &= ~4;
        GuiWidget_SendMessage(o, o->fA0, 6, (int)"onSleep", 0);
        o->w->flags &= ~0x80;
        GuiCanvas_SetFocus(Gui_Canvas(), o);
        GuiWidget_SendMessage(o->w, Gui_Canvas(), 0x10, 3, 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0045CA20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045CA20 */

/* merge_units: begin func_0045CC90 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Vec2_45CC90 { float x, y; } Vec2_45CC90;
typedef struct W_45CC90 {
    char pad0[0x14];
    unsigned short flags;
    char pad16[0x34 - 0x16];
    Vec2_45CC90 pos;
    Vec2_45CC90 size;
    char pad44[0xA4 - 0x44];
    unsigned char fA4;
} W_45CC90;
typedef struct S_45CC90 {
    char pad0[0x6C];
    W_45CC90* root;
    char pad70[0x90 - 0x70];
    int f90;
    int f94;
    int f98;
    unsigned char f9C;
    char pad9D[0xA8 - 0x9D];
    W_45CC90* items[5];
    char padBC[0xD0 - 0xBC];
    int fD0;
    int fD4;
    char fD8[4];
    int fDC;
} S_45CC90;
extern char D_004C2210[];
extern char D_004C2228[];
#if 0 /* merge_units */
extern void* g_WeaponDatabase;
#endif /* merge_units */
#define g_WeaponDatabase (*(void **)&g_WeaponDatabase) /* merge_units */

extern void* D_00497AC0;
extern W_45CC90* AbstractWidgetClassRep_Create(char*);
#if 0 /* merge_units */
extern W_45CC90* GuiWidget_FindChild_charP(W_45CC90*, char*);
#endif /* merge_units */
void* GuiWidget_FindChild_charP(void* w, void* id); /* merge_units */


extern void GuiWidget_SetPosition(W_45CC90*, float, float);
extern void GuiWidget_AddChild(W_45CC90*, W_45CC90*);
extern void cWeaponDB_LoadGun(void* m, void* a, void* b, int c, int d, int e, int f);

static inline void SetSize_0045CC90(W_45CC90* w, float x, float y)
{
    w->size.x = x;
    w->size.y = y;
}

void GuiGameScreen_InitWeaponSelect(S_45CC90* self)
{ extern W_45CC90* GuiWidget_FindChild_charP(W_45CC90*, char*); /* merge_units */
    int i;
    char buf[16];
    if (self->root == 0) {
        return;
    }
    self->f90 = -1;
    self->fDC = 0;
    self->f94 = -1;
    self->f9C = 0;
    self->f98 = 0;
    self->fD0 = 0;
    self->fD4 = 0;
    self->root->flags &= ~2;
    self->root->flags &= ~4;
    for (i = 0; i < 5; i++) {
        W_45CC90* ref;
        Vec2_45CC90 p;
        Vec2_45CC90 s;
        self->items[i] = AbstractWidgetClassRep_Create(D_004C2210);
        sprintf(buf, D_004C2228, i + 1);
        ref = GuiWidget_FindChild_charP(self->root, buf);
        p = ref->pos;
        GuiWidget_SetPosition(self->items[i], p.x, p.y);
        s = ref->size;
        SetSize_0045CC90(self->items[i], s.x, s.y);
        GuiWidget_AddChild(self->root, self->items[i]);
        self->items[i]->fA4 = 0;
    }
    cWeaponDB_LoadGun(g_WeaponDatabase, D_00497AC0, self->fD8, -1, 0, 0, 0);
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_WeaponDatabase /* merge_units */
static inline void merge_flush_func_0045CC90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045CC90 */

/* merge_units: begin func_0045CE10 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct SoundRequest {
    char pad000[0x48];
    char partA[0x9C];   /* 0x048 */
    char partB[0xAC];   /* 0x0E4 */
} SoundRequest; /* size 0x190 */
typedef struct SoundMsg {
    void* vtbl;
    char pad004[0x1C];
    unsigned char flag; /* 0x20 */
    char pad021[0x57];
    char partA[0x9C];   /* 0x078 */
    char partB[0xAC];   /* 0x114 */
} SoundMsg; /* size 0x1C0 */
typedef struct Sub_5CE10 { char pad[0x14]; unsigned short flags; char pad16[0x78 - 0x16]; int x78; } Sub_5CE10;
typedef struct Scr_5CE10 { char pad[0x68]; Sub_5CE10* sub; } Scr_5CE10;
extern char gGameSystem[];
extern char nMSGGAME_cPlaySoundMsg_vtable[];
extern char D_004C21F8[];
extern char* nGlobalization_GetString_charP(char* key);
extern int GuiSubTitleDisplay_AddMessage(Sub_5CE10* d, char* text);
#if 0 /* merge_units */
extern void GuiWidget_SendMessage(Scr_5CE10* w, Sub_5CE10* to, int ev, int name, int x);
#endif /* merge_units */



extern void cSndFx_ctor_int_charP_cGOBJP_int(SoundRequest* req, int kind, char* name, int a, int b);
extern void SoundMsg_WrapAction(SoundMsg* msg, SoundRequest* req);
#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(SoundMsg* msg, void* target, int flags);
#endif /* merge_units */

extern void* cFileMan_dtor(void* part, short flags);
extern void* cMessage_dtor(void* msg, short flags);
void GuiGameScreen_AddXAAudio(Scr_5CE10* self, char* name, int unused, int sound)
{ extern void GuiWidget_SendMessage(Scr_5CE10* w, Sub_5CE10* to, int ev, int name, int x); extern void QueueMessage_cMessageR_cSystemP_int(SoundMsg* msg, void* target, int flags); /* merge_units */
    char* text;
    if (!name || !*name || !self->sub) {
        self->sub->flags &= ~2;
        return;
    }
    text = nGlobalization_GetString_charP(name);
    if (text && GuiSubTitleDisplay_AddMessage(self->sub, text)) {
        if (!(self->sub->flags & 2)) GuiWidget_SendMessage(self, self->sub, 6, (int)D_004C21F8, 0);
        self->sub->x78 = 4;
        self->sub->flags |= 2;
    }
    if (sound) {
        SoundMsg msg;
        SoundRequest req;
        cSndFx_ctor_int_charP_cGOBJP_int(&req, 4, name, 0, 100);
        SoundMsg_WrapAction(&msg, &req);
        cFileMan_dtor(req.partB, -1);
        cFileMan_dtor(req.partA, -1);
        msg.flag = 1;
        QueueMessage_cMessageR_cSystemP_int(&msg, gGameSystem, 1);
        msg.vtbl = nMSGGAME_cPlaySoundMsg_vtable;
        cFileMan_dtor(msg.partB, -1);
        cFileMan_dtor(msg.partA, -1);
        cMessage_dtor(&msg, 0);
    }
}
static inline void merge_flush_func_0045CE10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045CE10 */

/* merge_units: begin func_0045CF80 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct O_45CF80 { char pad0[0x50]; unsigned char* p; } O_45CF80;
unsigned char GuiGameScreen_InteractActive(O_45CF80* o)
{
    unsigned char r = 0;
    if (o->p != 0 && (*(unsigned short*)(o->p + 0x14) & 2) != 0) r = 1;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0045CF80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045CF80 */

/* merge_units: begin func_0045CFB0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct L45CFB0 { char p[0x14]; unsigned short flags; };
struct W45CFB0 { char p[0x50]; L45CFB0* label; unsigned char b54, b55; char p56[2]; char m58[0xC]; unsigned char b64; };
extern "C" {
void* std_basic_string_char_char_traits_char_c_str(void* s);
#if 0 /* merge_units */
void GuiTextWidget_SetText(L45CFB0* l, void* s, int z);
#endif /* merge_units */
namespace mu_func_0045CFB0 { extern "C" void GuiTextWidget_SetText(L45CFB0* l, void* s, int z); } /* merge_units */
#define GuiTextWidget_SetText mu_func_0045CFB0::GuiTextWidget_SetText /* merge_units */


int GuiWidget_SendMessage(void* w, void* src, int kind, int a, int b);
}
#pragma push
extern "C" void GuiGameScreen_ClearInteract(W45CFB0* w, int a)
{
    if (w->label) {
        if (a) w->b55 = 0;
        else {
            w->b54 = 0;
            if (w->b55) {
                GuiTextWidget_SetText(w->label, std_basic_string_char_char_traits_char_c_str(w->m58), 0);
                GuiWidget_SendMessage(w->label, w->label, 10, w->b64, 0);
            }
        }
        bool on = w->b55 || w->b54; L45CFB0* l = w->label; if ((unsigned char)on) l->flags |= 2; else l->flags &= ~2;
    }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef GuiTextWidget_SetText /* merge_units */
static inline void merge_flush_func_0045CFB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045CFB0 */

/* merge_units: begin func_0045D070 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_0045D070;
struct M4 { V4_0045D070 r[4]; };
struct L45D070 { char p[0x14]; unsigned short flags; char p16[0x3E]; int font; };
struct O45D070 { char p[0x30]; M4 mtx; int unk70; };
struct W45D070 { char p[0x50]; L45D070* label; unsigned char b54, b55; char p56[2]; char m58[0xC]; unsigned char b64; };
extern "C" {
void std_basic_string_char_char_traits_char_ctor_charP(void* s);
void* String_Dtor(void* s, short z);
void std_basic_string_char_char_traits_char_assign_basicstringR(void* d, void* s);
int cFont_GetStringWidth(int font, const char* s, int n);
void cInterfaceElement_SetView(O45D070* o, M4* m);
void cInterfaceModel_GetBounds(V4_0045D070* out, float f, int x);
int cInterfaceModel_FindChild(int a, void* b);
#if 0 /* merge_units */
void GuiTextWidget_SetText(L45D070* l, const char* s, int z);
#endif /* merge_units */
namespace mu_func_0045D070 { extern "C" void GuiTextWidget_SetText(L45D070* l, const char* s, int z); } /* merge_units */
#define GuiTextWidget_SetText mu_func_0045D070::GuiTextWidget_SetText /* merge_units */




void* GuiWidget_FindChild_charP(void* w, void* id);
#if 0 /* merge_units */
void GuiGameScreen_ClearInteract(W45D070* w, int a);
#endif /* merge_units */
namespace mu_func_0045D070 { extern "C" void GuiGameScreen_ClearInteract(W45D070* w, int a); } /* merge_units */
#define GuiGameScreen_ClearInteract mu_func_0045D070::GuiGameScreen_ClearInteract /* merge_units */




extern char D_004C2238[];
extern char D_004C2250[];
extern char D_005861C8;
extern M4 D_005861D0;
extern char D_00586210;
extern unsigned char D_00497B10;
extern float D_00586220;
extern float D_00586224;
extern float D_00586228;
extern float D_0058622C;
}
inline void M4Copy(M4* d, M4* s) { M4* dd = d; M4* ss = s; __int128 a, b; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(a), "=&r"(b) : "r"(dd), "r"(ss) : "memory"); }
inline void M4CopyB(M4* d, M4* s) { __int128* dd = (__int128*)d; __int128 a, b; __int128* ss = (__int128*)s; a = ss[0]; b = ss[1]; dd[0] = a; a = ss[2]; dd[1] = b; b = ss[3]; dd[2] = a; dd[3] = b; }
inline void V4Copy(V4_0045D070* d, V4_0045D070* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
inline void V4Scale(V4_0045D070* o, V4_0045D070* i, float f) { V4_0045D070* oo = o; V4_0045D070* ii = i; int tt; asm { .set noreorder; lqc2 vf1, 0x0(ii); mfc1 tt, f; qmtc2.ni tt, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0x0(oo); .set reorder } }
#pragma push
#pragma opt_propagation off
extern "C" void GuiGameScreen_ShowInteract(W45D070* w, const char* text, unsigned char color, int a)
{
    O45D070* obj;
    float width;
    M4 m;
    V4_0045D070 s;
    V4_0045D070 t;
    V4_0045D070 v;
    if (w->label) {
        if (text == 0 || *text == 0) {
            GuiGameScreen_ClearInteract(w, a);
            return;
        }
        if (a) {
            char str[0xC];
            w->b55 = 1;
            std_basic_string_char_char_traits_char_ctor_charP(str);
            std_basic_string_char_char_traits_char_assign_basicstringR(w->m58, str);
            String_Dtor(str, 0);
            w->b64 = color;
        } else {
            w->b54 = 1;
        }
        w->label->flags |= 2;
        GuiTextWidget_SetText(w->label, text, 0);
        { L45D070* l = w->label; GuiWidget_SendMessage(l, l, 10, color, 0); }
        { void* id = GuiWidget_FindChild_charP(w, D_004C2238); obj = 0;
        if (!GuiWidget_SendMessage(w, id, 5, (int)&obj, 0)) return; }
        if (!obj) return;
        if (!D_005861C8) {
            M4Copy(&D_005861D0, &obj->mtx);
            D_005861C8 = 1;
        }
        if (!D_00586210) D_00586210 = 1;
        if (D_00497B10) {
            int h = cInterfaceModel_FindChild(obj->unk70, D_004C2250);
            if (h) {
                cInterfaceModel_GetBounds(&v, 0.0f, h);
                D_00586220 = v.x;
                D_00586224 = v.y;
                D_00586228 = v.z;
                D_0058622C = v.w;
                D_00586228 -= 70.0f;
            }
            D_00497B10 = 0;
        }
        { int font = w->label->font; if (font) width = cFont_GetStringWidth(font, text, 0x200);
        else width = 0.0f; }
        if (width > D_00586228 && D_00586228 > 0.0f) {
            M4CopyB(&m, &D_005861D0);
            V4Copy(&s, &m.r[0]);
            __int128 tt = 0;
            V4Scale(&s, &s, width / D_00586228);
            { float x, y, z, ww; ww = s.w; z = s.z; y = s.y; x = s.x; m.r[0].w = ww; m.r[0].z = z; m.r[0].y = y; m.r[0].x = x; }
            { V4_0045D070* sp3 = &m.r[3]; V4_0045D070* tp = &t; V4Copy(tp, sp3); }
            { float hw = (width - D_00586228); t.x += hw / 2.0f; }
            V4Copy(&m.r[3], &t);
            cInterfaceElement_SetView(obj, &m);
        } else {
            cInterfaceElement_SetView(obj, &D_005861D0);
        }
    }
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef GuiTextWidget_SetText /* merge_units */
#undef GuiGameScreen_ClearInteract /* merge_units */
static inline void merge_flush_func_0045D070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045D070 */

/* merge_units: begin func_0045D3D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern int GuiWidget_onMessage(GuiGameScreen* self, void* sender, int msg);
#if 0 /* merge_units */
extern int GuiGameScreen_AcceptChooseMenu(GuiGameScreen* self);
#endif /* merge_units */


/* Message handler: message 19 from the choice list is handled here,
 * everything else goes to the base widget handler. */
int GuiGameScreen_onMessage(GuiGameScreen* self, void* sender, int msg) { extern int GuiGameScreen_AcceptChooseMenu(GuiGameScreen* self); /* merge_units */
    if ((msg & 0xFFFF) == 19 && sender == self->choices) {
        GuiGameScreen_AcceptChooseMenu(self);
        return 1;
    }
    return GuiWidget_onMessage(self, sender, msg);
}
static inline void merge_flush_func_0045D3D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045D3D0 */

/* merge_units: begin func_0045D420 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Ev_45D420 { unsigned short type; unsigned short b2; char pad4[2]; unsigned short b6; unsigned short btn; } Ev_45D420;
typedef struct O_45D420 { char pad[0x90]; int f90; int f94; int f98; unsigned char b9C; char pad9D[0xD4 - 0x9D]; int fD4; } O_45D420;
#if 0 /* merge_units */
int GuiGameScreen_IsChooseMenuActive(O_45D420* o);
#endif /* merge_units */

#if 0 /* merge_units */
void GuiGameScreen_CloseChooseMenu(O_45D420* o);
#endif /* merge_units */

#if 0 /* merge_units */
unsigned long long cTimer_GetMillisecondTime(void);
#endif /* merge_units */


#if 0 /* merge_units */
void GuiGameScreen_CycleWeaponSelect(O_45D420* o, int v);
#endif /* merge_units */

#if 0 /* merge_units */
void GuiGameScreen_SelectCurrentWeapon(O_45D420* o);
#endif /* merge_units */

#if 0 /* merge_units */
void GuiGameScreen_ActivateWeaponSelect(O_45D420* o, int on);
#endif /* merge_units */


static inline unsigned char Down_45D420(Ev_45D420* e) { unsigned char r = 0; if (e->type == 1 && e->b2 == 0) r = 1; return r; }
static inline unsigned char Btn_45D420(Ev_45D420* e, int b) { unsigned char r = 0; if (Down_45D420(e) && e->btn == b) r = 1; return r; }
static inline unsigned char Shift_45D420(Ev_45D420* e, int b) { unsigned char r = 0; if (Btn_45D420(e, b) && e->b6 == 1) r = 1; return r; }
static inline int Down2_45D420(Ev_45D420* e) { return e->type == 1 && e->b2 == 0; }
static inline int Btn2_45D420(Ev_45D420* e, int b) { return Down2_45D420(e) && e->btn == b; }
static inline int Plain2_45D420(Ev_45D420* e, int b) { return Btn2_45D420(e, b) && e->b6 == 0; }

int GuiGameScreen_onInput(O_45D420* o, Ev_45D420* ev)
{ extern int GuiGameScreen_IsChooseMenuActive(O_45D420* o); extern void GuiGameScreen_CloseChooseMenu(O_45D420* o); extern unsigned long long cTimer_GetMillisecondTime(void); extern void GuiGameScreen_CycleWeaponSelect(O_45D420* o, int v); extern void GuiGameScreen_SelectCurrentWeapon(O_45D420* o); extern void GuiGameScreen_ActivateWeaponSelect(O_45D420* o, int on); /* merge_units */
    if (Plain2_45D420(ev, 0x10) && GuiGameScreen_IsChooseMenuActive(o)) {
        GuiGameScreen_CloseChooseMenu(o);
        return 1;
    }
    if (o->fD4 == 1) {
    if (Shift_45D420(ev, REGION_KSEL(REGION_SEL(0x100, 0x8000), 0x8000))) {
        if (!o->b9C && o->f94 == o->f90 && cTimer_GetMillisecondTime() - o->f98 < 100) GuiGameScreen_CycleWeaponSelect(o, 1);
        GuiGameScreen_SelectCurrentWeapon(o);
        GuiGameScreen_ActivateWeaponSelect(o, 0);
        return 1;
    }
    if (Plain2_45D420(ev, 8) || Plain2_45D420(ev, 2)) {
        GuiGameScreen_CycleWeaponSelect(o, 0);
        return 1;
    }
    if (Plain2_45D420(ev, 4) || Plain2_45D420(ev, 1)) {
        GuiGameScreen_CycleWeaponSelect(o, 1);
        return 1;
    }
    }
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0045D420(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045D420 */

/* merge_units: begin func_0045D710 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define g_WeaponDatabase (*(void **)&g_WeaponDatabase) /* merge_units */
#pragma opt_strength_reduction off
typedef struct T_45D710 { char pad[0x416]; signed char v; } T_45D710;
typedef struct W_45D710 {
    char pad0[0xF0];
    unsigned char type;
    char padF1[0x11C - 0xF1];
    T_45D710* alt;
    char pad120[0x13C - 0x120];
    T_45D710* main;
} W_45D710;
typedef struct O_45D710 {
    char pad0[0x74];
    int n;
    int* ids;
    char pad7C[0x88 - 0x7C];
    int* vals;
    char pad8C[0xD8 - 0x8C];
    T_45D710* def;
} O_45D710;
#if 0 /* merge_units */
W_45D710* cWeaponDB_GetEntry(void* db, int id);
#endif /* merge_units */


static inline T_45D710* W_Get(W_45D710* w)
{
    if (w->type == 7 && w->alt != 0) return w->alt;
    return w->main;
}

void GuiGameScreen_WeaponRestoreTransparency(O_45D710* o)
{ extern W_45D710* cWeaponDB_GetEntry(void* db, int id); /* merge_units */
    int i;
#if REGION_KOR
    i = 0;
    if (0 < o->n) {
    int** pids = &o->ids;
    int** pvals = &o->vals;
    do {
        if ((*pids)[i] == -2) {
            o->def->v = -1;
        } else {
            W_45D710* w = cWeaponDB_GetEntry(g_WeaponDatabase, (*pids)[i]);
            if (w) {
                T_45D710* t = W_Get(w);
                if (t) t->v = (*pvals)[i];
            }
        }
        i++;
    } while (i < o->n);
    }
#else
    for (i = 0; i < o->n; i++) {
        if (o->ids[i] == -2) {
            o->def->v = -1;
        } else {
            W_45D710* w = cWeaponDB_GetEntry(g_WeaponDatabase, o->ids[i]);
            if (w) {
                T_45D710* t = W_Get(w);
                if (t) t->v = o->vals[i];
            }
        }
    }
#endif
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_WeaponDatabase /* merge_units */
static inline void merge_flush_func_0045D710(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045D710 */

/* merge_units: begin func_0045D7F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define g_WeaponDatabase (*(void **)&g_WeaponDatabase) /* merge_units */
#pragma opt_strength_reduction off

typedef struct O_45D710_0045D7F0 {
    char pad0[0x74];
    int n;
    int* ids;
    char pad7C[0x80 - 0x7C];
    char vec80[8];
    int* vals;
    char pad8C[0xD8 - 0x8C];
    T_45D710* def;
} O_45D710_0045D7F0;
extern int D_00497B08;
void std_vector_pod_int_resize(void* v, unsigned int n, int* fill);

void GuiGameScreen_WeaponSaveTransparency(O_45D710_0045D7F0* o)
{ extern W_45D710* cWeaponDB_GetEntry(void* db, int id); /* merge_units */
    int i;
    std_vector_pod_int_resize(o->vec80, o->n, &D_00497B08);
#if REGION_KOR
    i = 0;
    if (0 < o->n) {
    int** pids = &o->ids;
    int** pvals = &o->vals;
    do {
        if ((*pids)[i] != -2) {
            W_45D710* w = cWeaponDB_GetEntry(g_WeaponDatabase, (*pids)[i]);
            if (w) {
                T_45D710* t = W_Get(w);
                if (t) (*pvals)[i] = t->v;
            }
        }
        i++;
    } while (i < o->n);
    }
#else
    for (i = 0; i < o->n; i++) {
        if (o->ids[i] != -2) {
            W_45D710* w = cWeaponDB_GetEntry(g_WeaponDatabase, o->ids[i]);
            if (w) {
                T_45D710* t = W_Get(w);
                if (t) o->vals[i] = t->v;
            }
        }
    }
#endif
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_WeaponDatabase /* merge_units */
static inline void merge_flush_func_0045D7F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0045D7F0 */
