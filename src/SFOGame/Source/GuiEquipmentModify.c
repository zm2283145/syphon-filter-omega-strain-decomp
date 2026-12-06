/*
 * SFOGame/Source/GuiEquipmentModify: 6 files, 002BCAF0-002BD560
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_002BCAF0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

char D_004AC7F0[] = "GuiEquipmentModify";   /* "GuiEquipmentModify" */
extern int sceNetcnfifDeleteCallbackThread(void);

int sceNetcnfifDeleteMc2Thread(void) {
    sceNetcnfifDeleteCallbackThread();
    return 0;
}

/* Class name getter: "GuiEquipmentModify". */
char* GuiEquipmentModify_GetClassName(void) {
    return D_004AC7F0;
}
static inline void merge_flush_func_002BCAF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002BCAF0 */

/* merge_units: begin func_002BCB20 */
#pragma push /* merge_units */
/* "GuiEquipmentModify" */
/* strcmp */
extern int strcmp(const char* a, const char* b);

/* GuiEquipmentModify::IsA: returns 1 if the given class name is "GuiEquipmentModify". */
int GuiEquipmentModify_IsClass(void* self, const char* name)
{
    return strcmp("GuiEquipmentModify", name) == 0;
}
static inline void merge_flush_func_002BCB20(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002BCB20 */

/* merge_units: begin func_002BCB50 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "gui_grid_types.h"
#include "gui_widget_vslots.h"
struct Item { char pad[0x40A]; short unk40A; };
struct Slots { char pad[0x2410]; Item* unk2410; Item* unk2414; char pad2418[8]; Item* unk2420; };
struct Agent { char pad0[0x2470]; Item* unk2470; Item* unk2474; char pad2478[0x3524-0x2478]; void* unk3524; };
struct Widget : GuiWidgetV { char pad4[0x10]; unsigned short unk14; };
struct Screen { char pad0[0x48]; Agent* unk48; Agent* unk4C; char pad50[0x34]; int unk84; int unk88; int unk8C; int unk90; Widget* unk94; char pad98[0x34]; Widget* unkCC; char padD0[0x2C]; int unkFC; };
struct Stack { char pad0[0x20]; Widget* unk20; };
extern "C" {
void cGameFrontEnd_PushMessageBox(void*,int,char*,char*,void* =0,int=0 REGION_PAL_ARG(int = 0) REGION_KARG(int = 0));
void cGameSystem_SendAgentData(void*,int,int);
void GuiCanvas_SetFocus(Stack*,Widget*);
void GuiCanvas_Transition(Stack*,Screen*,void*);
void* Gui_Manager();
Stack* Gui_Canvas();
char* nGlobalization_GetString_charP(char*);
void cJoystick_Poll(void*);
void cWeapon_Add(void*,short,int,int,int=1,int=0);
void cWeapon_DrawWeapon_eWpnSlot(void*,int);
void cWeapon_StoreWeapon_void(void*);
void cWeapon_RemoveWeapon(void*,int,int,int,int=0);
int cWeapon_GetWeaponSlot(short);
void* GuiManager_OpenGui(void*,char*,char*);
void GuiWidget_SendMessage(void*,void*,int,int,int=0);
extern signed char D_00489D62[];
extern char D_004A9870[],D_004AC2B0[],D_004AC2C8[],D_004AC2D0[],D_004AC2E0[],D_004AC2F0[],D_004AC300[],D_004AC310[],D_004AC320[],D_004AC330[],D_004AC340[],D_004AC350[],D_004AC360[],g_Game[],D_0055A300[];
extern void* D_004FFC04;
extern signed char g_LoadoutPending;
extern unsigned char g_IsMultiplayer;
}
// Return an integer short-circuit result without a final byte conversion.
#pragma push
#pragma bool off
static inline int Press(GuiGridInput*p,int button) { return p->type==1 && p->device==0 && p->button==button && p->action==0; }
#pragma pop
extern "C" int GuiEquipmentModify_onInput(Screen* arg0, GuiGridInput* arg1) {
    void* temp_s0;
    char* temp_s0_2;
    int temp_v0_6;
    char* temp_v0_8;
    Item* temp_v1_2;
    int temp_v1_3;
    int temp_v1_6;
    bool var_t0;
    bool var_a3;
    void* var_s0_2;
    int var_s2;
    int var_s1;
    unsigned char var_a2;
    int var_v0;
    int var_v0_2;
    int var_v0_3;
    signed char *var_s0;
    unsigned short temp_a0;
    Widget* temp_v1_5;
    Widget* var_s0_3;
    Widget* var_s0_4;
    Agent* temp_a0_2;
    Item* temp_v0_5;
    Item* temp_v0_7;
    Widget* temp_v1_4;
    Widget* temp_v1_7;
    Widget* temp_v1_8;

    var_t0 = 0;
    var_a3 = 0;
    temp_a0 = arg1->type;
    var_a2 = 0;
    if ((temp_a0 == 1) && (arg1->device == 0)) {
        var_a2 = 1;
    }
    if ((var_a2) && (arg1->button == 0x80)) {
        var_a3 = 1;
    }
    if ((var_a3) && (arg1->action == 0)) {
        var_t0 = 1;
    }
    if (var_t0) {
        Agent* temp_v0 = arg0->unk4C;
        Slots* firstSlots;
        Item* temp_v1 = temp_v0->unk2470;
        firstSlots=(Slots*)((int)temp_v0+0x60);
        if (temp_v1 != 0) {
            int temp_v0_2 = arg0->unkFC;
            if (temp_v0_2 != 0) {
                ((Slots*)((temp_v0_2 << 2) + (int)firstSlots))->unk2410 = temp_v1;
                arg0->unk4C->unk2470 = 0;
                Agent* temp_v0_3 = arg0->unk4C;
                Slots* secondSlots=(Slots*)((int)temp_v0_3+0x60);
                Item* temp_v0_4 = temp_v0_3->unk2474;
                if (temp_v0_4 != 0) {
                    secondSlots->unk2420 = temp_v0_4;
                    arg0->unk4C->unk2474 = 0;
                }
            }
        }
        cWeapon_StoreWeapon_void(arg0->unk48->unk3524);
        var_s2 = 2;
        var_s1 = 8;
        var_s0 = D_00489D62;
        do {
            temp_a0_2 = arg0->unk48;
            temp_v1_2 = ((Slots*)((int)((Slots*)((int)temp_a0_2+0x60)) + var_s1))->unk2410;
            if (((Agent*)(var_s1 + (int)arg0->unk4C))->unk2470 != temp_v1_2) {
                if (temp_v1_2 != 0) {
                    cWeapon_RemoveWeapon(temp_a0_2->unk3524, *var_s0, 0, 0);
                }
                temp_v0_5 = ((Slots*)((int)((Slots*)((int)arg0->unk4C+0x60)) + var_s1))->unk2410;
                if (temp_v0_5 != 0) {
                    cWeapon_Add(arg0->unk48->unk3524, temp_v0_5->unk40A, 1, 0);
                }
            }
            var_s2 += 1;
            var_s1 += 4;
            var_s0 += 1;
        } while (var_s2 < 0xA);
        temp_v0_6 = arg0->unkFC;
        if (temp_v0_6 != 0) {
            // Preserve index evaluation before the actor pointer read.
            int off=temp_v0_6*4;
            Agent* agent=*(Agent* volatile*)&arg0->unk4C;
            temp_v0_7=((Slots*)(off+((int)agent+0x60)))->unk2410;
            if (temp_v0_7 != 0) {
                cWeapon_DrawWeapon_eWpnSlot(arg0->unk48->unk3524, cWeapon_GetWeaponSlot(temp_v0_7->unk40A));
            }
        }
        var_s0_2 = 0;
        if (g_IsMultiplayer != 0) {
            var_s0_2 = GuiManager_OpenGui(Gui_Manager(), D_004AC2B0, D_004AC2C8);
        } else {
            g_LoadoutPending = 0;
            cJoystick_Poll(D_0055A300);
        }
        GuiCanvas_Transition(Gui_Canvas(), arg0, var_s0_2);
        cGameSystem_SendAgentData(g_Game, 0, 0);
        return 1;
    }
    var_v0 = Press(arg1,0x10);
    if (var_v0 != 0) {
        if (g_IsMultiplayer != 0) {
            temp_s0 = GuiManager_OpenGui(Gui_Manager(), D_004AC2B0, D_004AC2C8);
            GuiCanvas_Transition(Gui_Canvas(), arg0, temp_s0);
            cGameSystem_SendAgentData(g_Game, 0, 0);
            return 1;
        }
        temp_s0_2 = nGlobalization_GetString_charP(D_004AC2D0);
        temp_v0_8 = nGlobalization_GetString_charP(D_004AC2E0);
        if ((temp_s0_2 != 0) && (temp_v0_8 != 0)) {
            cGameFrontEnd_PushMessageBox(D_004FFC04, 5, temp_s0_2, temp_v0_8,arg0 REGION_PAL_ARG(0) REGION_KARG(0));
        }
        return 1;
    }
    var_v0_2 = Press(arg1,0x8000);
    if (var_v0_2 != 0) {
        temp_v1_3 = arg0->unk84;
        var_s0_3 = 0;
        if (temp_v1_3 == 1) {
            var_s0_3 = (Widget*)GuiFindAs(arg0, D_004AC2F0, D_004A9870);
        }
        else if (temp_v1_3 == 2) {
            var_s0_3 = (Widget*)GuiFindAs(arg0, D_004AC300, D_004A9870);
        }
        else if (temp_v1_3 == 3) {
            var_s0_3 = (Widget*)GuiFindAs(arg0, D_004AC310, D_004A9870);
        }
        else if (temp_v1_3 == 4) {
            var_s0_3 = (Widget*)GuiFindAs(arg0, D_004AC320, D_004A9870);
        }
        else if (temp_v1_3 == 5) {
            var_s0_3 = (Widget*)GuiFindAs(arg0, D_004AC330, D_004A9870);
        }
        else if (temp_v1_3 == 6) {
            var_s0_3 = (Widget*)GuiFindAs(arg0, D_004AC340, D_004A9870);
        }
        else if (temp_v1_3 == 0) {
            var_s0_3 = (Widget*)GuiFindAs(arg0, D_004AC350, D_004A9870);
        }
        if (var_s0_3 != 0) {
            if (Gui_Canvas()->unk20 == var_s0_3) {
                return 1;
            }
            arg0->unk8C = 0;
            GuiCanvas_SetFocus(Gui_Canvas(), var_s0_3);
            temp_v1_4 = arg0->unkCC;
            temp_v1_4->unk14 = (unsigned short) (temp_v1_4->unk14 & 0xFF7F);
            temp_v1_5 = arg0->unk94;
            temp_v1_5->unk14 = (unsigned short) (temp_v1_5->unk14 & 0xFF7F);
            GuiWidget_SendMessage(var_s0_3, Gui_Canvas(), 0x10, 0);
            goto block_88;
        }
block_88:
        return 1;
    }
    if (arg0->unk84 > 0) {
        var_v0_3 = Press(arg1,0x2000);
        if (var_v0_3 != 0) {
            if (Gui_Canvas()->unk20 == arg0->unk94) {
                return 1;
            }
            arg0->unk8C = 1;
            temp_v1_6 = arg0->unk84;
            var_s0_4 = 0;
            if (temp_v1_6 == 1) {
                var_s0_4 = (Widget*)GuiFindAs(arg0, D_004AC2F0, D_004A9870);
            }
            else if (temp_v1_6 == 2) {
                var_s0_4 = (Widget*)GuiFindAs(arg0, D_004AC300, D_004A9870);
            }
            else if (temp_v1_6 == 3) {
                var_s0_4 = (Widget*)GuiFindAs(arg0, D_004AC310, D_004A9870);
            }
            else if (temp_v1_6 == 4) {
                var_s0_4 = (Widget*)GuiFindAs(arg0, D_004AC320, D_004A9870);
            }
            else if (temp_v1_6 == 5) {
                var_s0_4 = (Widget*)GuiFindAs(arg0, D_004AC330, D_004A9870);
            }
            else if (temp_v1_6 == 6) {
                var_s0_4 = (Widget*)GuiFindAs(arg0, D_004AC340, D_004A9870);
            }
            else if (temp_v1_6 == 0) {
                var_s0_4 = (Widget*)GuiFindAs(arg0, D_004AC350, D_004A9870);
            }
            GuiCanvas_SetFocus(Gui_Canvas(), arg0->unk94);
            temp_v1_7 = arg0->unkCC;
            temp_v1_7->unk14 = (unsigned short) (temp_v1_7->unk14 | 2);
            temp_v1_8 = arg0->unkCC;
            temp_v1_8->unk14 = (unsigned short) (temp_v1_8->unk14 | 8);
            if (var_s0_4 != 0) {
                GuiWidget_SendMessage(arg0, var_s0_4, 6, (int)D_004AC360);
                GuiWidget_SendMessage(var_s0_4, Gui_Canvas(), 0x10, 0);
            }
            return 1;
        }
        goto block_136;
    }
block_136:
    return 0;
}
static inline void merge_flush_func_002BCB50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002BCB50 */

/* merge_units: begin func_002BD560 */
#pragma push /* merge_units */
/* GuiEquipmentModify_onMessage: equipment-modify screen events (slot pick, window preload, back,
 * category buttons, quit). */

typedef struct W_D560 { char p0[0x14]; unsigned short flags; } W_D560;
typedef struct Wid_D560 { char p0[4]; char name[0x34]; float f38; } Wid_D560;
typedef struct EqSub_D560 { char p0[0x2410]; int slots[10]; char p2438[0x247C - 0x2438]; int x247C; int x2480; } EqSub_D560;
typedef struct Eq_D560 { char p0[0x60]; EqSub_D560 eq; } Eq_D560;
typedef struct Weapon_D560 { char p0[0x13C]; int value; } Weapon_D560;
typedef struct Self_D560 {
    char p0[0x48];
    Eq_D560* src;           /* +0x48 */
    Eq_D560* dst;           /* +0x4C */
    char p50[0x84 - 0x50];
    int mode;               /* +0x84 */
    int cat;                /* +0x88 */
    int active;             /* +0x8C */
    char p90[0x94 - 0x90];
    void* list;             /* +0x94 */
    char p98[0xA0 - 0x98];
    int scroll;             /* +0xA0 */
    char pA4[0xCC - 0xA4];
    W_D560* wCC;            /* +0xCC */
    char pD0[0xFC - 0xD0];
    int curSlot;            /* +0xFC */
    int prevSlot;           /* +0x100 */
    int count;              /* +0x104 */
    int sel;                /* +0x108 */
    short items[0x400];     /* +0x10C */
    short selByCat[16];     /* +0x90C */
} Self_D560;

extern void* g_WeaponDatabase;
extern char g_Game[];
extern char D_004AC2F0[]; extern char D_004AC300[]; extern char D_004AC310[]; extern char D_004AC320[]; extern char D_004AC330[]; extern char D_004AC340[]; extern char D_004AC350[]; extern char D_004AC360[];

extern char* std_basic_string_char_char_traits_char_c_str(void* str);
extern int String_CompareNoCase(const char* a, const char* b);
extern Weapon_D560* cWeaponDB_GetEntry(void* table, int id);
extern void* cGameSystem_GetAgentData(void* a, int b);
extern int cAgentData_HasSpecialBonus(void* ag, int which);
extern void cMan_UpdateHandMorphs(EqSub_D560* e);
extern void GuiEquipmentModify_UpdateCurrent(Self_D560* self);
extern void GuiEquipmentModify_UpdateSelection(Self_D560* self);
extern void GuiEquipmentModify_UpdateSelectionList(Self_D560* self);
extern void GuiEquipmentModify_UpdateSelectionHand(Self_D560* self);
extern void GuiEquipmentModify_PrefetchQue(Self_D560* self, int n);
extern void GuiEquipmentModify_UpdateEmpty(Self_D560* self);
extern void GuiTextListWidget_Clear(void* l);
#if 0 /* merge_units */
extern void* Gui_Canvas(void);
#endif /* merge_units */
#define Gui_Canvas() ((void *)Gui_Canvas()) /* merge_units */

#if 0 /* merge_units */
extern void GuiCanvas_SetFocus(void* ui, void* w);
#endif /* merge_units */
#define GuiCanvas_SetFocus(a0, a1) (GuiCanvas_SetFocus((void *)(a0), (void *)(a1))) /* merge_units */

extern void GuiWidget_SendMessage(void* a, void* b, int kind, int v, int f);
#if 0 /* merge_units */
extern void GuiCanvas_Transition(void* a, void* b, void* c);
#endif /* merge_units */
#define GuiCanvas_Transition(a0, a1, a2) (GuiCanvas_Transition((void *)(a0), (void *)(a1), (a2))) /* merge_units */

extern void cGameSystem_Restart(void* g, int how);
extern int GuiWidget_onMessage(Self_D560* self, Wid_D560* w, unsigned short msg, int a3, int param);

static inline EqSub_D560* GetEq_D560(Eq_D560* e) { return &e->eq; }

int GuiEquipmentModify_onMessage(Self_D560* self, Wid_D560* w, unsigned short msg, int a3, int param)
{
    char* name = std_basic_string_char_char_traits_char_c_str(w->name);
    if (msg == 0x13 && self->active) {
        int val;
        int c;
        self->sel = param;
        self->selByCat[self->cat] = param;
        val = 0;
        if (self->sel < self->count)
            val = cWeaponDB_GetEntry(g_WeaponDatabase, self->items[self->sel])->value;
        c = self->cat;
        if (c != 0 && c != self->curSlot) {
            self->dst->eq.slots[c] = val;
        } else if (c != 0) {
            self->dst->eq.slots[0] = val;
        } else {
            int i;
            Eq_D560* d = self->dst;
            EqSub_D560* e = &d->eq;
            int old = d->eq.slots[0];
            if (old)
                e->slots[self->curSlot] = old;
            for (i = 1; i < 10; i++) {
                if (i != 1 && i != 4 && i != 6 && i != 7 && val == GetEq_D560(self->dst)->slots[i])
                    self->curSlot = i;
            }
            self->dst->eq.slots[0] = val;
            if (val)
                self->dst->eq.slots[self->curSlot] = 0;
        }
        if (cAgentData_HasSpecialBonus(cGameSystem_GetAgentData(g_Game, -1), 1)) {
            if (self->curSlot == 3)
                self->dst->eq.slots[1] = self->dst->eq.slots[0];
            else
                self->dst->eq.slots[1] = 0;
            self->dst->eq.slots[4] = self->dst->eq.slots[3];
        }
        cMan_UpdateHandMorphs(&self->dst->eq);
        GuiEquipmentModify_UpdateCurrent(self);
        GuiWidget_SendMessage(w, Gui_Canvas(), 0x10, 1, 0);
    }
    if (msg == 0x14 && self->active) {
        self->sel = param;
        self->selByCat[self->cat] = param;
        GuiEquipmentModify_PrefetchQue(self, 3);
        GuiEquipmentModify_UpdateSelection(self);
    }
    if (msg == 0x10 && a3 == 1 && String_CompareNoCase(std_basic_string_char_char_traits_char_c_str(w->name), D_004AC350))
        return 1;
    if (msg == 2) {
        if (self->mode > 0) {
            self->active = 1;
            GuiCanvas_SetFocus(Gui_Canvas(), self->list);
            self->wCC->flags |= 2;
            self->wCC->flags |= 8;
            GuiWidget_SendMessage(self, w, 6, (int)D_004AC360, 0);
            GuiWidget_SendMessage(w, Gui_Canvas(), 0x10, 0, 0);
        } else if (!strcmp(name, D_004AC350)) {
            int i;
            for (i = 0; i < 10; i++)
                GetEq_D560(self->dst)->slots[i] = GetEq_D560(self->src)->slots[i];
            self->curSlot = self->prevSlot;
            GuiEquipmentModify_UpdateCurrent(self);
        }
    }
    if (msg == 0) {
        if (!strcmp(name, D_004AC2F0)) {
            self->mode = 1;
            self->cat = 2;
            self->sel = self->selByCat[self->cat];
            self->scroll = (int)w->f38;
            GuiEquipmentModify_UpdateSelectionList(self);
        }
        if (!strcmp(name, D_004AC300)) {
            self->mode = 2;
            self->cat = 3;
            self->sel = self->selByCat[self->cat];
            self->scroll = (int)w->f38;
            GuiEquipmentModify_UpdateSelectionList(self);
        }
        if (!strcmp(name, D_004AC310)) {
            self->mode = 3;
            self->cat = 5;
            self->sel = self->selByCat[self->cat];
            self->scroll = (int)w->f38;
            GuiEquipmentModify_UpdateSelectionList(self);
        }
        if (!strcmp(name, D_004AC320)) {
            self->mode = 4;
            self->cat = 8;
            self->sel = self->selByCat[self->cat];
            self->scroll = (int)w->f38;
            GuiEquipmentModify_UpdateSelectionList(self);
        }
        if (!strcmp(name, D_004AC330)) {
            self->mode = 5;
            self->cat = 9;
            self->sel = self->selByCat[self->cat];
            self->scroll = (int)w->f38;
            GuiEquipmentModify_UpdateSelectionList(self);
        }
        if (!strcmp(name, D_004AC340)) {
            self->mode = 6;
            self->cat = 0;
            self->sel = self->selByCat[self->cat];
            self->scroll = (int)w->f38;
            GuiEquipmentModify_UpdateSelectionHand(self);
        }
        if (!strcmp(name, D_004AC350)) {
            self->mode = 0;
            GuiEquipmentModify_UpdateEmpty(self);
            if (self->list)
                GuiTextListWidget_Clear(self->list);
        }
    }
    if (msg == 0x1A && a3 == 0) {
        GuiCanvas_Transition(Gui_Canvas(), self, 0);
        cGameSystem_Restart(g_Game, 3);
        return 1;
    }
    return GuiWidget_onMessage(self, w, msg, a3, param);
}
#undef Gui_Canvas /* merge_units */
#undef GuiCanvas_SetFocus /* merge_units */
#undef GuiCanvas_Transition /* merge_units */
static inline void merge_flush_func_002BD560(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002BD560 */

/* merge_units: begin func_002BDC10 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Ent2BD { char pad[0x40A]; short id; };
struct Sub2BD { char pad[0x2410]; Ent2BD* ents[10]; };
struct Mgr2BD { char pad[0x60]; Sub2BD sub; Sub2BD* S() { return &sub; } };
struct Self2BD { char pad[0x4C]; Mgr2BD* mgr; char pad50[0x920 - 0x50]; int count; int ids[1]; };
#if 0 /* merge_units */
extern "C" void* g_WeaponDatabase;
#endif /* merge_units */
#define g_WeaponDatabase (*(void **)&g_WeaponDatabase) /* merge_units */

extern "C" void cWeaponDB_UnloadWeapon(void*, int, int);
extern "C" void GuiEquipmentModify_EmptyQue(Self2BD* self)
{
    int i;
    for (i = 0; i < self->count; i++) {
        int found = 0;
        int j;
        for (j = 0; j < 10; j++) {
            if (self->mgr->S()->ents[j] && self->ids[i] == self->mgr->S()->ents[j]->id) {
                found = 1;
                break;
            }
        }
        if (!found) cWeaponDB_UnloadWeapon(g_WeaponDatabase, self->ids[i], 1);
    }
    self->count = 0;
}
#undef g_WeaponDatabase /* merge_units */
static inline void merge_flush_func_002BDC10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002BDC10 */

/* merge_units: begin func_002BDCF0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Self2BD_002BDCF0 { char pad[0x4C]; Mgr2BD* mgr; char pad50[0x920 - 0x50]; int count; int ids[13]; };
extern "C" void cWeaponDB_LoadWeapon(void*, int, int);
extern "C" void GuiEquipmentModify_LoadQue(Self2BD_002BDCF0* self, int id)
{
    int i;
    for (i = 0; i < self->count; i++) {
        if (self->ids[i] == id) {
            for (i++; i < self->count; i++) {
                self->ids[i - 1] = self->ids[i];
            }
            self->ids[self->count - 1] = id;
            return;
        }
    }
    if (self->count < 13) {
        self->ids[self->count] = id;
        self->count++;
        cWeaponDB_LoadWeapon(g_WeaponDatabase, id, 0);
        return;
    }
    for (i = 0; i < self->count; i++) {
        int found = 0;
        int j;
        for (j = 0; j < 10; j++) {
            if (self->mgr->S()->ents[j] && self->ids[i] == self->mgr->S()->ents[j]->id) {
                found = 1;
                break;
            }
        }
        if (!found) {
            int k;
            cWeaponDB_UnloadWeapon(g_WeaponDatabase, self->ids[i], 1);
            for (k = i + 1; k < self->count; k++) {
                self->ids[k - 1] = self->ids[k];
            }
            break;
        }
    }
    self->ids[self->count - 1] = id;
    cWeaponDB_LoadWeapon(g_WeaponDatabase, id, 0);
}
static inline void merge_flush_func_002BDCF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002BDCF0 */
