/*
 * SFOGame/Source/GuiStartMenu: 33 files, 00454F80-00456BF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00454F80 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"

struct WpnState { int f0; int weaponId; char pad[8]; };
struct cWeapon { void* mAirTaser; WpnState mWpnStates[8];
    int GetSlotWeapon(unsigned char slot) { return mWpnStates[slot].weaponId; }
};
struct tInvItem { int id; int count; };
struct cArray { int f0; int count; tInvItem* data; int fC; tInvItem& operator[](unsigned int n) { return data[n]; } };
struct cInventory { cArray mItems; void* mOwner; };
struct cHuman { char pad[0x4C]; int type; char pad50[0x3524 - 0x50]; cWeapon* mWeapon; cInventory* mInventory; };
struct cPlayer { char pad[0x30]; cHuman* mActor;
    cHuman* GetHuman() { return (mActor && mActor->type == cHuman_mSubclassId) ? mActor : 0; }
    static int cHuman_mSubclassId;
};
struct GuiWeaponDisplay { char pad[0x48]; int mWeapon; };
struct GuiWidget;
struct GuiEquipmentPane { char pad[0x48]; GuiWeaponDisplay* mWeaponDisplay; void* mWeaponDescription; void* mWeaponName; void* mWeaponStats; };

extern "C" {
extern cPlayer* g_LocalPlayer;
extern int cHuman_mSubclassId;
GuiWidget* Gui_Canvas(void);
void GuiWidget_SendMessage(void* to, GuiWidget* from, int msg, int a, int b);
namespace EquipmentSelectCalls { extern "C" void GuiEquipmentPane_SetWeapon(GuiEquipmentPane* o, cHuman* h, int id); }
}

static inline cHuman* GetHuman(cPlayer* p) { cHuman* a = p->mActor; return (a && a->type == cHuman_mSubclassId) ? a : 0; }

extern "C" void GuiEquipmentPane_SelectNext(GuiEquipmentPane* self, int next)
{
    cPlayer* player = g_LocalPlayer;
    GuiWeaponDisplay* disp = self->mWeaponDisplay;
    if (player && GetHuman(player) && disp) {
        int i;
        bool found;
        int j;
        cWeapon& weapon = *GetHuman(player)->mWeapon;
        int equipIds[64];
        int equipNum = -1;
        int numEquipIds;
        for (i = 0, numEquipIds = 0; i < 8; i++) {
            int slotWeapon = weapon.GetSlotWeapon(i);
            if (slotWeapon != -1) {
                found = false;
                for (j = 0; j < numEquipIds; j++) {
                    if (slotWeapon == equipIds[j]) { found = true; break; }
                }
                if (!found) {
                    equipIds[numEquipIds] = slotWeapon;
                    if (equipNum < 0 && slotWeapon == self->mWeaponDisplay->mWeapon) equipNum = numEquipIds;
                    numEquipIds++;
                }
            }
        }
        cInventory* inv = GetHuman(player)->mInventory;
        for (int i = 0; i < inv->mItems.count; i++) {
            if (inv->mItems[i].count > 0) {
                int id = inv->mItems[i].id + 10000;
                equipIds[numEquipIds] = id;
                if (equipNum < 0 && id == self->mWeaponDisplay->mWeapon) equipNum = numEquipIds;
                numEquipIds++;
            }
        }
        if (equipNum < 0 && numEquipIds > 0) equipNum = 0;
        if (equipNum == -1) return;
        equipNum += (unsigned char)next == 0 ? -1 : 1;
        if (equipNum < 0) equipNum = numEquipIds - 1;
        else if (equipNum >= numEquipIds) equipNum = 0;
        if (numEquipIds > 1) GuiWidget_SendMessage(self->mWeaponDisplay, Gui_Canvas(), 16, 0, 0);
        EquipmentSelectCalls::GuiEquipmentPane_SetWeapon(self, GetHuman(player), equipIds[equipNum]);
    }
}
static inline void merge_flush_func_00454F80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00454F80 */

/* merge_units: begin func_00455260 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Itm_455260 { char pad[0x28]; int f28; } Itm_455260;
typedef struct L_455260 { char pad[0x14]; unsigned short f14; } L_455260;
typedef struct O_455260 { char pad[0x48]; void* f48; void* f4C; void* f50; L_455260* f54; } O_455260;
typedef struct A_455260 { char pad[0x3528]; void* f3528; } A_455260;
extern "C" {
extern Itm_455260* D_00587FF8;
extern void* g_WeaponDatabase;
extern char D_004C1A38[];
extern char D_004C1A40[];
extern char D_004C1A50[];
int cInventory_GetShortName(int);
char* cInventory_GetLongName(int);
int cInventory_GetCount_int(void*, int);
void GuiWeaponDisplay_SetItem(void*, int, int, int);
void GuiWeaponDisplay_SetWeapon(void*, int);
#if 0 /* merge_units */
void GuiTextArrayWidget_SetText(void*, int, int, char*);
#endif /* merge_units */
int GuiTextArrayWidget_SetText(void*, int, int, char*); /* merge_units */

char* nGlobalization_GetString_charP(char*);
int sprintf(char*, const char*, ...);
char* cWeaponDB_GetEntry(void*, int);
char* strncpy(char*, const char*, unsigned int);
int cWeapon_GetWeaponSlot(int);
void GuiWeaponStats_SetWeaponStats(void*, int);
void GuiMLTextWidget_Clear(void*);
void GuiMLTextWidget_AddText(void*, char*);
#if 0 /* merge_units */
void GuiTextWidget_SetText(void*, char*, int);
#endif /* merge_units */
int GuiTextWidget_SetText(void*, char*, int); /* merge_units */

void GuiEquipmentPane_SetWeapon(O_455260* o, A_455260* a, int id);
}

static inline void Zero(char* q, int n)
{
    if (q) {
        do {
            *q++ = 0;
        } while (--n);
    }
}

static inline void Fill(L_455260* p, int cnt)
{
    char buf[16];
    int i = 0;
    do {
        GuiTextArrayWidget_SetText(p, 0, i, D_004C1A38);
        GuiTextArrayWidget_SetText(p, 1, i, D_004C1A38);
        i++;
    } while (i < 3);
    GuiTextArrayWidget_SetText(p, 0, 2, nGlobalization_GetString_charP(D_004C1A40));
    sprintf(buf, D_004C1A50, cnt);
    GuiTextArrayWidget_SetText(p, 1, 2, buf);
}

void GuiEquipmentPane_SetWeapon(O_455260* o, A_455260* a, int id)
{
    void* inv = a->f3528;
    int item;
    item = -1; if (id >= 10000) item = id - 10000;
    if (o->f48) {
        if (item > -1) {
            Itm_455260* t = &D_00587FF8[item]; int x = t->f28;
            GuiWeaponDisplay_SetItem(o->f48, id, x, cInventory_GetShortName(item));
        } else {
            GuiWeaponDisplay_SetWeapon(o->f48, id);
        }
    }
    if (o->f50 && o->f4C && o->f54) {
        char* name = 0;
        char* desc = 0;
        bool flag = 0;
        if (item > -1) {
            name = cInventory_GetLongName(item);
            desc = (char*)cInventory_GetShortName(item);
            Fill(o->f54, cInventory_GetCount_int(inv, item));
            flag = 1;
        } else if (id > -1) {
            char* w = cWeaponDB_GetEntry(g_WeaponDatabase, id);
            char key[16] = {0};

            key[0] = 'D';
            key[1] = '_';
            strncpy(key + 2, w + 0x80, 13);
            name = nGlobalization_GetString_charP(key);
            desc = nGlobalization_GetString_charP(w + 0x80);
            if (!desc) desc = w + 0x80;
            if ((unsigned char)cWeapon_GetWeaponSlot(id) < 6) {
                GuiWeaponStats_SetWeaponStats(o->f54, id);
                flag = 1;
            }
        }
        {
            L_455260* l = o->f54;
            if (flag) l->f14 |= 2;
            else l->f14 &= ~2;
        }
        {
            void* t = o->f4C;
            GuiMLTextWidget_Clear(t);
            GuiMLTextWidget_AddText(t, name ? name : D_004C1A38);
        }
        GuiTextWidget_SetText(o->f50, desc ? desc : D_004C1A38, 0);
    }
}
static inline void merge_flush_func_00455260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00455260 */

/* merge_units: begin func_00455550 */
#pragma push /* merge_units */
typedef struct A_455550 { char pad[0x4C]; int type; } A_455550;
typedef struct G_455550 { char pad[0x30]; A_455550* f30; } G_455550;
typedef struct O_455550 { char pad[0x48]; void* f48; } O_455550;
#if 0 /* merge_units */
extern G_455550* g_LocalPlayer;
#endif /* merge_units */
#define g_LocalPlayer (*(G_455550 **)&g_LocalPlayer) /* merge_units */


#if 0 /* merge_units */
extern void GuiWidget_onWake(O_455550*);
#endif /* merge_units */
int GuiWidget_onWake(O_455550*); /* merge_units */

extern int cPlayer_GetActiveWeapon(G_455550*);
struct GuiEquipmentPane;
#if 0 /* merge_units */
extern void GuiEquipmentPane_SelectNext(struct GuiEquipmentPane*, int);
#endif /* merge_units */


struct O_455260; struct A_455260;
#if 0 /* merge_units */
extern void GuiEquipmentPane_SetWeapon(struct O_455260*, struct A_455260*, int);
#endif /* merge_units */




void GuiEquipmentPane_onWake(O_455550* o)
{ extern void GuiEquipmentPane_SelectNext(struct GuiEquipmentPane*, int); extern void GuiEquipmentPane_SetWeapon(struct O_455260*, struct A_455260*, int); /* merge_units */
    G_455550* g;
    GuiWidget_onWake(o);
    if (o->f48 && (g = g_LocalPlayer)) {
        if (cPlayer_GetActiveWeapon(g) == -1) {
            GuiEquipmentPane_SelectNext((struct GuiEquipmentPane*)o, 1);
        } else {
            A_455550* a = g->f30;
            a = (a && a->type == cHuman_mSubclassId) ? a : 0;
            GuiEquipmentPane_SetWeapon((struct O_455260*)o, (struct A_455260*)a, cPlayer_GetActiveWeapon(g));
        }
    }
}
#undef g_LocalPlayer /* merge_units */
static inline void merge_flush_func_00455550(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00455550 */

/* merge_units: begin func_00455610 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "gui_widget_vslots.h"
struct W_455610 : GuiWidgetV { char pad4[0x10]; unsigned short f14; char pad16[0x4A]; int f60; char pad64[0x18]; GuiWidgetV* f7C; };
struct S_455610 { char pad0[0x48]; GuiWidgetV* f48; W_455610* f4C; GuiWidgetV* f50; GuiWidgetV* f54; };
extern "C" {
extern char* D_00497998;
extern char D_004C1A60[];
extern char D_004C19C0[];
extern char D_004C1A78[];
extern char D_004C19B0[];
extern char D_004BB3D0[];
extern char D_004A7520[];
extern char D_004C1D88[];
extern char D_004AAE20[];
extern char D_004AAE00[];
void GuiWidget_onAdd(S_455610* s);
}
extern "C" void GuiEquipmentPane_onAdd(S_455610* s)
{
    GuiWidget_onAdd(s);
    s->f48 = GuiFindAs(s, D_00497998, D_004BB3D0);
    s->f50 = GuiFindAs(s, D_004C1A60, D_004A7520);
    s->f54 = GuiFindAs(s, D_004C19C0, D_004C1D88);
    s->f4C = (W_455610*)GuiFindAs(s, D_004C1A78, D_004AAE20);
    if (s->f4C) {
        s->f4C->f60 = 0;
        s->f4C->f7C = GuiFindAs(s, D_004C19B0, D_004AAE00);
        s->f4C->f14 |= 0x80;
    }
}
static inline void merge_flush_func_00455610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00455610 */

/* merge_units: begin func_004557C0 */
#pragma push /* merge_units */
typedef struct E4557C0 { unsigned short a0; unsigned short a2; short pad4; unsigned short a6; unsigned short a8; } E4557C0;
extern int GuiStartMenu_ReturnToMenu(void* self, E4557C0* e);
extern int GuiArrayWidget_onInput(void* self, E4557C0* e);
int GuiWeaponStats_HandleInput(void* self, E4557C0* e)
{
    int b = e->a0 == 1 && e->a2 == 0 && e->a8 == 0x10 && e->a6 == 0;
    if (b) {
        GuiStartMenu_ReturnToMenu(self, e);
        return 1;
    }
    return GuiArrayWidget_onInput(self, e);
}
static inline void merge_flush_func_004557C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004557C0 */

/* merge_units: begin func_00455840 */
#pragma push /* merge_units */
typedef struct Wpn_00455840 { char pad0[0x60]; int f60; int f64; char pad68[8]; int f70; int f74; } Wpn_00455840;
typedef struct G_00455840 { char pad0[0x30]; int f30; } G_00455840;
#if 0 /* merge_units */
extern G_00455840* g_LocalPlayer;
#endif /* merge_units */
#define g_LocalPlayer (*(G_00455840 **)&g_LocalPlayer) /* merge_units */




#if 0 /* merge_units */
extern int g_WeaponDatabase;
#endif /* merge_units */
#define g_WeaponDatabase (*(int*)&g_WeaponDatabase) /* merge_units */



extern char D_004C1A88[];
extern char D_004C1A98[];
int sprintf(char* d, const char* f, ...);

char* nGlobalization_GetString_charP(char* key);

#if 0 /* merge_units */
void GuiTextArrayWidget_SetText(void* list, int col, int row, char* text);
#endif /* merge_units */


#if 0 /* merge_units */
Wpn_00455840* cWeaponDB_GetEntry(int db, int id);
#endif /* merge_units */



void Libc_Strcpy(char* d, const char* s);
int cGameFrontEnd_GetConvertedWeaponFireRate(int a);
int cGameFrontEnd_GetConvertedWeaponDamage(int a);
void cGameFrontEnd_ConvertIntToRomanNumeral(int a, char* buf, int n);
int cHuman_AdjustMaxClips(int actor, int a);
void GuiWeaponStats_SetWeaponStats(void* list, int id)
{ extern void GuiTextArrayWidget_SetText(void* list, int col, int row, char* text); extern Wpn_00455840* cWeaponDB_GetEntry(int db, int id); /* merge_units */
    char key[0x10];
    char buf[0x20];
    int i;
    Wpn_00455840* w;
    for (i = 0; i < 4; i++) {
        char* t;
        sprintf(key, D_004C1A88, i);
        t = nGlobalization_GetString_charP(key);
        GuiTextArrayWidget_SetText(list, 0, i, t ? t : D_004C1A38);
    }
    w = cWeaponDB_GetEntry(g_WeaponDatabase, id);
    if (w) {
        int actor = g_LocalPlayer->f30;
        for (i = 0; i < 4; i++) {
            Libc_Strcpy(buf, D_004C1A98);
            switch (i) {
            case 0:
                if (w->f60)
                    cGameFrontEnd_ConvertIntToRomanNumeral(cGameFrontEnd_GetConvertedWeaponFireRate(w->f60), buf, 0x20);
                break;
            case 1:
                if (w->f64)
                    cGameFrontEnd_ConvertIntToRomanNumeral(cGameFrontEnd_GetConvertedWeaponDamage(w->f64), buf, 0x20);
                break;
            case 2:
                if (w->f70)
                    sprintf(buf, D_004C1A50, w->f70);
                break;
            case 3: {
                int n = w->f70 * cHuman_AdjustMaxClips(actor, w->f74);
                if (n)
                    sprintf(buf, D_004C1A50, n);
                break;
            }
            }
            GuiTextArrayWidget_SetText(list, 1, i, buf);
        }
    }
}
#undef g_LocalPlayer /* merge_units */
#undef g_WeaponDatabase /* merge_units */
static inline void merge_flush_func_00455840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00455840 */

/* merge_units: begin func_00455A20 */
#pragma push /* merge_units */
#include "region.h"
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on

                             
#if 0 /* merge_units */
int GuiTextArrayWidget_SetText(int, int, int, char *);
#endif /* merge_units */
                  
#if 0 /* merge_units */
int sprintf(char *, char *, int);
#endif /* merge_units */

                             
#if 0 /* merge_units */
extern char D_004C1A38;
#endif /* merge_units */
#define D_004C1A38 (*(char*)&D_004C1A38) /* merge_units */


#if 0 /* merge_units */
extern char D_004C1A40;
#endif /* merge_units */
#define D_004C1A40 (*(char*)&D_004C1A40) /* merge_units */

#if 0 /* merge_units */
extern char D_004C1A50;
#endif /* merge_units */
#define D_004C1A50 (*(char*)&D_004C1A50) /* merge_units */


void GuiWeaponStats_SetItemStats(int arg0, int arg1) { extern int GuiTextArrayWidget_SetText(int, int, int, char *); extern int sprintf(char *, char *, int); /* merge_units */
    int sp40[4];
    int var_s0;

    var_s0 = 0;
    do {
        GuiTextArrayWidget_SetText(arg0, 0, var_s0, &D_004C1A38);
        GuiTextArrayWidget_SetText(arg0, 1, var_s0, &D_004C1A38);
        var_s0 += 1;
    } while (var_s0 < 3);
    GuiTextArrayWidget_SetText(arg0, 0, 2, nGlobalization_GetString_charP(&D_004C1A40));
    sprintf(sp40, &D_004C1A50, arg1);
    GuiTextArrayWidget_SetText(arg0, 1, 2, sp40);
}
#undef D_004C1A38 /* merge_units */
#undef D_004C1A40 /* merge_units */
#undef D_004C1A50 /* merge_units */
static inline void merge_flush_func_00455A20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00455A20 */

/* merge_units: begin func_00455AE0 */
#pragma push /* merge_units */
extern char D_00587D50[];
extern char D_00587D60[];
extern void GuiTextArrayWidget_SetTextColor(void* self, const char* name);
extern void GuiTextArrayWidget_onElementRender(void* self, void* data, int a, int b);
/* Sets the name (depending on whether data is given), then initialises with data. */
void GuiWeaponStats_onElementRender(void* self, void* data, int a, int b)
{
    GuiTextArrayWidget_SetTextColor(self, data == 0 ? D_00587D50 : D_00587D60);
    GuiTextArrayWidget_onElementRender(self, data, a, b);
}
static inline void merge_flush_func_00455AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00455AE0 */

/* merge_units: begin func_00455B60 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of Menu: only the slots used here are named (vtable offset in comments). */
struct Menu {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void Method5C(int a, int b); /* +0x5C */
};

extern "C" void GuiTextArrayWidget_onAdd(Menu* self);
extern "C" void GuiArrayWidget_SetColumnWidth(Menu* self, int column, int width);
extern "C" void GuiTextArrayWidget_SetFont(Menu* self, const char* name);
extern "C" void GuiTextArrayWidget_SetTextFormat(Menu* self, int value);
#if 0 /* merge_units */
extern "C" void GuiWeaponStats_SetWeaponStats(Menu* self, int index);
#endif /* merge_units */
namespace mu_func_00455B60 { extern "C" void GuiWeaponStats_SetWeaponStats(Menu* self, int index); } /* merge_units */
#define GuiWeaponStats_SetWeaponStats mu_func_00455B60::GuiWeaponStats_SetWeaponStats /* merge_units */

#if REGION_PAL || REGION_KOR
extern "C" unsigned char Loc_GetLanguage(void);
#endif

/* Menu setup: base init, virtual +0x5C(2, 4), two column widths, the "callout" name, then GuiWeaponStats_SetWeaponStats(-1). */
extern "C" void GuiWeaponStats_onAdd(Menu* self)
{
    GuiTextArrayWidget_onAdd(self);
    self->Method5C(2, 4);
#if REGION_PAL || REGION_KOR
    if (Loc_GetLanguage() == 2)
        GuiArrayWidget_SetColumnWidth(self, 0, 0xAA);
    else
#endif
    GuiArrayWidget_SetColumnWidth(self, 0, 0x73);
    GuiArrayWidget_SetColumnWidth(self, 1, 10);
    GuiTextArrayWidget_SetFont(self, "callout");
    GuiTextArrayWidget_SetTextFormat(self, 0);
    GuiWeaponStats_SetWeaponStats(self, -1);
}
#undef GuiWeaponStats_SetWeaponStats /* merge_units */
static inline void merge_flush_func_00455B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00455B60 */

/* merge_units: begin func_00455BF0 */
#pragma push /* merge_units */
typedef struct FlagByte { unsigned char flag : 1; unsigned char rest : 7; } FlagByte;
typedef struct FlagRow { FlagByte b[16]; } FlagRow;
extern unsigned char* cTeam_team;





/* Clears flag bit 0 of byte [col] in row [row] of the global flag table. */
void TeamDelEnemy_int_int_3(int row, int col)
{
    ((FlagRow*)cTeam_team)[row].b[col].flag = 0;
}
static inline void merge_flush_func_00455BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00455BF0 */

/* merge_units: begin func_00455C20 */
#pragma push /* merge_units */
/* Byte of per-slot flags; bit 0 is the "set" flag. */
typedef struct SlotFlags {
    unsigned char set : 1;
} SlotFlags;






/* Sets flag bit 0 of byte `col` in row `row` of the cTeam_team table. */
void TeamSetEnemy_int_int_3(int row, int col) {
    SlotFlags* flags = (SlotFlags*)(cTeam_team + row * 16 + col);
    flags->set = 1;
}
static inline void merge_flush_func_00455C20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00455C20 */

/* merge_units: begin func_00455C50 */
#pragma push /* merge_units */
#include "grid16_flag_test.h"

DEFINE_GRID16_FLAG_TEST(TeamEnemy_int_int_3, cTeam_team)
static inline void merge_flush_func_00455C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00455C50 */

/* merge_units: begin func_00455CB0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V455 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(char*); };
typedef struct W455 { char pad[0x48]; void* f48; } W455;
extern "C" {
#if 0 /* merge_units */
extern void GuiWidget_onWake(W455*);
#endif /* merge_units */
namespace mu_func_00455CB0 { extern "C" void GuiWidget_onWake(W455*); } /* merge_units */
#define GuiWidget_onWake mu_func_00455CB0::GuiWidget_onWake /* merge_units */

extern char* nGlobalization_GetString_charP(char*);

extern void GuiMLTextWidget_Clear(void*);
extern void GuiMLTextWidget_AddText(void*, char*);
#if 0 /* merge_units */
extern V455* GuiWidget_FindChild_charP(W455*, char*);
#endif /* merge_units */
namespace mu_func_00455CB0 { extern "C" V455* GuiWidget_FindChild_charP(W455*, char*); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_00455CB0::GuiWidget_FindChild_charP /* merge_units */





extern char g_LevelDirName[];
#if 0 /* merge_units */
extern void GuiTextWidget_SetText(V455*, char*, int);
#endif /* merge_units */
namespace mu_func_00455CB0 { extern "C" void GuiTextWidget_SetText(V455*, char*, int); } /* merge_units */
#define GuiTextWidget_SetText mu_func_00455CB0::GuiTextWidget_SetText /* merge_units */


}
extern "C" void GuiBriefingPane_onWake(W455* w) {
    V455* p;
    GuiWidget_onWake(w);
    if (w->f48) {
        char* t = nGlobalization_GetString_charP("level_briefing");
        void* x = w->f48;
        GuiMLTextWidget_Clear(x);
        GuiMLTextWidget_AddText(x, t ? t : D_004C1A38);
    }
    p = GuiWidget_FindChild_charP(w, "label_briefingheader");
    p = (p && p->v20(D_004A7520)) ? p : 0;
    if (p) {
        char* t = nGlobalization_GetString_charP(g_LevelDirName);
        GuiTextWidget_SetText(p, t ? t : g_LevelDirName, 0);
    }
}
#undef GuiWidget_onWake /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
static inline void merge_flush_func_00455CB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00455CB0 */

/* merge_units: begin func_00455DB0 */
#pragma push /* merge_units */
#pragma mpwc_relax on
int GuiWidget_onRender(char * );                            
int GuiMLTextWidget_SetTextColor(int, char *);                          
extern char D_00587D20;
extern char D_00587D30;

void GuiBriefingPane_onRender(char * arg0) {
    char *var_a1;
    int temp_a0;

    temp_a0 = F_(arg0, 0x48, int);
    if (temp_a0 != 0) {
        if (F_(arg0, 0x14, unsigned short) & 4) {
            var_a1 = &D_00587D20;
        } else {
            var_a1 = &D_00587D30;
        }
        GuiMLTextWidget_SetTextColor(temp_a0, var_a1);
    }
    GuiWidget_onRender(arg0);
}
static inline void merge_flush_func_00455DB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00455DB0 */

/* merge_units: begin func_00455E10 */
#pragma push /* merge_units */
#pragma cplusplus on
struct M_455E10 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(void* o);
};
typedef struct Ev_455E10 { unsigned short type; unsigned short b2; char pad4[2]; unsigned short b6; unsigned short btn; } Ev_455E10;
typedef struct O_455E10 { char pad[0x48]; void* f48; } O_455E10;
extern "C" {
extern void* g_Hud;

extern char gGameSystem[];
void GuiMLTextWidget_ScrollUp(void* p, int v);
void GuiMLTextWidget_ScrollDown(void* p, int v);
#if 0 /* merge_units */
M_455E10* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_00455E10 { extern "C" M_455E10* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_00455E10::Gui_Canvas /* merge_units */




#if 0 /* merge_units */
void GuiStartMenu_ReturnToMenu(O_455E10* o);
#endif /* merge_units */
namespace mu_func_00455E10 { extern "C" void GuiStartMenu_ReturnToMenu(O_455E10* o); } /* merge_units */
#define GuiStartMenu_ReturnToMenu mu_func_00455E10::GuiStartMenu_ReturnToMenu /* merge_units */



void cHud_DeactivateObjectiveMenu(void* p);
void cGameSystem_PauseGame(void* p, int v);
int GuiBriefingPane_onInput(O_455E10* o, Ev_455E10* ev);
}
static inline unsigned char Down_455E10(Ev_455E10* e) { unsigned char r = 0; if (e->type == 1 && e->b2 == 0) r = 1; return r; }
static inline unsigned char Btn_455E10(Ev_455E10* e, int b) { unsigned char r = 0; if (Down_455E10(e) && e->btn == b) r = 1; return r; }
static inline unsigned char Plain_455E10(Ev_455E10* e, int b) { unsigned char r = 0; if (Btn_455E10(e, b) && e->b6 == 0) r = 1; return r; }
static inline bool Down2_455E10(Ev_455E10* e) { return e->type == 1 && e->b2 == 0; }
static inline bool Btn2_455E10(Ev_455E10* e, int b) { return Down2_455E10(e) && e->btn == b; }
static inline bool Plain2_455E10(Ev_455E10* e, int b) { return Btn2_455E10(e, b) && e->b6 == 0; }

int GuiBriefingPane_onInput(O_455E10* o, Ev_455E10* ev)
{
    if (Plain_455E10(ev, 0x1000) && o->f48) {
        GuiMLTextWidget_ScrollUp(o->f48, 0);
        return 1;
    }
    if (Plain2_455E10(ev, 0x4000) && o->f48) {
        GuiMLTextWidget_ScrollDown(o->f48, 0);
        return 1;
    }
    if (Plain2_455E10(ev, 0x10)) {
        GuiStartMenu_ReturnToMenu(o);
        return 1;
    }
    if (Plain2_455E10(ev, 0x800)) {
        Gui_Canvas()->v24(o);
        cHud_DeactivateObjectiveMenu(g_Hud);
        cGameSystem_PauseGame(gGameSystem, 0);
        return 1;
    }
    return 0;
}
#undef Gui_Canvas /* merge_units */
#undef GuiStartMenu_ReturnToMenu /* merge_units */
static inline void merge_flush_func_00455E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00455E10 */

/* merge_units: begin func_00456020 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Widget_456020 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual int IsA(void* type); /* +0x58 */
};
typedef struct Panel_456020 {
    char pad0[0x14];
    unsigned short flags;      /* +0x14 */
    char pad16[0x60 - 0x16];
    int m60;                   /* +0x60 */
    char pad64[0x7C - 0x64];
    Widget_456020* m7C;        /* +0x7C */
} Panel_456020;
typedef struct Screen_456020 {
    char pad[0x48];
    Panel_456020* panel;       /* +0x48 */
} Screen_456020;
extern "C" char D_004C19A0[];
#if 0 /* merge_units */
extern "C" char D_004C19B0[];
#endif /* merge_units */
#define D_004C19B0 (*(char (*)[])&D_004C19B0) /* merge_units */

#if 0 /* merge_units */
extern "C" char D_004C19C0[];
#endif /* merge_units */
#define D_004C19C0 (*(char (*)[])&D_004C19C0) /* merge_units */

static void * const dat_00497980[1] = { (void*)D_004C19A0 };
static void * const dat_00497988[3] = { (void*)D_004C19B0, (void*)0x0, (void*)D_004C19C0 };
#if 0 /* merge_units */
extern "C" char D_004AAE20[];
#endif /* merge_units */
#define D_004AAE20 (*(char (*)[])&D_004AAE20) /* merge_units */

#if 0 /* merge_units */
extern "C" char D_004AAE00[];
#endif /* merge_units */
#define D_004AAE00 (*(char (*)[])&D_004AAE00) /* merge_units */

#if 0 /* merge_units */
extern "C" void GuiWidget_onAdd(Screen_456020* self);
#endif /* merge_units */
namespace mu_func_00456020 { extern "C" void GuiWidget_onAdd(Screen_456020* self); } /* merge_units */
#define GuiWidget_onAdd mu_func_00456020::GuiWidget_onAdd /* merge_units */

#if 0 /* merge_units */
extern "C" Widget_456020* GuiWidget_FindChild_charP(Screen_456020* self, int id);
#endif /* merge_units */
namespace mu_func_00456020 { extern "C" Widget_456020* GuiWidget_FindChild_charP(Screen_456020* self, int id); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_00456020::GuiWidget_FindChild_charP /* merge_units */





extern "C" void GuiBriefingPane_onAdd(Screen_456020* self)
{
    Widget_456020* child;
    GuiWidget_onAdd(self);
    child = GuiWidget_FindChild_charP(self, (*(int*)dat_00497980));
    child = (child && child->IsA(D_004AAE20)) ? child : 0;
    self->panel = (Panel_456020*)child;
    if (self->panel) {
        self->panel->m60 = 0;
        child = GuiWidget_FindChild_charP(self, (*(int*)dat_00497988));
        child = (child && child->IsA(D_004AAE00)) ? child : 0;
        self->panel->m7C = child;
        self->panel->flags |= 0x80;
    }
}
#undef D_004C19B0 /* merge_units */
#undef D_004C19C0 /* merge_units */
#undef D_004AAE20 /* merge_units */
#undef D_004AAE00 /* merge_units */
#undef GuiWidget_onAdd /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
static inline void merge_flush_func_00456020(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00456020 */

/* merge_units: begin func_00456100 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

struct Manager {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void Method68(void* obj); /* +0x68 */
};
#if 0 /* merge_units */
extern "C" Manager* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_00456100 { extern "C" Manager* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_00456100::Gui_Canvas /* merge_units */




extern "C" void cHud_DeactivateObjectiveMenu(void* p);
extern "C" void cGameSystem_PauseGame(void* p, int n);



/* Hands self to the manager (virtual +0x68), then cHud_DeactivateObjectiveMenu(g_Hud) and cGameSystem_PauseGame(gGameSystem, 0). */
extern "C" void GuiStartMenu_PopStartMenu(void* self)
{
    Gui_Canvas()->Method68(self);
    cHud_DeactivateObjectiveMenu(g_Hud);
    cGameSystem_PauseGame(gGameSystem, 0);
}
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_00456100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00456100 */

/* merge_units: begin func_00456160 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V4561 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual void v23(void*, int); virtual void v24(void*); };
typedef struct W4561 { char pad[0x10]; int f10; unsigned short flags; short h16; } W4561;
extern "C" {
extern int Gui_Manager(void);
extern W4561* GuiManager_OpenGui(int, char*, char*);


extern void* GuiManager_FindOpenGui(int, char*);
#if 0 /* merge_units */
extern W4561* GuiWidget_FindChild_charP(void*, char*);
#endif /* merge_units */
namespace mu_func_00456160 { extern "C" W4561* GuiWidget_FindChild_charP(void*, char*); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_00456160::GuiWidget_FindChild_charP /* merge_units */



#if 0 /* merge_units */
extern V4561* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_00456160 { extern "C" V4561* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_00456160::Gui_Canvas /* merge_units */



extern char D_004C1AD8[];
extern char D_004C1B00[];
extern char D_004C1B18[];
extern char D_004C1B20[];
extern char D_004C1B28[];
extern char D_004C1B38[];
}
namespace mu_func_00456160 { extern "C" /* merge_units */
void GuiStartMenu_ReturnToMenu(W4561* g) {
    W4561* w = GuiManager_OpenGui(Gui_Manager(), D_004C1AD8, "INGAMENU");
    void* p;
    if (!w) return;
    w->f10 = g->f10;
    {
        int z = g->h16;
        Gui_Canvas()->v24(g);
        Gui_Canvas()->v23(w, z);
    }
    p = GuiManager_FindOpenGui(Gui_Manager(), D_004C1B00);
    if (p) {
        W4561* a = GuiWidget_FindChild_charP(p, D_004C1B18);
        W4561* b = GuiWidget_FindChild_charP(p, D_004C1B20);
        if (a) a->flags |= 2;
        if (b) b->flags |= 2;
    }
    p = GuiManager_FindOpenGui(Gui_Manager(), D_004C1B00);
    if (p) {
        W4561* a = GuiWidget_FindChild_charP(p, D_004C1B28);
        W4561* b = GuiWidget_FindChild_charP(p, D_004C1B38);
        if (a) a->flags |= 2;
        if (b) b->flags |= 2;
    }
}
} /* merge_units */
#define GuiStartMenu_ReturnToMenu mu_func_00456160::GuiStartMenu_ReturnToMenu /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiStartMenu_ReturnToMenu /* merge_units */
static inline void merge_flush_func_00456160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00456160 */

/* merge_units: begin func_004562E0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Pg_4562E0 { char pad[0x10]; int f10; unsigned short flags; };
struct Self_4562E0 { char pad[0x16]; short f16; };
struct Ui_4562E0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void Show(Pg_4562E0* p, int a); virtual void Hide(Self_4562E0* p);
};
extern "C" {
extern void* D_004FFC04;
extern unsigned char g_GameState;
extern unsigned char cDME_m_bIsMultiplayer;


int cGameFrontEnd_PushMessageBox(void* ui, int a, char* b, char* c, Self_4562E0* d, int e REGION_PAL_ARG(int) REGION_KARG(int));
#if 0 /* merge_units */
void* Gui_Manager(void);
#endif /* merge_units */
namespace mu_func_004562E0 { extern "C" void* Gui_Manager(void); } /* merge_units */
#define Gui_Manager mu_func_004562E0::Gui_Manager /* merge_units */




#if 0 /* merge_units */
Pg_4562E0* GuiManager_OpenGui(void* a, char* b, char* c);
#endif /* merge_units */
namespace mu_func_004562E0 { extern "C" Pg_4562E0* GuiManager_OpenGui(void* a, char* b, char* c); } /* merge_units */
#define GuiManager_OpenGui mu_func_004562E0::GuiManager_OpenGui /* merge_units */




#if 0 /* merge_units */
Pg_4562E0* GuiManager_FindOpenGui(void* a, char* b);
#endif /* merge_units */
namespace mu_func_004562E0 { extern "C" Pg_4562E0* GuiManager_FindOpenGui(void* a, char* b); } /* merge_units */
#define GuiManager_FindOpenGui mu_func_004562E0::GuiManager_FindOpenGui /* merge_units */




#if 0 /* merge_units */
Pg_4562E0* GuiWidget_FindChild_charP(Pg_4562E0* a, char* b);
#endif /* merge_units */
namespace mu_func_004562E0 { extern "C" Pg_4562E0* GuiWidget_FindChild_charP(Pg_4562E0* a, char* b); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_004562E0::GuiWidget_FindChild_charP /* merge_units */




#if 0 /* merge_units */
Ui_4562E0* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_004562E0 { extern "C" Ui_4562E0* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_004562E0::Gui_Canvas /* merge_units */




}

extern "C" {
char D_004C1B00[] = "GuiStartMenuBackdrop";
char D_004C1B18[] = REGION_KSEL("buttonx", "buttoncircle");
char D_004C1B20[] = "select";
char D_004C1B28[] = "buttondpad";
char D_004C1B38[] = "navigate";
char D_004C1B48[] = "GuiObjectives";
char D_004C1B58[] = "OBJECTIV";
char D_004C1B68[] = "GuiRadioLog";
char D_004C1B78[] = "RADIOLOG";
char D_004C1B90[] = "GuiBriefingPane";
char D_004C1BA0[] = "BRIEFING";
char D_004C1BB0[] = "GuiEquipmentPane";
char D_004C1BC8[] = "EQUIPNT";
char D_004C1BD0[] = "GuiScoresEquip";
char D_004C1BE0[] = "SCORES";
char D_004C1BE8[] = "SCOREONE";
char D_004C1BF8[] = "GuiGameOptions";
char D_004C1C08[] = "GAMEOPT2";
char D_004C1C18[] = "QuitTitle";
char D_004C1C28[] = "QuitMessage";
}
static inline void ShowButtons(char* a, char* b)
{
    Pg_4562E0* bd = GuiManager_FindOpenGui(Gui_Manager(), D_004C1B00);
    if (bd) {
        Pg_4562E0* x = GuiWidget_FindChild_charP(bd, a);
        Pg_4562E0* y = GuiWidget_FindChild_charP(bd, b);
        if (x) {
            x->flags &= ~2;
        }
        if (y) {
            y->flags &= ~2;
        }
    }
}

extern "C" void GuiStartMenu_ActivateOption(Self_4562E0* self, int which)
{
    Pg_4562E0* pg = 0;
    switch (which) {
    case 0:
        pg = GuiManager_OpenGui(Gui_Manager(), D_004C1B48, D_004C1B58);
        break;
    case 1:
        pg = GuiManager_OpenGui(Gui_Manager(), D_004C1B68, D_004C1B78);
        break;
    case 2:
        pg = GuiManager_OpenGui(Gui_Manager(), D_004C1B90, D_004C1BA0);
        ShowButtons(D_004C1B18, D_004C1B20);
        break;
    case 3:
        pg = GuiManager_OpenGui(Gui_Manager(), D_004C1BB0, D_004C1BC8);
        break;
    case 4:
        if (cDME_m_bIsMultiplayer) {
            pg = GuiManager_OpenGui(Gui_Manager(), D_004C1BD0, D_004C1BE0);
        } else {
            pg = GuiManager_OpenGui(Gui_Manager(), D_004C1BD0, D_004C1BE8);
        }
        ShowButtons(D_004C1B28, D_004C1B38);
        break;
    case 5:
        pg = GuiManager_OpenGui(Gui_Manager(), D_004C1BF8, D_004C1C08);
        break;
#if REGION_KOR
    case 6: /* Korean: "restart" entry (box id 1); quit moves to 7 */
        if (g_GameState != 0x13 && g_GameState != 0x14) {
            char* t = nGlobalization_GetString_charP("RestartTitle");
            char* m = nGlobalization_GetString_charP("RestartMessage");
            if (t && m) {
                cGameFrontEnd_PushMessageBox(D_004FFC04, 5, t, m, self, 1, 0);
            }
        }
        break;
#endif
    case REGION_KSEL(6, 7):
        if (g_GameState != 0x13 && g_GameState != 0x14) {
            char* t = nGlobalization_GetString_charP(D_004C1C18);
            char* m = nGlobalization_GetString_charP(D_004C1C28);
            if (t && m) {
                cGameFrontEnd_PushMessageBox(D_004FFC04, 5, t, m, self, 0 REGION_PAL_ARG(0) REGION_KARG(0));
            }
        }
        break;
    }
    if (pg) {
        int prev;
        pg->f10 = which;
        pg->flags |= 0x80;
        prev = self->f16;
        Gui_Canvas()->Hide(self);
        Gui_Canvas()->Show(pg, prev);
    }
}
#undef Gui_Manager /* merge_units */
#undef GuiManager_OpenGui /* merge_units */
#undef GuiManager_FindOpenGui /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_004562E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004562E0 */

/* merge_units: begin func_00456600 */
#pragma push /* merge_units */
#pragma cplusplus on
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on


struct VC00456600 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(...); };
extern "C" {
#if 0 /* merge_units */
int GuiTextWidget_SetText(...);
#endif /* merge_units */
namespace mu_func_00456600 { extern "C" int GuiTextWidget_SetText(...); } /* merge_units */
#define GuiTextWidget_SetText mu_func_00456600::GuiTextWidget_SetText /* merge_units */
                   
#if 0 /* merge_units */
void **GuiWidget_FindChild_charP(...);
#endif /* merge_units */
namespace mu_func_00456600 { extern "C" void **GuiWidget_FindChild_charP(...); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_00456600::GuiWidget_FindChild_charP /* merge_units */
                          
#if 0 /* merge_units */
int sprintf(...);
#endif /* merge_units */
namespace mu_func_00456600 { extern "C" int sprintf(...); } /* merge_units */
#define sprintf mu_func_00456600::sprintf /* merge_units */

                           
#if 0 /* merge_units */
extern int D_004A7520;
#endif /* merge_units */
#define D_004A7520 (*(int*)&D_004A7520) /* merge_units */


#if 0 /* merge_units */
extern int D_004C1A38;
#endif /* merge_units */
#define D_004C1A38 (*(int*)&D_004C1A38) /* merge_units */


}
extern "C" void GuiStartMenu_SetCurrentOption(int arg0, int arg1) {
    int sp30[4];
    int temp_v0;
    void **var_s0;

    F_(arg0, REGION_KSEL(0xB0, 0xB4), int) = arg1;
    var_s0 = GuiWidget_FindChild_charP(arg0, ((int*)"label_to_map"));
    var_s0 = ((var_s0 != NULL) && (((VC00456600 *)(var_s0))->v20(&D_004A7520) != 0)) ? var_s0 : NULL;
    if (var_s0 != NULL) {
        sprintf(sp30, ((int*)"StartMenuOpt%d"), arg1);
        temp_v0 = (int)nGlobalization_GetString_charP((char*)sp30);
        if (temp_v0 != NULL) {
            GuiTextWidget_SetText(var_s0, temp_v0, 0);
            return;
        }
        GuiTextWidget_SetText(var_s0, &D_004C1A38, 0);
    }
}
#undef GuiTextWidget_SetText /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef sprintf /* merge_units */
#undef D_004A7520 /* merge_units */
#undef D_004C1A38 /* merge_units */
static inline void merge_flush_func_00456600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00456600 */

/* merge_units: begin func_004566D0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct Ev_4566D0 { unsigned short type; unsigned short b2; char pad4[2]; unsigned short b6; unsigned short btn; } Ev_4566D0;
typedef struct Sel_4566D0 { char pad[0x1C]; void* f1C; } Sel_4566D0;
typedef struct Mgr_4566D0 { char pad[0x20]; Sel_4566D0* sel; } Mgr_4566D0;
typedef struct O_4566D0 { char pad[REGION_KSEL(0xAC, 0xB0)]; void* fAC; } O_4566D0;
extern "C" {

extern unsigned char D_004FFBB7;
#if 0 /* merge_units */
Mgr_4566D0* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_004566D0 { extern "C" Mgr_4566D0* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_004566D0::Gui_Canvas /* merge_units */


int GuiObjectives_onInput(O_4566D0* o, Ev_4566D0* ev);
int GuiStartMenu_onInput(O_4566D0* o, Ev_4566D0* ev);
}
static inline bool Down2_4566D0(Ev_4566D0* e) { return e->type == 1 && e->b2 == 0; }
static inline bool Btn2_4566D0(Ev_4566D0* e, int b) { return Down2_4566D0(e) && e->btn == b; }
static inline bool Plain2_4566D0(Ev_4566D0* e, int b) { return Btn2_4566D0(e, b) && e->b6 == 0; }

int GuiStartMenu_onInput(O_4566D0* o, Ev_4566D0* ev)
{
    if (Plain2_4566D0(ev, 0x10) && Gui_Canvas()->sel->f1C == o->fAC) {
        cHud_DeactivateObjectiveMenu(g_Hud);
        if (D_004FFBB7)
            cGameSystem_PauseGame(gGameSystem, 0);
        return 1;
    }
    if (Plain2_4566D0(ev, 0x800)) {
        cHud_DeactivateObjectiveMenu(g_Hud);
        if (D_004FFBB7)
            cGameSystem_PauseGame(gGameSystem, 0);
        return 1;
    }
    return GuiObjectives_onInput(o, ev);
}
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_004566D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004566D0 */

/* merge_units: begin func_00456830 */
#pragma push /* merge_units */
#pragma cplusplus on
struct VObj45 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(void*); };
struct Ev45 { char p[0x10]; int id; };
struct Mgr45 { char p[0x20]; Ev45* sel; };
struct W456830 { char p[REGION_KSEL(0xB0, 0xB4)]; int id; };
extern "C" {
extern char D_004C1C60[];
extern char D_004C1C70[];

#if 0 /* merge_units */
extern int g_Hud;
#endif /* merge_units */
#define g_Hud (*(int*)&g_Hud) /* merge_units */


#if 0 /* merge_units */
VObj45* GuiWidget_FindChild_charP(W456830*, char*);
#endif /* merge_units */
namespace mu_func_00456830 { extern "C" VObj45* GuiWidget_FindChild_charP(W456830*, char*); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_00456830::GuiWidget_FindChild_charP /* merge_units */


#if 0 /* merge_units */
void GuiTextWidget_SetText(VObj45*, char*, int);
#endif /* merge_units */
namespace mu_func_00456830 { extern "C" void GuiTextWidget_SetText(VObj45*, char*, int); } /* merge_units */
#define GuiTextWidget_SetText mu_func_00456830::GuiTextWidget_SetText /* merge_units */


#if 0 /* merge_units */
Mgr45* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_00456830 { extern "C" Mgr45* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_00456830::Gui_Canvas /* merge_units */


#if 0 /* merge_units */
void GuiStartMenu_ActivateOption(W456830*, int);
#endif /* merge_units */
namespace mu_func_00456830 { extern "C" void GuiStartMenu_ActivateOption(W456830*, int); } /* merge_units */
#define GuiStartMenu_ActivateOption mu_func_00456830::GuiStartMenu_ActivateOption /* merge_units */


#if 0 /* merge_units */
void cHud_DeactivateObjectiveMenu(int);
#endif /* merge_units */
namespace mu_func_00456830 { extern "C" void cHud_DeactivateObjectiveMenu(int); } /* merge_units */
#define cHud_DeactivateObjectiveMenu mu_func_00456830::cHud_DeactivateObjectiveMenu /* merge_units */


void cGameSystem_Restart(void*, int);
void cGameSystem_PauseGame(void*, int);
int GuiObjectives_onMessage(W456830*, Ev45*, int, int, int);
}

extern "C" int GuiStartMenu_onMessage(W456830* self, Ev45* ev, int code, int a3, int a4)
{
    unsigned short c = code;
    if (c == 0) {
        int id = ev->id;
        if (id != -1) {
            VObj45* o;
            char buf[16];
            self->id = id;
            o = GuiWidget_FindChild_charP(self, D_004C1C60);
            o = (o != 0 && o->v20(D_004A7520) != 0) ? o : 0;
            if (o) {
                char* s;
                sprintf(buf, D_004C1C70, id);
                s = nGlobalization_GetString_charP(buf);
                if (s) GuiTextWidget_SetText(o, s, 0);
                else GuiTextWidget_SetText(o, D_004C1A38, 0);
            }
            return 1;
        }
    }
    if (c == 2) {
        int x; if (Gui_Canvas()->sel) x = Gui_Canvas()->sel->id; else {
            asm { .set reorder } /* barrier: keeps the else block out of the beqz delay slot */
            x = -1;
        }
        if (x != -1) {
            GuiStartMenu_ActivateOption(self, x);
            return 1;
        }
    }
    /* Korean: answer 1 restarts too (restart kind 1 instead of 2) */
    if (c == 0x1A && REGION_KSEL(a3 == 0, (a3 == 0 || a3 == 1))) {
        if (g_GameState != 0x13 && g_GameState != 0x14) {
            cHud_DeactivateObjectiveMenu(g_Hud);
            cGameSystem_Restart(gGameSystem, REGION_KSEL(2, a3 == 0 ? 2 : 1));
            cGameSystem_PauseGame(gGameSystem, 0);
        }
        return 1;
    }
    return GuiObjectives_onMessage(self, ev, code, a3, a4);
}
#undef g_Hud /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
#undef Gui_Canvas /* merge_units */
#undef GuiStartMenu_ActivateOption /* merge_units */
#undef cHud_DeactivateObjectiveMenu /* merge_units */
static inline void merge_flush_func_00456830(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00456830 */

/* merge_units: begin func_00456A30 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Address lies before GuiSubTitleDisplay.cc (starts 0x00457AA0).
 */

#include "loose05_types.h"

extern int GuiWidget_onSleep(void* self);

/* Shutdown: base shutdown, then clears the handle at +0x10. */
int GuiStartMenu_onSleep(GuiWidget* self) {
    int ret;

    ret = GuiWidget_onSleep(self);
    self->unk10 = -1;
    return ret;
}
static inline void merge_flush_func_00456A30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00456A30 */

/* merge_units: begin func_00456A60 */
#pragma push /* merge_units */
int GuiWidget_FindFirstFocus(void);
typedef struct S456 { char pad[0x10]; int idx; char pad2[0x7C]; int tab[1]; } S456;
int GuiStartMenu_FindFirstFocus(S456 *p) {
    int i = p->idx;
    if (i != -1) {
        int r = p->tab[i];
        p->idx = -1;
        return r;
    }
    return GuiWidget_FindFirstFocus();
}
static inline void merge_flush_func_00456A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00456A60 */

/* merge_units: begin func_00456AB0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct VObj_456AB0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(void*); };
struct C_456AB0 { char p[0x14]; unsigned short flags; };
struct W_456AB0 { char p[0x10]; int focus; char p14[0x8C - 0x14]; C_456AB0* f8C; void* items[REGION_KSEL(8, 9)]; int id; };
extern "C" {
#if REGION_KOR

}
static inline void KSetGrey_456AB0(C_456AB0* w, bool on) { if (on) w->flags |= 4; else w->flags &= ~4; }
extern "C" {
#endif
void GuiObjectives_onWake(W_456AB0*);
#if 0 /* merge_units */
VObj_456AB0* GuiWidget_FindChild_charP(W_456AB0*, char*);
#endif /* merge_units */
namespace mu_func_00456AB0 { extern "C" VObj_456AB0* GuiWidget_FindChild_charP(W_456AB0*, char*); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_00456AB0::GuiWidget_FindChild_charP /* merge_units */



#if 0 /* merge_units */
void GuiTextWidget_SetText(VObj_456AB0*, char*, int);
#endif /* merge_units */
namespace mu_func_00456AB0 { extern "C" void GuiTextWidget_SetText(VObj_456AB0*, char*, int); } /* merge_units */
#define GuiTextWidget_SetText mu_func_00456AB0::GuiTextWidget_SetText /* merge_units */



#if 0 /* merge_units */
void* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_00456AB0 { extern "C" void* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_00456AB0::Gui_Canvas /* merge_units */


void GuiCanvas_SetFocus(void*, void*);
}

extern "C" void GuiStartMenu_onWake(W_456AB0* self)
{
    VObj_456AB0* o;
    char buf[16];
    GuiObjectives_onWake(self);
    self->id = 0;
    o = GuiWidget_FindChild_charP(self, D_004C1C60);
    o = (o != 0 && o->v20(D_004A7520) != 0) ? o : 0;
    if (o) {
        char* s;
        sprintf(buf, D_004C1C70, 0);
        s = nGlobalization_GetString_charP(buf);
        if (s) GuiTextWidget_SetText(o, s, 0);
        else GuiTextWidget_SetText(o, D_004C1A38, 0);
    }
    if (self->focus != -1)
        GuiCanvas_SetFocus(Gui_Canvas(), self->items[self->focus]);
    if (self->f8C) {
        if (D_004FFBB7) self->f8C->flags |= 2;
        else self->f8C->flags &= ~2;
    }
#if REGION_KOR
    /* Korean: the press label is shown, and item 6 is greyed out outside multiplayer */
    {
        C_456AB0* w;
        if ((w = (C_456AB0*)GuiWidget_FindChild_charP(self, "label_press")) != 0) w->flags &= ~2;
    }
    if (self->items[6]) KSetGrey_456AB0((C_456AB0*)self->items[6], !cDME_m_bIsMultiplayer);
#endif
}
#undef GuiWidget_FindChild_charP /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_00456AB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00456AB0 */

/* merge_units: begin func_00456BF0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct LNode { LNode* prev; LNode* next; int* obj; };
struct O456 {
    char pad[0x8C]; void* f8C; void* arr[REGION_KSEL(7, 8)]; char* acc; int fB0;
};

extern "C" {
extern char* D_00497960;
extern char* D_00497978;
void std_list_deleter_voidPtr_begin_void(void*, void*);
void cLListIterator_GuiWidgetPtr_ctor_listR(void*, void*);
void std_list_GuiWidgetPtr_end(void*, void*);
void std_list_GuiWidgetPtr_generic_iterator_ctor(void*, void*);
void GuiObjectives_onAdd(void*);
#if 0 /* merge_units */
void GuiTextWidget_SetText(void*, char*, int);
#endif /* merge_units */
namespace mu_func_00456BF0 { extern "C" void GuiTextWidget_SetText(void*, char*, int); } /* merge_units */
#define GuiTextWidget_SetText mu_func_00456BF0::GuiTextWidget_SetText /* merge_units */

void GuiStartMenu_onAdd(O456* o);
}

void GuiStartMenu_onAdd(O456* o)
{
    LNode* end;
    LNode* it;
    int a;
    int t;
    char buf[16];
    GuiWidgetV* w;

    o->acc = (char*)GuiWidget_FindChild_charP(o, D_00497960);
    if (o->acc) {
        int i = 0;
        LNode* n;
        std_list_deleter_voidPtr_begin_void(&a, o->acc + 0x28);
        std_list_GuiWidgetPtr_generic_iterator_ctor(&it, &a);
        n = it;
        while ((std_list_GuiWidgetPtr_end(&t, o->acc + 0x28), cLListIterator_GuiWidgetPtr_ctor_listR(&end, &t), n != end) && i < REGION_KSEL(7, 8)) {
            n->obj[4] = i;
            o->arr[i] = n->obj;
            i++;
            n = n->next;
        }
    }
    o->f8C = GuiWidget_FindChild_charP(o, D_00497978);
    GuiObjectives_onAdd(o);
    o->fB0 = 0;
    w = GuiFindAs(o, D_004C1C60, D_004A7520);
    if (w) {
        char* s;
        sprintf(buf, D_004C1C70, 0);
        s = nGlobalization_GetString_charP(buf);
        if (s) GuiTextWidget_SetText(w, s, 0);
        else GuiTextWidget_SetText(w, D_004C1A38, 0);
    }
}
#undef GuiTextWidget_SetText /* merge_units */
static inline void merge_flush_func_00456BF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00456BF0 */

/* merge_units: begin func_00456D90 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Address lies before GuiSubTitleDisplay.cc (starts 0x00457AA0); gui widget code.
 */


/* vtable */
extern void GuiObjectives_onAdvanceTime();
extern void GuiWidget_FindPrevFocus();
extern void GuiWidget_FindNextFocus();
extern void GuiWidget_FindLastFocus();
extern void GuiWidget_onAction();
extern void GuiWidget_onLoseFocus();
extern void GuiWidget_onGainFocus();
#if 0 /* merge_units */
extern void GuiWidget_onRender();
#endif /* merge_units */

extern void GuiWidget_onDeactivate();
extern void GuiWidget_onActivate();
extern void GuiWidget_onRemove();
extern void GuiWidget_Load();
#if 0 /* merge_units */
extern void GuiStartMenu_onInput();
#endif /* merge_units */

#if 0 /* merge_units */
extern void GuiStartMenu_onMessage();
#endif /* merge_units */

#if 0 /* merge_units */
extern void GuiStartMenu_onSleep();
#endif /* merge_units */

#if 0 /* merge_units */
extern void GuiStartMenu_FindFirstFocus();
#endif /* merge_units */

#if 0 /* merge_units */
extern void GuiStartMenu_onWake();
#endif /* merge_units */

#if 0 /* merge_units */
extern void GuiStartMenu_onAdd();
#endif /* merge_units */


extern void GuiStartMenu_dtor();
extern void GuiStartMenu_GetClassName();
extern void GuiStartMenu_IsClass();
#if REGION_KOR
extern void GuiObjectives_onRender(void* self);
#endif
void * const D_004E1430[24] = { (void*)0x0, (void*)0x0, (void*)GuiStartMenu_dtor, (void*)GuiStartMenu_onAdd, (void*)GuiWidget_onRemove, (void*)GuiWidget_onActivate, (void*)GuiWidget_onDeactivate, (void*)GuiStartMenu_onWake, (void*)GuiStartMenu_onSleep, (void*)GuiWidget_onGainFocus, (void*)GuiWidget_onLoseFocus, (void*)GuiStartMenu_onInput, (void*)REGION_KSEL(GuiWidget_onRender, GuiObjectives_onRender), (void*)GuiWidget_onAction, (void*)GuiObjectives_onAdvanceTime, (void*)GuiStartMenu_onMessage, (void*)GuiWidget_Load, (void*)GuiStartMenu_FindFirstFocus, (void*)GuiWidget_FindLastFocus, (void*)GuiWidget_FindNextFocus, (void*)GuiWidget_FindPrevFocus, (void*)GuiStartMenu_GetClassName, (void*)GuiStartMenu_IsClass, (void*)0x0 };
extern int GuiObjectives_ctor(void* self, int a1, int a2);

/* Constructor: base built by GuiObjectives_ctor, fields cleared, flag bit 5 cleared. */
GuiWidget456D90* GuiStartMenu_ctor(GuiWidget456D90* self) {
    GuiObjectives_ctor(self, 1, 1);
    self->vtable = ((char*)D_004E1430);
    self->unk90 = 0;
    self->unk94 = 0;
    self->unk98 = 0;
    self->unk9C = 0;
    self->unkA0 = 0;
    self->unkA4 = 0;
    self->unkA8 = 0;
#if REGION_KOR
    *(int*)((char*)self + 0xAC) = 0;
#endif
    self->flags &= ~0x20;
    return self;
}
static inline void merge_flush_func_00456D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00456D90 */

/* merge_units: begin func_00456E00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

/* Derived destructor: restore vtable, run base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(GuiObjectives_dtor_2, D_004DF5C0, GuiWidget_dtor)
static inline void merge_flush_func_00456E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00456E00 */

/* merge_units: begin func_00456E60 */
#pragma push /* merge_units */
int cSystemContainer_GetSystem(int *, int *);                       
int SoundMgr_SetGroupsPaused(int, int);                            
int cInfoBar_SetVisible(int, int);                            
#if 0 /* merge_units */
int GuiWidget_onSleep(int);
#endif /* merge_units */
                               
extern int cGameSound_mSystemName;
#if 0 /* merge_units */
extern int gGameSystem;
#endif /* merge_units */
#define gGameSystem (*(int*)&gGameSystem) /* merge_units */

#if 0 /* merge_units */
extern int g_Hud;
#endif /* merge_units */
#define g_Hud (*(int*)&g_Hud) /* merge_units */


void GuiStartMenuBackdrop_OnSleep(int arg0) { extern int GuiWidget_onSleep(int); /* merge_units */
    if (cDME_m_bIsMultiplayer == 0) {
        SoundMgr_SetGroupsPaused(cSystemContainer_GetSystem(&gGameSystem, &cGameSound_mSystemName), 0);
    }
    cInfoBar_SetVisible(g_Hud + 0x100, 1);
    GuiWidget_onSleep(arg0);
}
#undef gGameSystem /* merge_units */
#undef g_Hud /* merge_units */
static inline void merge_flush_func_00456E60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00456E60 */

/* merge_units: begin func_00456ED0 */
#pragma push /* merge_units */
#define gGameSystem (*(int*)&gGameSystem) /* merge_units */
#define g_Hud (*(int*)&g_Hud) /* merge_units */
                            
#if 0 /* merge_units */
int GuiWidget_onWake(int);
#endif /* merge_units */


void GuiStartMenuBackdrop_OnWake(int arg0) { extern int GuiWidget_onWake(int); /* merge_units */
    if (cDME_m_bIsMultiplayer == 0) {
        SoundMgr_SetGroupsPaused(cSystemContainer_GetSystem(&gGameSystem, &cGameSound_mSystemName), 1);
    }
    cInfoBar_SetVisible(g_Hud + 0x100, 0);
    GuiWidget_onWake(arg0);
}
#undef gGameSystem /* merge_units */
#undef g_Hud /* merge_units */
static inline void merge_flush_func_00456ED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00456ED0 */

/* merge_units: begin func_00456F40 */
#pragma push /* merge_units */
extern int GuiWidget_onMessage(GuiWidget456D90* self, void* sender, int message);

/* Consume message 16 for values 2 and 3; defer other messages to the base. */
int GuiStartMenuBackdrop_OnEvent(GuiWidget456D90* self, void* sender, int message, int value) {
    if ((message & 0xFFFF) == 16 && (value == 2 || value == 3)) {
        return 1;
    }
    return GuiWidget_onMessage(self, sender, message);
}
static inline void merge_flush_func_00456F40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00456F40 */

/* merge_units: begin func_00456F90 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V456 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(char*); };
extern "C" {
#if 0 /* merge_units */
extern void GuiWidget_onAdd(void*);
#endif /* merge_units */
namespace mu_func_00456F90 { extern "C" void GuiWidget_onAdd(void*); } /* merge_units */
#define GuiWidget_onAdd mu_func_00456F90::GuiWidget_onAdd /* merge_units */

#if 0 /* merge_units */
extern V456* GuiWidget_FindChild_charP(void*, char*);
#endif /* merge_units */
namespace mu_func_00456F90 { extern "C" V456* GuiWidget_FindChild_charP(void*, char*); } /* merge_units */
#define GuiWidget_FindChild_charP mu_func_00456F90::GuiWidget_FindChild_charP /* merge_units */


extern int cGameSystem_GetAgentData(char*, int);
extern char* cAgentData_GetUserName(int);
#if 0 /* merge_units */
extern void GuiTextWidget_SetText(V456*, char*, int);
#endif /* merge_units */
namespace mu_func_00456F90 { extern "C" void GuiTextWidget_SetText(V456*, char*, int); } /* merge_units */
#define GuiTextWidget_SetText mu_func_00456F90::GuiTextWidget_SetText /* merge_units */


}
extern "C" void GuiStartMenuBackdrop_onAdd(void* w) {
    V456* p;
    GuiWidget_onAdd(w);
    p = GuiWidget_FindChild_charP(w, "value_agentname");
    p = (p && p->v20(D_004A7520)) ? p : 0;
    if (p) {
        char* s = cAgentData_GetUserName(cGameSystem_GetAgentData(gGameSystem, -1));
        GuiTextWidget_SetText(p, s ? s : D_004C1A38, 0);
    }
}
#undef GuiWidget_onAdd /* merge_units */
#undef GuiWidget_FindChild_charP /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
static inline void merge_flush_func_00456F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00456F90 */

/* merge_units: begin GuiStartMenu_SetNavigateButtonsActive */
#pragma push /* merge_units */
#include "GuiGameScreen_types.h"

#if 0 /* merge_units */
extern void* Gui_Manager(void);
#endif /* merge_units */

#if 0 /* merge_units */
extern void* GuiManager_FindOpenGui(void* manager, const char* name);
#endif /* merge_units */

#if 0 /* merge_units */
extern GuiGameChild* GuiWidget_FindChild_charP(void* parent, const char* name);
#endif /* merge_units */


static inline void set_active(GuiGameChild* widget, int active)
{
    if (widget) {
        if (active)
            widget->flags |= 2;
        else
            widget->flags &= ~2;
    }
}

/* Toggle the first pair of named widgets when their parent is available. */
void GuiStartMenu_SetNavigateButtonsActive(int active)
{ extern void* Gui_Manager(void); extern void* GuiManager_FindOpenGui(void* manager, const char* name); extern GuiGameChild* GuiWidget_FindChild_charP(void* parent, const char* name); /* merge_units */
    void* parent = GuiManager_FindOpenGui(Gui_Manager(), D_004C1B00);
    if (parent) {
        GuiGameChild* first = GuiWidget_FindChild_charP(parent, D_004C1B28);
        GuiGameChild* second = GuiWidget_FindChild_charP(parent, D_004C1B38);
        set_active(first, active);
        set_active(second, active);
    }
}

/* Toggle the second pair of named widgets when their parent is available. */
void GuiStartMenu_SetSelectButtonsActive(int active)
{ extern void* Gui_Manager(void); extern void* GuiManager_FindOpenGui(void* manager, const char* name); extern GuiGameChild* GuiWidget_FindChild_charP(void* parent, const char* name); /* merge_units */
    void* parent = GuiManager_FindOpenGui(Gui_Manager(), D_004C1B00);
    if (parent) {
        GuiGameChild* first = GuiWidget_FindChild_charP(parent, D_004C1B18);
        GuiGameChild* second = GuiWidget_FindChild_charP(parent, D_004C1B20);
        set_active(first, active);
        set_active(second, active);
    }
}
static inline void merge_flush_GuiStartMenu_SetNavigateButtonsActive(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiStartMenu_SetNavigateButtonsActive */
