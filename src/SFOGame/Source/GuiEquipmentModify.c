/*
 * SFOGame/Source/GuiEquipmentModify: 64 files, 002BCAF0-002C2770
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002BCAF0 */
#pragma push /* merge_units */
#include "region.h"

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
extern char D_004A9870[],D_004AC2B0[],D_004AC2C8[],D_004AC2D0[],D_004AC2E0[],D_004AC2F0[],D_004AC300[],D_004AC310[],D_004AC320[],D_004AC330[],D_004AC340[],D_004AC350[],D_004AC360[],gGameSystem[],nDevices_mJoystick[];
extern void* D_004FFC04;
extern signed char g_LoadoutPending;
extern unsigned char cDME_m_bIsMultiplayer;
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
        if (cDME_m_bIsMultiplayer != 0) {
            var_s0_2 = GuiManager_OpenGui(Gui_Manager(), D_004AC2B0, D_004AC2C8);
        } else {
            g_LoadoutPending = 0;
            cJoystick_Poll(nDevices_mJoystick);
        }
        GuiCanvas_Transition(Gui_Canvas(), arg0, var_s0_2);
        cGameSystem_SendAgentData(gGameSystem, 0, 0);
        return 1;
    }
    var_v0 = Press(arg1,0x10);
    if (var_v0 != 0) {
        if (cDME_m_bIsMultiplayer != 0) {
            temp_s0 = GuiManager_OpenGui(Gui_Manager(), D_004AC2B0, D_004AC2C8);
            GuiCanvas_Transition(Gui_Canvas(), arg0, temp_s0);
            cGameSystem_SendAgentData(gGameSystem, 0, 0);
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
extern char gGameSystem[];
extern char D_004AC2F0[]; extern char D_004AC300[]; extern char D_004AC310[]; extern char D_004AC320[]; extern char D_004AC330[]; extern char D_004AC340[]; extern char D_004AC350[]; extern char D_004AC360[];

extern char* std_basic_string_char_char_traits_char_c_str(void* str);
extern int String_CompareNoCase(const char* a, const char* b);
extern Weapon_D560* cWeaponDB_GetEntry(void* table, int id);
extern void* cGameSystem_GetAgentData(void* a, int b);
extern int cAgentData_HasSpecialBonus(void* ag, int which);
extern void cMan_UpdateHandMorphs(EqSub_D560* e);
extern void GuiEquipmentModify_UpdateCurrent(Self_D560* self);
extern void GuiEquipmentModify_UpdateSelection(Self_D560* self);
#if 0 /* merge_units */
extern void GuiEquipmentModify_UpdateSelectionList(Self_D560* self);
#endif /* merge_units */
void GuiEquipmentModify_UpdateSelectionList(); /* merge_units */

#if 0 /* merge_units */
extern void GuiEquipmentModify_UpdateSelectionHand(Self_D560* self);
#endif /* merge_units */
void GuiEquipmentModify_UpdateSelectionHand(); /* merge_units */

#if 0 /* merge_units */
extern void GuiEquipmentModify_PrefetchQue(Self_D560* self, int n);
#endif /* merge_units */
void GuiEquipmentModify_PrefetchQue(); /* merge_units */

extern void GuiEquipmentModify_UpdateEmpty(Self_D560* self);
extern void GuiTextListWidget_Clear(void* l);
#if 0 /* merge_units */
extern void* Gui_Canvas(void);
#endif /* merge_units */


#if 0 /* merge_units */
extern void GuiCanvas_SetFocus(void* ui, void* w);
#endif /* merge_units */


extern void GuiWidget_SendMessage(void* a, void* b, int kind, int v, int f);
#if 0 /* merge_units */
extern void GuiCanvas_Transition(void* a, void* b, void* c);
#endif /* merge_units */


extern void cGameSystem_Restart(void* g, int how);
extern int GuiWidget_onMessage(Self_D560* self, Wid_D560* w, unsigned short msg, int a3, int param);

static inline EqSub_D560* GetEq_D560(Eq_D560* e) { return &e->eq; }

int GuiEquipmentModify_onMessage(Self_D560* self, Wid_D560* w, unsigned short msg, int a3, int param)
{ extern void* Gui_Canvas(void); extern void GuiCanvas_SetFocus(void* ui, void* w); extern void GuiCanvas_Transition(void* a, void* b, void* c); /* merge_units */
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
        if (cAgentData_HasSpecialBonus(cGameSystem_GetAgentData(gGameSystem, -1), 1)) {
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
        cGameSystem_Restart(gGameSystem, 3);
        return 1;
    }
    return GuiWidget_onMessage(self, w, msg, a3, param);
}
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

/* merge_units: begin func_002BDED0 */
#pragma push /* merge_units */
typedef struct S2BDED0 { char pad[0x104]; int count; int cur; short ids[1]; } S2BDED0;
#if 0 /* merge_units */
extern void GuiEquipmentModify_LoadQue(S2BDED0* s, short id);
#endif /* merge_units */

void GuiEquipmentModify_PrefetchQue(S2BDED0* s, int n)
{ extern void GuiEquipmentModify_LoadQue(S2BDED0* s, short id); /* merge_units */
    int base = s->cur - (n >> 1);
    int i;
    for (i = 0; i < n; i++) {
        int k = i + base;
        if (k < 0)
            k += s->count;
        if (k > s->count)
            k -= s->count;
        if (k >= 0 && k < s->count)
            GuiEquipmentModify_LoadQue(s, s->ids[k]);
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002BDED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002BDED0 */

/* merge_units: begin func_002BDF90 */
#pragma push /* merge_units */
#pragma cplusplus on
struct W_002BDF90 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(char* type);
};
extern "C" {
extern char D_004AC370[];
extern char D_004A7520[];
extern char D_004AC388[];
void* GuiWidget_FindChild_charP(void* self, char* name);
void GuiTextWidget_SetText(W_002BDF90* w, char* s, int a);

}
static inline W_002BDF90* FindAs_002BDF90(void* self, char* name, char* type)
{
    W_002BDF90* w = (W_002BDF90*)GuiWidget_FindChild_charP(self, name);
    return (w && w->IsA(type)) ? w : 0;
}
static inline void Clear_002BDF90(void* self, char* name)
{
    W_002BDF90* w = FindAs_002BDF90(self, name, D_004A7520);
    if (w)
        GuiTextWidget_SetText(w, D_004AC388, 0);
}
namespace mu_func_002BDF90 { extern "C" /* merge_units */
void GuiEquipmentModify_UpdateEmpty(void* self)
{
    Clear_002BDF90(self, D_004AC370);
    Clear_002BDF90(self, "value_firerate1");
    Clear_002BDF90(self, "value_damage1");
    Clear_002BDF90(self, "value_clip_size1");
    Clear_002BDF90(self, "value_max_rounds1");
    Clear_002BDF90(self, "value_weaponname2");
    Clear_002BDF90(self, "value_firerate2");
    Clear_002BDF90(self, "value_damage2");
    Clear_002BDF90(self, "value_clip_size2");
    Clear_002BDF90(self, "value_max_rounds2");
}
} /* merge_units */
#define GuiEquipmentModify_UpdateEmpty mu_func_002BDF90::GuiEquipmentModify_UpdateEmpty /* merge_units */

/* merge_units: generate this block's code under its own pragmas */
#undef GuiEquipmentModify_UpdateEmpty /* merge_units */
static inline void merge_flush_func_002BDF90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002BDF90 */

/* merge_units: begin func_002BE380 */
#pragma push /* merge_units */
#pragma cplusplus on
struct W_002BE380 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(char* type);
};
struct Wpn_002BE380 { char pad0[0x60]; void* p60; void* p64; char pad68[8]; int f70; int f74; char pad78[8]; char name[0x3C]; unsigned char bBC; };
struct S_002BE380 { char pad0[0x48]; void* p48; char pad4C[0x40]; void* p8C; char pad90[0x74]; int f104; int f108; short h10C[8]; };
extern "C" {
#if 0 /* merge_units */
extern int g_WeaponDatabase;
#endif /* merge_units */
#define g_WeaponDatabase (*(int*)&g_WeaponDatabase) /* merge_units */

extern char D_004AC3F0[];
extern char D_004AC410[];
extern char D_004AC420[];
extern char D_004AC430[];
extern char D_004AC450[];
extern char D_004AC468[];
extern char D_004AC470[];
extern char D_004AC480[];
extern "C" char D_004AC280[];
void * const D_0048C0A8[2] = { (void*)D_004AC280, (void*)0x0 };
#if 0 /* merge_units */
Wpn_002BE380* cWeaponDB_GetEntry(int db, int id);
#endif /* merge_units */
namespace mu_func_002BE380 { extern "C" Wpn_002BE380* cWeaponDB_GetEntry(int db, int id); } /* merge_units */
#define cWeaponDB_GetEntry mu_func_002BE380::cWeaponDB_GetEntry /* merge_units */


char* nGlobalization_GetString_charP(char* key);
#if 0 /* merge_units */
void GuiTextWidget_SetText(W_002BE380* w, char* s, int a);
#endif /* merge_units */
namespace mu_func_002BE380 { extern "C" void GuiTextWidget_SetText(W_002BE380* w, char* s, int a); } /* merge_units */
#define GuiTextWidget_SetText mu_func_002BE380::GuiTextWidget_SetText /* merge_units */




void* cGameFrontEnd_GetConvertedWeaponFireRate(void* p);
void* cGameFrontEnd_GetConvertedWeaponDamage(void* p);
void cGameFrontEnd_ConvertIntToRomanNumeral(void* p, char* buf, int n);
void Libc_Strcpy(char* d, const char* s);
int sprintf(char* buf, const char* fmt, ...);
int cHuman_AdjustMaxClips(void* p, int a);
}
static inline W_002BE380* FindAs_002BE380(void* self, char* name, char* type)
{
    W_002BE380* w = (W_002BE380*)GuiWidget_FindChild_charP(self, name);
    return (w && w->IsA(type)) ? w : 0;
}
static inline void Clear_002BE380(void* self, char* name)
{
    W_002BE380* w = FindAs_002BE380(self, name, D_004A7520);
    if (w)
        GuiTextWidget_SetText(w, D_004AC388, 0);
}
namespace mu_func_002BE380 { extern "C" /* merge_units */
void GuiEquipmentModify_UpdateSelection(S_002BE380* self)
{
    char buf[0x20];
    if (self->f108 < self->f104 && self->p8C) {
        Wpn_002BE380* wp = cWeaponDB_GetEntry(g_WeaponDatabase, self->h10C[self->f108]);
        W_002BE380* w = FindAs_002BE380(self, D_004AC3F0, D_004A7520);
        char* t = nGlobalization_GetString_charP(wp->name);
        int n;
        if (w && t)
            GuiTextWidget_SetText(w, t, 0);
        else if (w)
            GuiTextWidget_SetText(w, wp->name, 0);
        w = FindAs_002BE380(self, D_004AC410, D_004A7520);
        if (wp->p60)
            cGameFrontEnd_ConvertIntToRomanNumeral(cGameFrontEnd_GetConvertedWeaponFireRate(wp->p60), buf, 0x20);
        else
            Libc_Strcpy(buf, (*(char**)D_0048C0A8));
        if (w)
            GuiTextWidget_SetText(w, buf, 0);
        w = FindAs_002BE380(self, D_004AC420, D_004A7520);
        if (wp->bBC == 7 && !wp->p64)
            sprintf(buf, D_004AC468, nGlobalization_GetString_charP(D_004AC470));
        else if (wp->p64)
            cGameFrontEnd_ConvertIntToRomanNumeral(cGameFrontEnd_GetConvertedWeaponDamage(wp->p64), buf, 0x20);
        else
            Libc_Strcpy(buf, (*(char**)D_0048C0A8));
        if (w)
            GuiTextWidget_SetText(w, buf, 0);
        w = FindAs_002BE380(self, D_004AC430, D_004A7520);
        if (wp->f70)
            sprintf(buf, D_004AC480, wp->f70);
        else
            Libc_Strcpy(buf, (*(char**)D_0048C0A8));
        if (w)
            GuiTextWidget_SetText(w, buf, 0);
        w = FindAs_002BE380(self, D_004AC450, D_004A7520);
        n = wp->f70 * cHuman_AdjustMaxClips(self->p48, wp->f74);
        if (n)
            sprintf(buf, D_004AC480, n);
        else
            Libc_Strcpy(buf, (*(char**)D_0048C0A8));
        if (w)
            GuiTextWidget_SetText(w, buf, 0);
    } else {
        Clear_002BE380(self, D_004AC3F0);
        Clear_002BE380(self, D_004AC410);
        Clear_002BE380(self, D_004AC420);
        Clear_002BE380(self, D_004AC430);
        Clear_002BE380(self, D_004AC450);
    }
}
} /* merge_units */
#define GuiEquipmentModify_UpdateSelection mu_func_002BE380::GuiEquipmentModify_UpdateSelection /* merge_units */
#undef g_WeaponDatabase /* merge_units */
#undef cWeaponDB_GetEntry /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
#undef GuiEquipmentModify_UpdateSelection /* merge_units */
static inline void merge_flush_func_002BE380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002BE380 */

/* merge_units: begin func_002BE910 */
#pragma push /* merge_units */
#define g_WeaponDatabase (*(int*)&g_WeaponDatabase) /* merge_units */
#pragma cplusplus on
struct W_002BE910 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int IsA(char* type);
};
struct Wpn_002BE910 { char pad0[0x60]; void* p60; void* p64; char pad68[8]; int f70; int f74; char pad78[8]; char name[0x3C]; unsigned char bBC; };
struct Item_002BE910 { char pad[0x40A]; short h40A; };
struct Inv_002BE910 { char pad[0x2410]; Item_002BE910* slots[8]; };
struct Act_002BE910 { char pad[0x60]; Inv_002BE910 inv; };
struct S_002BE910 { char pad0[0x48]; void* p48; Act_002BE910* p4C; char pad50[0x34]; void* p84; int f88; char pad8C[0x70]; int fFC; };
extern "C" {
extern char D_004AC390[];
extern char D_004AC3A0[];
extern char D_004AC3B0[];
extern char D_004AC3D0[];

#if 0 /* merge_units */
Wpn_002BE910* cWeaponDB_GetEntry(int db, int id);
#endif /* merge_units */
namespace mu_func_002BE910 { extern "C" Wpn_002BE910* cWeaponDB_GetEntry(int db, int id); } /* merge_units */
#define cWeaponDB_GetEntry mu_func_002BE910::cWeaponDB_GetEntry /* merge_units */



#if 0 /* merge_units */
void GuiTextWidget_SetText(W_002BE910* w, char* s, int a);
#endif /* merge_units */
namespace mu_func_002BE910 { extern "C" void GuiTextWidget_SetText(W_002BE910* w, char* s, int a); } /* merge_units */
#define GuiTextWidget_SetText mu_func_002BE910::GuiTextWidget_SetText /* merge_units */



}
static inline W_002BE910* FindAs_002BE910(void* self, char* name, char* type)
{
    W_002BE910* w = (W_002BE910*)GuiWidget_FindChild_charP(self, name);
    return (w && w->IsA(type)) ? w : 0;
}
static inline void Clear_002BE910(void* self, char* name)
{
    W_002BE910* w = FindAs_002BE910(self, name, D_004A7520);
    if (w)
        GuiTextWidget_SetText(w, D_004AC388, 0);
}
namespace mu_func_002BE910 { extern "C" /* merge_units */
void GuiEquipmentModify_UpdateCurrent(S_002BE910* self)
{
    char buf[0x20];
    Wpn_002BE910* wp = 0;
    if (self->p84) {
        Inv_002BE910* inv = &self->p4C->inv;
        int k = self->f88;
        Item_002BE910* it = inv->slots[k];
        if (it) {
            wp = cWeaponDB_GetEntry(g_WeaponDatabase, it->h40A);
        } else if (self->fFC == k) {
            Item_002BE910* it2 = inv->slots[0];
            if (it2)
                wp = cWeaponDB_GetEntry(g_WeaponDatabase, it2->h40A);
        }
    }
    if (wp) {
        W_002BE910* w = FindAs_002BE910(self, D_004AC370, D_004A7520);
        char* t = nGlobalization_GetString_charP(wp->name);
        int n;
        if (w && t)
            GuiTextWidget_SetText(w, t, 0);
        else if (w)
            GuiTextWidget_SetText(w, wp->name, 0);
        w = FindAs_002BE910(self, D_004AC390, D_004A7520);
        if (wp->p60)
            cGameFrontEnd_ConvertIntToRomanNumeral(cGameFrontEnd_GetConvertedWeaponFireRate(wp->p60), buf, 0x20);
        else
            Libc_Strcpy(buf, (*(char**)D_0048C0A8));
        if (w)
            GuiTextWidget_SetText(w, buf, 0);
        w = FindAs_002BE910(self, D_004AC3A0, D_004A7520);
        if (wp->bBC == 7 && !wp->p64)
            sprintf(buf, D_004AC468, nGlobalization_GetString_charP(D_004AC470));
        else if (wp->p64)
            cGameFrontEnd_ConvertIntToRomanNumeral(cGameFrontEnd_GetConvertedWeaponDamage(wp->p64), buf, 0x20);
        else
            Libc_Strcpy(buf, (*(char**)D_0048C0A8));
        if (w)
            GuiTextWidget_SetText(w, buf, 0);
        w = FindAs_002BE910(self, D_004AC3B0, D_004A7520);
        if (wp->f70)
            sprintf(buf, D_004AC480, wp->f70);
        else
            Libc_Strcpy(buf, (*(char**)D_0048C0A8));
        if (w)
            GuiTextWidget_SetText(w, buf, 0);
        w = FindAs_002BE910(self, D_004AC3D0, D_004A7520);
        n = wp->f70 * cHuman_AdjustMaxClips(self->p48, wp->f74);
        if (n)
            sprintf(buf, D_004AC480, n);
        else
            Libc_Strcpy(buf, (*(char**)D_0048C0A8));
        if (w)
            GuiTextWidget_SetText(w, buf, 0);
    } else {
        Clear_002BE910(self, D_004AC370);
        Clear_002BE910(self, D_004AC390);
        Clear_002BE910(self, D_004AC3A0);
        Clear_002BE910(self, D_004AC3B0);
        Clear_002BE910(self, D_004AC3D0);
    }
}
} /* merge_units */
#define GuiEquipmentModify_UpdateCurrent mu_func_002BE910::GuiEquipmentModify_UpdateCurrent /* merge_units */
#undef g_WeaponDatabase /* merge_units */
#undef cWeaponDB_GetEntry /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
#undef GuiEquipmentModify_UpdateCurrent /* merge_units */
static inline void merge_flush_func_002BE910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002BE910 */

/* merge_units: begin func_002BEEE0 */
#pragma push /* merge_units */
#define g_WeaponDatabase (*(int*)&g_WeaponDatabase) /* merge_units */
#pragma cplusplus on
struct V2BE { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual void v21(int, int); };
typedef struct W2BE { char pad[0x14]; unsigned short flags; } W2BE;
typedef struct L2BE { void* vt; char pad[0x10]; unsigned short flags; char pad2[0x6B]; unsigned char b81; char p82[6]; W2BE* f88; } L2BE;
typedef struct O2BE { char pad[0x94]; L2BE* f94; char p98[0x10]; int fa8; char pad2[0x20]; W2BE* fcc; char pad3[0x34]; int f104; int f108; short h10c[1]; } O2BE;
typedef struct WD2BE { char pad[0x80]; char name[4]; } WD2BE;
extern "C" {
#if 0 /* merge_units */
extern void GuiTextListWidget_Clear(L2BE*);
#endif /* merge_units */
namespace mu_func_002BEEE0 { extern "C" void GuiTextListWidget_Clear(L2BE*); } /* merge_units */
#define GuiTextListWidget_Clear mu_func_002BEEE0::GuiTextListWidget_Clear /* merge_units */

extern void GuiArrayWidget_SetVisibleSize(L2BE*, int, int);
extern void GuiArrayWidget_SetSelected(L2BE*, int, int);
#if 0 /* merge_units */
extern WD2BE* cWeaponDB_GetEntry(int, int);
#endif /* merge_units */
namespace mu_func_002BEEE0 { extern "C" WD2BE* cWeaponDB_GetEntry(int, int); } /* merge_units */
#define cWeaponDB_GetEntry mu_func_002BEEE0::cWeaponDB_GetEntry /* merge_units */




extern char* nGlobalization_GetString_charP(char*);


extern void GuiTextListWidget_AddItem(L2BE*, char*, int, int);
}
extern "C" void GuiEquipmentModify_UpdateList(O2BE* o) {
    int i;
    GuiTextListWidget_Clear(o->f94);
    ((V2BE*)o->f94)->v21(1, o->f104 + 1);
    if (o->f104 >= o->fa8) GuiArrayWidget_SetVisibleSize(o->f94, 1, o->fa8);
    else GuiArrayWidget_SetVisibleSize(o->f94, 1, o->f104 + 1);
    GuiArrayWidget_SetSelected(o->f94, 0, (int)(void*)o->f108);
    o->f94->b81 = 1;
    o->f94->f88 = o->fcc;
    o->fcc->flags &= ~2;
    for (i = 0; i < o->f104; i++) {
        WD2BE* w = cWeaponDB_GetEntry(g_WeaponDatabase, o->h10c[i]);
        char* t = nGlobalization_GetString_charP(w->name);
        if (t) GuiTextListWidget_AddItem(o->f94, t, i, 0);
        else GuiTextListWidget_AddItem(o->f94, w->name, i, 0);
    }
    GuiTextListWidget_AddItem(o->f94, nGlobalization_GetString_charP("NoneOption"), i, 0);
    GuiArrayWidget_SetSelected(o->f94, 0, (int)(void*)o->f108);
    o->fcc->flags &= ~0x80;
    o->f94->flags &= ~0x80;
}
#undef g_WeaponDatabase /* merge_units */
#undef GuiTextListWidget_Clear /* merge_units */
#undef cWeaponDB_GetEntry /* merge_units */
static inline void merge_flush_func_002BEEE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002BEEE0 */

/* merge_units: begin func_002BF090 */
#pragma push /* merge_units */
/* GuiEquipmentModify_UpdateSelectionList: collects the weapon ids of the
 * selected category: every weapon in the database (D_0051EE38 set),
 * otherwise the agent's unlocked weapons plus the screen's extra entries of
 * that category not already listed; then places the list widget and
 * rebuilds the columns. Layout and placement as in
 * GuiEquipmentModify_UpdateSelectionHand (GuiEquipmentModify_UpdateSelectionHand.c); id list as in
 * GuiEndGameStatistics_PlayQuips (GuiEndGameStatistics_PlayQuips.c). */
typedef struct IntVec_F090 { int a0; int n; int* data; unsigned char owned; char pad[3]; } IntVec_F090;
typedef struct Wpn_F090 { char pad[0x30]; unsigned char cls; } Wpn_F090;
typedef struct WpnList_F090 { int pad; int n; } WpnList_F090;
typedef struct WpnDb_F090 { int pad; WpnList_F090* list; } WpnDb_F090;
typedef struct Self_F090 {
    char pad0[0x88];
    int cat;
    char pad8C[0x94 - 0x8C];
    void* list;
    int x;
    int total;
    int base;
    int step;
    int max;
    char padAC[0xD8 - 0xAC];
    int nExtra;
    short extra[10];
    unsigned char extraCat[20];
    int count;
    int sel;
    short ids[1];
} Self_F090;
#if 0 /* merge_units */
extern WpnDb_F090* g_WeaponDatabase;
#endif /* merge_units */
#define g_WeaponDatabase (*(WpnDb_F090 **)&g_WeaponDatabase) /* merge_units */


extern unsigned char D_0051EE38;
void* cGameSystem_GetAgentData(void* mgr, int idx);
void std_vector_int_ctor_void(IntVec_F090* v);
void* std_vector_imp_dtor_13A040(void* v, short flags);
void cAgentData_GetWeaponIndices(void* agent, IntVec_F090* v);
#if 0 /* merge_units */
Wpn_F090* cWeaponDB_GetEntry(WpnDb_F090* db, int id);
#endif /* merge_units */


#if 0 /* merge_units */
void GuiEquipmentModify_PrefetchQue(Self_F090* self, int f);
#endif /* merge_units */


void GuiWidget_SetPosition(void*, float, float);
#if 0 /* merge_units */
void GuiEquipmentModify_UpdateList(Self_F090*);
#endif /* merge_units */


#if 0 /* merge_units */
void GuiEquipmentModify_UpdateCurrent(Self_F090*);
#endif /* merge_units */


#if 0 /* merge_units */
void GuiEquipmentModify_UpdateSelection(Self_F090*);
#endif /* merge_units */



void GuiEquipmentModify_UpdateSelectionList(Self_F090* self)
{ extern Wpn_F090* cWeaponDB_GetEntry(WpnDb_F090* db, int id); extern void GuiEquipmentModify_PrefetchQue(Self_F090* self, int f); extern void GuiEquipmentModify_UpdateList(Self_F090*); extern void GuiEquipmentModify_UpdateCurrent(Self_F090*); extern void GuiEquipmentModify_UpdateSelection(Self_F090*); /* merge_units */
    int i;
    int lim;
    int off;
    int span;
    int q;
    int first;
    self->count = 0;
    if (!D_0051EE38) {
        void* a = cGameSystem_GetAgentData(gGameSystem, -1);
        IntVec_F090 list;
        int n;
        int j;
        std_vector_int_ctor_void(&list);
        list.owned = 1;
        cAgentData_GetWeaponIndices(a, &list);
        n = list.n;
        for (j = 0; j < n; j++) {
            Wpn_F090* w = cWeaponDB_GetEntry(g_WeaponDatabase, list.data[(unsigned)j]);
            if (w->cls == self->cat) {
                self->ids[self->count] = list.data[(unsigned)j];
                self->count++;
            }
        }
        for (i = 0; i < self->nExtra; i++) {
            if (self->extraCat[i] == self->cat) {
                int found = 0;
                int k;
                for (k = 0; k < self->count; k++) {
                    if (self->ids[k] == self->extra[i]) {
                        found = 1;
                        break;
                    }
                }
                if (!found) {
                    self->ids[self->count] = self->extra[i];
                    self->count++;
                }
            }
        }
        std_vector_imp_dtor_13A040(&list, -1);
    } else {
        int n = g_WeaponDatabase->list->n;
        for (i = 0; i < n; i++) {
            Wpn_F090* w = cWeaponDB_GetEntry(g_WeaponDatabase, i);
            if (w->cls == self->cat) {
                self->ids[self->count] = i;
                self->count++;
            }
        }
    }
    GuiEquipmentModify_PrefetchQue(self, 1);
    span = self->total - self->base;
    q = span / self->step;
    first = q - (self->count >> 1);
    off = span - q * self->step - 1;
    if (first < 0)
        first = 0;
    lim = self->max - self->count;
    if (lim < 0)
        lim = 0;
    if (lim < first)
        first = lim;
    GuiWidget_SetPosition(self->list, (float)self->x, (float)(self->total - off - first * self->step));
    GuiEquipmentModify_UpdateList(self);
    GuiEquipmentModify_UpdateCurrent(self);
    GuiEquipmentModify_UpdateSelection(self);
}
#undef g_WeaponDatabase /* merge_units */
static inline void merge_flush_func_002BF090(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002BF090 */

/* merge_units: begin func_002BF370 */
#pragma push /* merge_units */
typedef struct Item_2BF370 { char pad[0x40A]; short id; } Item_2BF370;
typedef struct Inv_2BF370 { char pad[0x2410]; Item_2BF370* items[10]; } Inv_2BF370;
typedef struct Owner_2BF370 { char pad[0x60]; Inv_2BF370 inv; } Owner_2BF370;
typedef struct Self_2BF370 {
    char pad0[0x4C];
    Owner_2BF370* owner;
    char pad50[0x94 - 0x50];
    void* list;
    int x;
    int total;
    int base;
    int step;
    char padA8[0x104 - 0xA8];
    int count;
    int sel;
    short ids[10];
} Self_2BF370;

extern void GuiWidget_SetPosition(void*, float, float);
#if 0 /* merge_units */
extern void GuiEquipmentModify_UpdateList(Self_2BF370*);
#endif /* merge_units */





#if 0 /* merge_units */
extern void GuiEquipmentModify_UpdateCurrent(Self_2BF370*);
#endif /* merge_units */





#if 0 /* merge_units */
extern void GuiEquipmentModify_UpdateSelection(Self_2BF370*);
#endif /* merge_units */






void GuiEquipmentModify_UpdateSelectionHand(Self_2BF370* self)
{ extern void GuiEquipmentModify_UpdateList(Self_2BF370*); extern void GuiEquipmentModify_UpdateCurrent(Self_2BF370*); extern void GuiEquipmentModify_UpdateSelection(Self_2BF370*); /* merge_units */
    int i;
    int span;
    int first;
    int off;
    int q;

    self->count = 0;
    for (i = 0; i < 10; i++) {
        if (i != 1 && i != 4 && i != 6 && i != 7) {
            Item_2BF370* it = ((Inv_2BF370*)((int)self->owner + 0x60))->items[i];
            if (it) {
                self->ids[self->count] = it->id;
                self->count++;
            }
        }
    }
    if (self->sel >= self->count)
        self->sel = 0;
    span = self->total - self->base;
    q = span / self->step;
    first = q - (self->count >> 1);
    off = span - q * self->step - 1;
    if (first < 0)
        first = 0;
    GuiWidget_SetPosition(self->list, (float)self->x, (float)(self->total - off - first * self->step));
    GuiEquipmentModify_UpdateList(self);
    GuiEquipmentModify_UpdateCurrent(self);
    GuiEquipmentModify_UpdateSelection(self);
}
static inline void merge_flush_func_002BF370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002BF370 */

/* merge_units: begin func_002BF4B0 */
#pragma push /* merge_units */
/* 002BF4B0 GuiEquipmentModify::DrawGun(gunList*, GuiCharacterDisplay*) (GuiEquipmentModify.cc), rebuilt from the prototype
 * DWARF/.line data: draws the gun scaled to fit the widget's area (same code as cInterfaceElement::DrawText). */
#pragma cplusplus on
#pragma inline_depth(8)

struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    /* 128-bit lq/sq quadword copy: MW splits a C struct copy into words */
    V(const V& o) { V* pd = this; const V* ps = &o; __int128 t; asm volatile { lq t, 0(ps); sq t, 0(pd) } }
} __attribute__((aligned(16)));

/* VU0 macro-mode vector ops (COP2), not expressible in C */
static inline void AddM(V* d, const V* p, const V* q) { asm volatile { lqc2 vf1, 0x0(p); lqc2 vf2, 0x0(q); vadd.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) } }
static inline void SubM(V* d, const V* p, const V* q) { asm volatile { lqc2 vf1, 0x0(p); lqc2 vf2, 0x0(q); vsub.xyzw vf1, vf1, vf2; sqc2 vf1, 0x0(d) } }
static inline void MulT(V* d, const V* p, float s) { float k = s; __int128 t = 0; asm volatile { .set noreorder; lqc2 vf1, 0(p); mfc1 t, k; qmtc2.ni t, vf2; vmulx.xyzw vf1, vf1, vf2x; sqc2 vf1, 0(d); .set reorder } }
/* min.s (EE FPU min/max), not expressible in C */
static inline float Min(float a, float b) { float r = 0.0f; asm { min.s r, a, b } return r; }

static inline V operator+(const V& a, const V& b) { V r; V* pd = &r; const V* pa = &a; const V* pb = &b; AddM(pd, pa, pb); return r; }
static inline V operator-(const V& a, const V& b) { V r; V* pd = &r; const V* pa = &a; const V* pb = &b; SubM(pd, pa, pb); return r; }
static inline V operator*(const V& v, float s) { V r; const V* pv = &v; MulT(&r, pv, s); return r; }
static inline V operator*(float s, const V& v) { return v * s; }
static inline V Scaled(const V& v, float s) { V r; V* pd = &r; const V* pv = &v; MulT(pd, pv, s); return r; }

struct M {
    float m[4][4];
    M() {}
    V& R(int i) { return *(V*)m[i]; }
    M(float a0, float a1, float a2, float a3, float b0, float b1, float b2, float b3,
      float c0, float c1, float c2, float c3, float d0, float d1, float d2, float d3)
    {
        m[0][0] = a0; m[0][1] = a1; m[0][2] = a2; m[0][3] = a3;
        m[1][0] = b0; m[1][1] = b1; m[1][2] = b2; m[1][3] = b3;
        m[2][0] = c0; m[2][1] = c1; m[2][2] = c2; m[2][3] = c3;
        m[3][0] = d0; m[3][1] = d1; m[3][2] = d2; m[3][3] = d3;
    }
    M(const M& o) { M* pd = this; const M* ps = &o; __int128 a, b; asm volatile { lq a, 0(ps); lq b, 16(ps); sq a, 0(pd); lq a, 32(ps); sq b, 16(pd); lq b, 48(ps); sq a, 32(pd); sq b, 48(pd) } }
    M& operator=(const M& o) { __int128 a, b; M* pd = this; const M* ps = &o; asm volatile { lq a, 0(ps); lq b, 16(ps); sq a, 0(pd); lq a, 32(ps); sq b, 16(pd); lq b, 48(ps); sq a, 32(pd); sq b, 48(pd) } return *this; }
    void SetOrientation(const M& o)
    {
        m[0][0] = o.m[0][0]; m[0][1] = o.m[0][1]; m[0][2] = o.m[0][2]; m[1][0] = o.m[1][0]; m[1][1] = o.m[1][1]; m[1][2] = o.m[1][2]; m[2][0] = o.m[2][0]; m[2][1] = o.m[2][1]; m[2][2] = o.m[2][2]; m[0][3] = o.m[0][3]; m[1][3] = o.m[1][3]; m[2][3] = o.m[2][3];
    }
    void Translate(const V& v) { M* t = this; const V* p = &v; asm volatile { lqc2 vf1, 0x30(t); lqc2 vf2, 0x0(p); vadd.xyz vf1, vf1, vf2; sqc2 vf1, 0x30(t) } }
} __attribute__((aligned(16)));
static inline void MulMM(M* d, const M* s)
{
    asm volatile {
        lqc2 vf4, 0x0(d)
        lqc2 vf5, 0x10(d)
        lqc2 vf6, 0x20(d)
        lqc2 vf7, 0x30(d)
        lqc2 vf8, 0x0(s)
        lqc2 vf9, 0x10(s)
        lqc2 vf10, 0x20(s)
        lqc2 vf11, 0x30(s)
        vmulax.xyzw ACC, vf4, vf8x
        vmadday.xyzw ACC, vf5, vf8y
        vmaddaz.xyzw ACC, vf6, vf8z
        vmaddw.xyzw vf12, vf7, vf8w
        vmulax.xyzw ACC, vf4, vf9x
        vmadday.xyzw ACC, vf5, vf9y
        vmaddaz.xyzw ACC, vf6, vf9z
        vmaddw.xyzw vf13, vf7, vf9w
        vmulax.xyzw ACC, vf4, vf10x
        vmadday.xyzw ACC, vf5, vf10y
        vmaddaz.xyzw ACC, vf6, vf10z
        vmaddw.xyzw vf14, vf7, vf10w
        vmulax.xyzw ACC, vf4, vf11x
        vmadday.xyzw ACC, vf5, vf11y
        vmaddaz.xyzw ACC, vf6, vf11z
        vmaddw.xyzw vf15, vf7, vf11w
        sqc2 vf12, 0x0(d)
        sqc2 vf13, 0x10(d)
        sqc2 vf14, 0x20(d)
        sqc2 vf15, 0x30(d)
    }
}

struct cBox {
    V min, max;
    bool IsValid() const { return min.x <= max.x; }
    unsigned char IsEmptyB() const { return min.x > max.x; }
    V Center() const { V r = (min + max) * 0.5f; return r; }
    V Dimensions() const { return IsEmptyB() ? V(0.0f, 0.0f, 0.0f, 0.0f) : max - min; }
};
struct gunList { char pad0[0x3E0]; cBox box; char pad400[0x417 - 0x400]; signed char hidden; };
struct GunDisplayBounds {
    char pad0[0x34]; float x, y, w, h;
    const float& X() const { return x; } const float& Y() const { return y; }
    const float& W() const { return w; } const float& H() const { return h; }
};
struct GuiEquipmentModify;

extern "C" {
extern char gXLib[];
extern int D_00538C64;
extern unsigned char D_00538C68;
extern char cMatrix_sUnitMatrix[];
void XLib_ClearZBuffer(char*);
void gunList_GunRender(gunList*, int, void*, int);
}
#define TOP() (*(M*)(gXLib + 0xA80 + D_00538C64 * 0x40))
#define STACK(i) (*(M*)(gXLib + 0xA80 + (i) * 0x40))

static inline void PushView() { STACK(D_00538C64 + 1) = TOP(); D_00538C64++; }
static inline void SetView(const M& m) { TOP() = m; D_00538C68 = 1; }
static inline void AppendView(const M& m) { M* t = &TOP(); MulMM(t, &m); D_00538C68 = 1; }
static inline void PopView() { int n = D_00538C64; D_00538C68 = 1; D_00538C64 = n - 1; }

extern "C" void GuiEquipmentModify_DrawGun(void* screen, void* selectedGun, void* widget)
{
    GuiEquipmentModify* self = (GuiEquipmentModify*)screen;
    gunList* gun = (gunList*)selectedGun;
    GunDisplayBounds* gunWidget = (GunDisplayBounds*)widget;
    if (gun->hidden) return;
    cBox* box = &gun->box;
    if (!box->IsValid()) return;
    XLib_ClearZBuffer(gXLib);
    V boxCenter = box->Center();
    boxCenter.w = 1.0f;
    PushView();
    M view = TOP();
    float areaWidth = gunWidget->W();
    float areaHeight = gunWidget->H();
    V area[2];
    area[0].x = gunWidget->X();
    area[0].y = gunWidget->Y();
    area[1].x = area[0].x + areaWidth;
    area[1].y = area[0].y - areaHeight;
    V loc = view.R(3);
    area[0].z = loc.z;
    area[1].z = loc.z;
    area[0].w = 0.0f;
    area[1].w = 0.0f;
    const V& boxSize = box->Dimensions();
    float scaleX = areaWidth / boxSize.x;
    float scaleY = areaHeight / boxSize.y;
    float minScale = Min(scaleX, scaleY);
    const V& areaCenter = 0.5f * (area[0] + area[1]);
    view.SetOrientation(M(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, -1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f));
    view.Translate(areaCenter);
    view.Translate(Scaled(boxCenter, -minScale));
    SetView(view);
    AppendView(M(minScale, 0.0f, 0.0f, 0.0f, 0.0f, minScale, 0.0f, 0.0f, 0.0f, 0.0f, minScale, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f));
    gunList_GunRender(gun, 2, cMatrix_sUnitMatrix, 1);
    PopView();
    XLib_ClearZBuffer(gXLib);
}
static inline void merge_flush_func_002BF4B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002BF4B0 */

/* merge_units: begin func_002BFA90 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* GuiEquipmentModify_ManRender: render the agent preview figure of the
 * equipment-modify screen (sibling of GuiAgentDisplay_onRender / GuiEquipmentSetup_ManRender;
 * B2 draft, camera constants loaded as in GuiEquipmentSetup_ManRender). */
#include "vslot_pad.h"

struct M_002BFA90;
extern "C" void cMatrix_Set_ColumnMajorForm(M_002BFA90* m, float, float, float, float, float, float, float, float, float);
extern "C" M_002BFA90* cMatrix_ctor_cMatrixR(M_002BFA90* d, const M_002BFA90* s);
struct V_002BFA90 {
    float x, y, z, w;
    V_002BFA90() {}
    V_002BFA90(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
    V_002BFA90(const V_002BFA90& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(this), "r"(&o) : "memory"); }
    V_002BFA90& operator=(const V_002BFA90& o) { void* d = this; __int128 q; const void* s = &o; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M_002BFA90 {
    float m[4][4];
    M_002BFA90() {}
    M_002BFA90(const M_002BFA90* p) { cMatrix_ctor_cMatrixR(this, p); void* xx = this; }
    M_002BFA90(float a, float b, float c, float d, float e, float f, float g, float h, float i) { cMatrix_Set_ColumnMajorForm(this, a, b, c, d, e, f, g, h, i); }
    V_002BFA90& r(int i) { return *(V_002BFA90*)m[i]; }
    M_002BFA90(const M_002BFA90& o) { void* xx = this; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(this), "r"(&o) : "memory"); }
    M_002BFA90& operator=(const M_002BFA90& o) { void* d = this; __int128 qa; __int128 qb; const void* s = &o; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct TM { M_002BFA90 m; };
struct VA : V_002BFA90 { VA(float ax, float ay, float az, float aw) { void* xx = this; x = ax; y = ay; z = az; w = aw; } };
struct VB : V_002BFA90 { VB(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; } };
struct Place { V_002BFA90 q; V_002BFA90 p; Place(M_002BFA90& m); };

struct Cam {
    float col[4]; char pad10[0xF0 - 0x10];
    float f2E0, f2E4, f2E8, f2EC, fov;
    unsigned char b2F4, b2F5, b2F6;
};
struct Slot { char pad[0x1F0]; Cam cam; };

class Xf {
public:
    VPAD2(a) virtual void v2(); virtual void SetPos(V_002BFA90* p);
};
struct Obj { char pad[0x50]; Xf* xf; };
struct Coll { char pad[1]; };
struct Root { char pad[0x160]; int x160; };
struct Root2 { char pad[0xB0]; char coll[4]; };
class Mdl {
public:
    VPAD16(a) virtual void Tick(float t); VPAD2(b) virtual void v19(); virtual void Draw();
    char pad4[0x34]; float x38; char pad3c[0x2EC0-0x3C]; Root2 r2EC0;
};
struct Scr { char pad[0x64]; float t; };

struct Self {
    char pad0[0x4C];
    Mdl* mdl;
    Obj* obj;
    char pad54[0x60 - 0x54];
    float rx, ry, rz;
    char pad6C[0x70 - 0x6C];
    float f70, f74, f78;
    char pad7C[0x84 - 0x7C];
    int sel;
    char pad88[0xAC - 0x88];
    float targets[1];
};
struct Fog { char pad[0x150]; float fogNear, fogFar, zNear, zFar; int ci[4]; float cf[4]; };

extern "C" {
extern int D_00538C60;
#if 0 /* merge_units */
extern char D_00538C68;
#endif /* merge_units */
#define D_00538C68 (*(char*)&D_00538C68) /* merge_units */



extern int g_DrawMode;
extern long long D_005392D8;
extern long long XLib_alphaBlendModes;
extern float D_00539170[4];
extern char D_004AC498[];
void XLib_ClearZBuffer(char* p);

void XLib_Restore(char* p);
float COS(float);
float SIN(float);
void cMatrix_Set_ColumnMajorForm(M_002BFA90* m, float, float, float, float, float, float, float, float, float);

M_002BFA90* cMatrix_ctor_cMatrixR(M_002BFA90* d, const M_002BFA90* s);

M_002BFA90* cMatrix_InvertRotTrans(M_002BFA90* m);
void cMatrix_ctor_void(TM* m);
void cMatrix_SetWithAxisAngle(TM* m, float x, float y, float z, float a);
void cMatrix_Rotate(M_002BFA90* a, TM* b);
Root* RootCollection_FindByKey(void* c, char* key);
void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(Root* r, Place* p);
#if 0 /* merge_units */
Scr* Gui_Canvas(void);
#endif /* merge_units */
namespace mu_func_002BFA90 { extern "C" Scr* Gui_Canvas(void); } /* merge_units */
#define Gui_Canvas mu_func_002BFA90::Gui_Canvas /* merge_units */

void cMan_ManNextFrame(void* p, float t);
void cMotionManager_NextFrame(float t);
void GuiEquipmentModify_ManRender(Self* self);
}

#define SLOT(i) ((Slot*)(gXLib + (i) * 0x110))
#define STK(i) ((M_002BFA90*)(gXLib + 0xA80 + (i) * 0x40))

static inline void UnitM(M_002BFA90* m) { M_002BFA90* p = m; int t; __asm__ volatile("sqc2 vf0, 0x30(%1); qmfc2.ni %0, vf0; pcpyud %0, %0, zero; sq %0, 0x10(%1); pexcw %0, %0; sq %0, 0x20(%1); pcpyud %0, %0, zero; sq %0, 0(%1)" : "=&r"(t) : "r"(p) : "memory"); }
static inline void Apply33(V_002BFA90* out, const V_002BFA90* v, const M_002BFA90* m) { __asm__ volatile("lqc2 vf8, 0x0(%2); lqc2 vf4, 0x0(%1); lqc2 vf5, 0x10(%1); lqc2 vf6, 0x20(%1); vmulax.xyz ACC, vf4, vf8x; vmadday.xyz ACC, vf5, vf8y; vmaddz.xyz vf8, vf6, vf8z; sqc2 vf8, 0x0(%0)" : : "r"(out), "r"(m), "r"(v) : "memory"); }
static inline void Mul33(M_002BFA90* out, const M_002BFA90* a, const M_002BFA90* b) { __asm__ volatile("lqc2 vf4, 0x0(%2); lqc2 vf5, 0x10(%2); lqc2 vf6, 0x20(%2); lqc2 vf8, 0x0(%1); lqc2 vf9, 0x10(%1); lqc2 vf10, 0x20(%1); lqc2 vf11, 0x30(%1); vmulax.xyz ACC, vf4, vf8x; vmadday.xyz ACC, vf5, vf8y; vmaddz.xyz vf8, vf6, vf8z; vmulax.xyz ACC, vf4, vf9x; vmadday.xyz ACC, vf5, vf9y; vmaddz.xyz vf9, vf6, vf9z; vmulax.xyz ACC, vf4, vf10x; vmadday.xyz ACC, vf5, vf10y; vmaddz.xyz vf10, vf6, vf10z; vmulax.xyz ACC, vf4, vf11x; vmadday.xyz ACC, vf5, vf11y; vmaddz.xyz vf11, vf6, vf11z; sqc2 vf8, 0x0(%0); sqc2 vf9, 0x10(%0); sqc2 vf10, 0x20(%0); sqc2 vf11, 0x30(%0)" : : "r"(out), "r"(b), "r"(a) : "memory"); }

static inline void MtxToQuat(void* m, void* out) {
    int f;
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(m)
        lqc2 vf2, 0x10(m)
        lqc2 vf3, 0x20(m)
        vmulax.w ACC, vf0, vf1x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf4, vf0, vf3z
        lui f, 0x3F00
        qmtc2.ni f, vf5
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi f, f, 0x11
        bnel f, zero, L1
        nop
        vaddw.w vf4, vf4, vf0w
        vsuby.z vf6, vf2, vf3y
        vsubz.x vf7, vf3, vf1z
        vsubx.y vf8, vf1, vf2x
        vsqrt Q, vf4w
        vaddz.x vf9, vf0, vf6z
        vaddx.y vf9, vf0, vf7x
        vaddy.z vf9, vf0, vf8y
        vwaitq
        vmulq.w vf9, vf0, Q
        vdiv Q, vf0w, vf9w
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyz vf9, vf9, Q
        j done
        nop
    L1:
        vsubay.x ACC, vf1, vf2y
        vsubaz.y ACC, vf2, vf3z
        vsubax.z ACC, vf3, vf1x
        vmadd.xyz vf10, vf0, vf0
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi t, f, 0x80
        bnel t, zero, L3
        nop
        andi t, f, 0x20
        bnel t, zero, L4
        nop
    L2:
        vmulaz.w ACC, vf0, vf10z
        vmsubay.w ACC, vf0, vf2y
        vmaddw.w vf4, vf0, vf0w
        vsubx.y vf6, vf1, vf2x
        vaddx.z vf7, vf1, vf3x
        vaddz.y vf8, vf3, vf2z
        vsqrt Q, vf4w
        vmuly.w vf9, vf0, vf6y
        vaddz.x vf9, vf0, vf7z
        vaddy.y vf9, vf0, vf8y
        vwaitq
        vaddq.z vf9, vf0, Q
        vdiv Q, vf0w, vf9z
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyw vf9, vf9, Q
        j done
        nop
    L3:
        andi t, f, 0x40
        bnel t, zero, L2
        nop
        vmulay.w ACC, vf0, vf10y
        vmsubax.w ACC, vf0, vf1x
        vmaddw.w vf4, vf0, vf0w
        vaddz.y vf6, vf3, vf2z
        vsubz.x vf7, vf3, vf1z
        vaddy.x vf8, vf2, vf1y
        vsqrt Q, vf4w
        vaddy.z vf9, vf0, vf6y
        vmulx.w vf9, vf0, vf7x
        vaddx.x vf9, vf0, vf8x
        vwaitq
        vaddq.y vf9, vf0, Q
        vdiv Q, vf0w, vf9y
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xzw vf9, vf9, Q
        j done
        nop
        nop
    L4:
        vmulax.w ACC, vf0, vf10x
        vmsubaz.w ACC, vf0, vf3z
        vmaddw.w vf4, vf0, vf0w
        vaddy.x vf6, vf2, vf1y
        vaddx.z vf7, vf1, vf3x
        vsuby.z vf8, vf2, vf3y
        vsqrt Q, vf4w
        vaddx.y vf9, vf0, vf6x
        vaddz.z vf9, vf0, vf7z
        vmulz.w vf9, vf0, vf8z
        vwaitq
        vaddq.x vf9, vf0, Q
        vdiv Q, vf0w, vf9x
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.yzw vf9, vf9, Q
    done:
        sqc2 vf9, 0x0(out)
        .set reorder
    }
}

static inline M_002BFA90 Euler(float ey, float ex, float ez)
{
    float cy = COS(ey);
    float sy = SIN(ey);
    float cx = COS(ex);
    float sx = SIN(ex);
    float cz = COS(ez);
    float sz = SIN(ez);
    float czcy = cz * cy;
    float czsy = cz * sy;
    float szcy = sz * cy;
    float szsy = sz * sy;
    float a1 = czcy - szsy * sx;
    float a2 = -sz * cx;
    float a3 = czsy + szcy * sx;
    float a4 = szcy + czsy * sx;
    float a5 = cz * cx;
    float a6 = szsy - czcy * sx;
    float a7 = -cx * sy;
    float a8 = sx;
    float a9 = cx * cy;
    return M_002BFA90(a1, a2, a3, a4, a5, a6, a7, a8, a9);
}

static inline M_002BFA90 Inverse(const M_002BFA90& m) { M_002BFA90 t; return M_002BFA90(cMatrix_InvertRotTrans(cMatrix_ctor_cMatrixR(&t, &m))); }

static inline void Rot2(M_002BFA90* m, const V_002BFA90& ax, float a)
{
    TM t;
    cMatrix_ctor_void(&t);
    cMatrix_SetWithAxisAngle(&t, ax.x, ax.y, ax.z, a);
    cMatrix_Rotate(m, &t);
}

inline Place::Place(M_002BFA90& m) { MtxToQuat(&m, &q); p = m.r(3); }
static inline void Rot(M_002BFA90* m, const V_002BFA90& ax, float a) { Rot2(m, ax, a); }
static inline void SetPl(Root* r, const Place& pl) { cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(r, (Place*)&pl); }


extern "C" void GuiEquipmentModify_ManRender(Self* self)
{
    V_002BFA90 e;
    M_002BFA90 view;
    M_002BFA90 r2;
    V_002BFA90 p;
    M_002BFA90 cm;
    M_002BFA90 mm;
    int saved;
    XLib_ClearZBuffer(gXLib);
    saved = g_DrawMode;
    e.x = 0.0f; e.y = 5.0f; e.z = 1.5f; e.w = 1.0f;
    *STK(D_00538C64 + 1) = *STK(D_00538C64);
    g_DrawMode = 0x15;
    D_00538C64++;
    D_005392D8 = XLib_alphaBlendModes;
    {
        float ka; ka = 0.5235988f; Cam* c = &SLOT(D_00538C60)->cam; c->fov = ka; c->f2E4 = 1.0000001f; c->f2EC = 40.0f;
        c->b2F6 = 1;
        c->b2F4 = 0;
    }
    { float ey = self->f74; float ex = self->f70; float ez = self->f78; r2 = Euler(ey, ex, ez); }
    p = V_002BFA90(e.x, -e.y, e.z, 1.0f);
    Apply33(&p, &p, &r2);
    cm.m[0][0] = r2.m[0][0]; cm.m[0][1] = r2.m[0][1]; cm.m[0][2] = r2.m[0][2];
    cm.m[1][0] = r2.m[1][0]; cm.m[1][1] = r2.m[1][1]; cm.m[1][2] = r2.m[1][2];
    cm.m[2][0] = r2.m[2][0]; cm.m[2][1] = r2.m[2][1]; cm.m[2][2] = r2.m[2][2];
    cm.m[0][3] = r2.m[0][3]; cm.m[1][3] = r2.m[1][3]; cm.m[2][3] = r2.m[2][3];
    cm.r(3) = p;
    view = Inverse(cm);
    *STK(D_00538C64) = view;
    D_00538C68 = 1;
    self->obj->xf->SetPos(&cm.r(3));
    {
        float cur = self->rz;
        float tgt = self->targets[self->sel];
        if (cur != tgt)
            self->rz = cur + (tgt - cur) / 8.0f;
    }
    V_002BFA90 pp = VB(0.6f, 5.0f, -2.0f, 1.0f);
    UnitM(&mm);
    Rot(&mm, VA(1.0f, 0.0f, 0.0f, 0.0f), self->rx);
    Rot(&mm, V_002BFA90(0.0f, 1.0f, 0.0f, 0.0f), self->ry);
    Rot(&mm, V_002BFA90(0.0f, 0.0f, 1.0f, 0.0f), self->rz);
    mm.r(3) = pp;
    Mul33(&mm, &cm, &mm);
    {
        char key[4];
        bool done = false;
        unsigned int k;
        for (k = 0; k < 4u; k++) {
            char c;
            if (!D_004AC498[k]) done = true;
            if (done) c = 0; else c = D_004AC498[k];
            key[k] = c;
        }
        Root2* rr = &self->mdl->r2EC0; Root* r = RootCollection_FindByKey(rr->coll, key);
        SetPl(r, Place(mm));
        r->x160 = 0;
    }    {
        float t = Gui_Canvas()->t;
        self->mdl->Tick(t);
        cMan_ManNextFrame((char*)self->mdl + 0x60, t);
        cMotionManager_NextFrame(t);
        { Mdl* m = self->mdl; m->x38 = 2.0f; }
        self->mdl->Draw();
    }
    XLib_Restore(gXLib);
    {
        Slot* s = SLOT(D_00538C60);
        s->cam.f2E0 = 0;
        s->cam.f2E8 = 1000.0f;
        s->cam.b2F6 = 1;
        s->cam.b2F4 = 1;
        {
            float* v = D_00539170;
            s->cam.col[0] = v[0];
            s->cam.col[1] = v[1];
            s->cam.col[2] = v[2];
            s->cam.col[3] = v[3];
        }
        s->cam.b2F5 = 1;
        s->cam.b2F6 = 1;
    }
    D_00538C68 = 1;
    g_DrawMode = saved;
    D_00538C64--;
}
#undef D_00538C68 /* merge_units */
#undef Gui_Canvas /* merge_units */
static inline void merge_flush_func_002BFA90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002BFA90 */

/* merge_units: begin func_002C0380 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit: GuiEquipmentModify.cc. Functions are named by address
 * until real names are known.
 */


extern char gLightMan[];
extern int cLightMan_BuildVisibleLightSubset(void* p);
extern int GuiWidget_onRender(void* self);

int GuiEquipmentModify_onRender(void* self) {
    cLightMan_BuildVisibleLightSubset(gLightMan);
    return GuiWidget_onRender(self);
}
static inline void merge_flush_func_002C0380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C0380 */

/* merge_units: begin func_002C03C0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "message_two_member_dtor.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int sprintf(void *, const void *, ...);
#endif /* merge_units */



#pragma cplusplus on
extern "C" {
typedef struct SoundRequest {
    char pad000[0x48];
    char partA[0x9C];
    char partB[0xAC];
} SoundRequest;
typedef struct SoundMsg {
    void* vtbl;
    char pad004[0x1C];
    unsigned char flag;
    char pad021[0xF];
    char payload[0x48];
    char partA[0x9C];
    char partB[0xAC];
} SoundMsg;
}

struct Ent { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual unsigned char f78(); char pad04[0x10]; unsigned char b14; char pad15[0x4B]; char x60[0x40]; char xA0[4]; };
extern "C" {
typedef struct Hud { char pad[0x14]; unsigned short flags; } Hud;
typedef struct Self_002C03C0 { char pad[0x80]; int x80; char pad84[0x8D4]; Hud* hud; char* fmt; } Self_002C03C0;
typedef struct Tbl { char pad[0xF8]; int t[1][4]; } Tbl;
extern unsigned char cDME_m_bIsHost;
extern unsigned char D_005723F8;
extern unsigned char D_00506518[];
extern int D_00506508;
extern float D_00506510;
extern char D_0048BAA0[][8];
extern Tbl monster;
extern char nMSGGAME_cPlaySoundMsg_vtable[];
extern void GuiWidget_onAdvanceTime(Self_002C03C0*, float);
extern Ent* cNetObj_GetPlayer(int);
extern void cHuman_CheckForDisconnectedNetworkedPlayer(Ent*);
extern void cHuman_CheckForChangedWeapons(Ent*);
extern int SKL_FindSex(void*);
extern void cMan_AddDisguise(void*, int);
extern void cSndFx_ctor_int_charP_cGOBJP_int(SoundRequest* req, int kind, void* name, int a, int b);
extern void cPlaySoundMsg_ctor_netPlaySoundMsgR(SoundMsg* msg, SoundRequest* req, Ent* e);
extern void QueueMessage_cMessageR_cSystemP_int(SoundMsg* msg, void* target, int flags);
extern void* cFileMan_dtor(void* part, short flags);



extern void* cMessage_dtor(void* msg, short flags);



extern void cGameSystem_SendAgentData(void*, int, int);
#if 0 /* merge_units */
extern void GuiTextWidget_SetText(Hud*, char*, int);
#endif /* merge_units */
namespace mu_func_002C03C0 { extern "C" void GuiTextWidget_SetText(Hud*, char*, int); } /* merge_units */
#define GuiTextWidget_SetText mu_func_002C03C0::GuiTextWidget_SetText /* merge_units */


extern void cDME_SendPlayGame(void);
}
/* Per-frame update: polls the four player slots, tracks the slot-0 state-3 countdown and plays each slot's join sound once. */
extern "C" void GuiEquipmentModify_onAdvanceTime(Self_002C03C0* self, float dt) {
    SoundRequest req;
    SoundMsg msg;
    char buf[0x40];
    Ent* e;
    int i;
    GuiWidget_onAdvanceTime(self, dt);
    if (!cDME_m_bIsMultiplayer) return;
    for (i = 0; i < 4; i++) {
        e = cNetObj_GetPlayer(i);
        if (!e) continue;
        if (!e->b14) cHuman_CheckForDisconnectedNetworkedPlayer(e);
        cHuman_CheckForChangedWeapons(e);
        if (e->f78() == 3) {
            D_00506508++;
            self->hud->flags |= 2;
        } else if (i == 0 && (self->hud->flags & 2)) {
            D_00506508 = 0;
            D_00506510 = 0;
            self->hud->flags &= ~2;
            if (D_005723F8) D_005723F8 = 0;
        }
        if (D_00506518[i]) continue;
        D_00506518[i] = 1;
        if (self->x80) {
            int a = monster.t[SKL_FindSex(e->xA0)][i];
            if (a) cMan_AddDisguise(e->x60, a);
        }
        if (i != 0) {
            cSndFx_ctor_int_charP_cGOBJP_int(&req, 4, D_0048BAA0[i], 0, 0);
            cPlaySoundMsg_ctor_netPlaySoundMsgR(&msg, &req, e);
            msg.flag = 1;
            QueueMessage_cMessageR_cSystemP_int(&msg, gGameSystem, 0);
            msg.vtbl = nMSGGAME_cPlaySoundMsg_vtable;
            SoundMsg* m = &msg;
            if (m->payload) {
                cFileMan_dtor(msg.partB, -1);
                cFileMan_dtor(msg.partA, -1);
            }
            cMessage_dtor(&msg, 0);
            cFileMan_dtor(req.partB, -1);
            cFileMan_dtor(req.partA, -1);
        }
        cGameSystem_SendAgentData(gGameSystem, 0, 0);
    }
    if (D_00506508) {
        D_00506510 += dt;
        sprintf(buf, self->fmt, 10 - (int)(D_00506510 / 30.0f));
        if (self->hud) GuiTextWidget_SetText(self->hud, buf, 0);
        if ((cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1) && !(D_00506510 <= 300.0f)) cDME_SendPlayGame();
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef GuiTextWidget_SetText /* merge_units */
static inline void merge_flush_func_002C03C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C03C0 */

/* merge_units: begin cPlaySoundMsg_dtor_2C06F0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cPlaySoundMsg_dtor_2C06F0, nMSGGAME_cPlaySoundMsg_vtable)
static inline void merge_flush_cPlaySoundMsg_dtor_2C06F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPlaySoundMsg_dtor_2C06F0 */

/* merge_units: begin func_002C0780 */
#pragma push /* merge_units */
extern int GuiWidget_onWake(void* self);

int GuiEquipmentModify_onWake(void* self) {
    return GuiWidget_onWake(self);
}
static inline void merge_flush_func_002C0780(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C0780 */

/* merge_units: begin func_002C0790 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#define Libc_Strcpy Libc_Strcpy__mu_func_002C0790 /* merge_units */
#include "SFOLobby_helpers.h"
#undef Libc_Strcpy /* merge_units */
#define Libc_Strcpy(a0, a1) (Libc_Strcpy((char *)(a0), (const char *)(a1))) /* merge_units */
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);

#pragma cplusplus on
struct Widget_002C0790 : GuiWidgetV {
    char pad04[0x10]; unsigned short unk14; char pad16[0x1E];
    float unk34; float unk38; int unk3C; float unk40; int unk44;
    void* unk48; char pad4C[0x10]; int unk5C;
};
struct Screen_002C0790 {
    char pad00[0x48]; int unk48; char pad4C[0x48];
    Widget_002C0790* unk94; int unk98; int unk9C; int unkA0; int unkA4; int unkA8;
    char padAC[0x20]; Widget_002C0790* unkCC; Widget_002C0790* unkD0; Widget_002C0790* unkD4;
    char padD8[0x880]; Widget_002C0790* unk958; char* unk95C;
};
struct Agent_002C0790 { char pad[0xB70]; unsigned char unkB70; };
struct State { char pad[0x251]; unsigned char unk251; };
extern "C" {
int nGlobalization_GetStringIndex(const char*);
char* nGlobalization_GetString_int(int);
Agent_002C0790* cHuman_GetAgentData(int);
char* AgentData_GetRankText(Agent_002C0790*);
char* cAgentData_GetUserName(Agent_002C0790*);
#if 0 /* merge_units */
void GuiTextWidget_SetText(Widget_002C0790*, char*, int);
#endif /* merge_units */
namespace mu_func_002C0790 { extern "C" void GuiTextWidget_SetText(Widget_002C0790*, char*, int); } /* merge_units */
#define GuiTextWidget_SetText mu_func_002C0790::GuiTextWidget_SetText /* merge_units */




void GuiWidget_onAdd();
#if 0 /* merge_units */
void GuiTextListWidget_Clear(Widget_002C0790*);
#endif /* merge_units */
namespace mu_func_002C0790 { extern "C" void GuiTextListWidget_Clear(Widget_002C0790*); } /* merge_units */
#define GuiTextListWidget_Clear mu_func_002C0790::GuiTextListWidget_Clear /* merge_units */


#if 0 /* merge_units */
extern State* D_004FFC04;
#endif /* merge_units */
#define D_004FFC04 (*(State **)&D_004FFC04) /* merge_units */

extern Screen_002C0790* D_0051EE10;
void EM_Gun2RenderWrapper();
void EM_Gun1RenderWrapper();
void EM_ManRenderWrapper();
extern char D_0048BA80[];
extern char D_004A9870[];
extern char D_004A9BF0[];
extern char D_004AA640[];
extern char D_004AC4A0[];
extern char D_004AC4B0[];
extern char D_004AC4C0[];
extern char D_004AC4D0[];
extern char D_004AC4E0[];
extern char D_004AC4F8[];
extern char D_004AC508[];
extern char D_004AC518[];
extern char D_004AC520[];
extern char D_004AC530[];
extern char D_004AC540[];
extern char D_004AC550[];
extern char D_004AC560[];
extern char D_004AC570[];
extern char D_004AC580[];
extern char D_004AC590[];
extern char D_004AC5A0[];
extern char D_004AC5B0[];
}
extern "C" void GuiEquipmentModify_onAdd(Screen_002C0790* arg0) {
    Widget_002C0790 *var_s2;
    char *temp_s2;
    char *var_a0;
    Widget_002C0790 *temp_v1;
    Widget_002C0790 *temp_v1_2;
    Widget_002C0790 *temp_v1_3;
    Widget_002C0790 *temp_v1_4;
    Widget_002C0790 *temp_v1_5;
    Widget_002C0790 *temp_v1_6;
    Widget_002C0790 *temp_v1_7;
    Widget_002C0790 *temp_v1_8;
    Widget_002C0790 *var_s0;
    Widget_002C0790 *var_s1;
    Widget_002C0790 *var_s1_10;
    Widget_002C0790 *var_s1_11;
    Widget_002C0790 *var_s1_12;
    Widget_002C0790 *var_s1_13;
    Widget_002C0790 *var_s1_2;
    Widget_002C0790 *var_s1_3;
    Widget_002C0790 *var_s1_4;
    Widget_002C0790 *var_s1_5;
    Widget_002C0790 *var_s1_6;
    Widget_002C0790 *var_s1_7;
    Widget_002C0790 *var_s1_8;
    Widget_002C0790 *var_s1_9;
    Widget_002C0790 *var_s2_2;
    char *temp_s1;

    GuiWidget_onAdd();
    D_0051EE10 = arg0;
    var_s1 = (Widget_002C0790*)GuiFindAs(arg0, D_004AC4A0, D_004A9BF0);
    if (var_s1 != 0) {
        var_s1->unk48 = (void*)&EM_ManRenderWrapper;
    }
    var_s1_2 = (Widget_002C0790*)GuiFindAs(arg0, D_004AC4B0, D_004A9BF0);
    arg0->unkD0 = var_s1_2;
    temp_v1 = arg0->unkD0;
    if (temp_v1 != 0) {
        temp_v1->unk48 = (void*)&EM_Gun1RenderWrapper;
    }
    var_s1_3 = (Widget_002C0790*)GuiFindAs(arg0, D_004AC4C0, D_004A9BF0);
    arg0->unkD4 = var_s1_3;
    temp_v1_2 = arg0->unkD4;
    if (temp_v1_2 != 0) {
        temp_v1_2->unk48 = (void*)&EM_Gun2RenderWrapper;
    }
    var_s1_4 = (Widget_002C0790*)GuiFindAs(arg0, D_004AC4D0, D_004AA640);
    arg0->unk94 = var_s1_4;
    arg0->unk98 = (int) arg0->unk94->unk34;
    arg0->unk9C = (int) arg0->unk94->unk38;
    arg0->unkA4 = (int) arg0->unk94->unk5C;
    arg0->unkA8 = (int) ((arg0->unk94->unk40 / (float) arg0->unkA4) - 1.0f);
    arg0->unkCC = (Widget_002C0790*)GuiWidget_FindChild_charP(arg0, D_004AC4E0);
    temp_v1_3 = arg0->unkCC;
    temp_v1_3->unk14 = (unsigned short) (temp_v1_3->unk14 & 0xFF7F);
    temp_v1_4 = arg0->unk94;
    temp_v1_4->unk14 = (unsigned short) (temp_v1_4->unk14 & 0xFF7F);
    var_s2 = (Widget_002C0790*)GuiFindAs(arg0, D_004AC4F8, D_004A7520);
    var_s1_5 = (Widget_002C0790*)GuiFindAs(arg0, D_004AC508, D_004A7520);
    if (cHuman_GetAgentData(arg0->unk48)->unkB70 != 0) {
        GuiTextWidget_SetText(var_s2, cAgentData_GetUserName(cHuman_GetAgentData(arg0->unk48)), 0);
        GuiTextWidget_SetText(var_s1_5, AgentData_GetRankText(cHuman_GetAgentData(arg0->unk48)), 0);
    } else {
        GuiTextWidget_SetText(var_s2, D_004AC518, 0);
        GuiTextWidget_SetText(var_s1_5, nGlobalization_GetString_int(nGlobalization_GetStringIndex(D_004AC520) + 1), 0);
    }
    if (D_004FFC04->unk251 != 0) {
        var_s1_6 = (Widget_002C0790*)GuiFindAs(arg0, D_004AC340, D_004A9870);
        var_s1_6->unk14 = (unsigned short) (var_s1_6->unk14 & 0xFFFB);
        var_s1_7 = (Widget_002C0790*)GuiFindAs(arg0, D_004AC2F0, D_004A9870);
        var_s1_7->unk14 = (unsigned short) (var_s1_7->unk14 & 0xFFFB);
        var_s1_8 = (Widget_002C0790*)GuiFindAs(arg0, D_004AC300, D_004A9870);
        var_s1_8->unk14 = (unsigned short) (var_s1_8->unk14 & 0xFFFB);
        var_s1_9 = (Widget_002C0790*)GuiFindAs(arg0, D_004AC310, D_004A9870);
        var_s1_9->unk14 = (unsigned short) (var_s1_9->unk14 & 0xFFFB);
        var_s1_10 = (Widget_002C0790*)GuiFindAs(arg0, D_004AC320, D_004A9870);
        var_s1_10->unk14 = (unsigned short) (var_s1_10->unk14 & 0xFFFB);
        var_s1_11 = (Widget_002C0790*)GuiFindAs(arg0, D_004AC330, D_004A9870);
        var_s1_11->unk14 = (unsigned short) (var_s1_11->unk14 & 0xFFFB);
        GuiTextListWidget_Clear(arg0->unk94);
        temp_v1_5 = arg0->unk94;
        temp_v1_5->unk14 = (unsigned short) (temp_v1_5->unk14 & 0xFF7F);
        temp_v1_6 = arg0->unkCC;
        temp_v1_6->unk14 = (unsigned short) (temp_v1_6->unk14 & 0xFF7F);
        temp_v1_7 = arg0->unkCC;
        temp_v1_7->unk14 = (unsigned short) (temp_v1_7->unk14 & 0xFFFD);
    }
    temp_s2 = nGlobalization_GetString_charP(D_004AC530);
    var_s1_12 = (Widget_002C0790*)GuiFindAs(arg0, D_004AC540, D_004A7520);
    if ((temp_s2 != 0) && (var_s1_12 != 0)) {
        GuiTextWidget_SetText(var_s1_12, temp_s2, 0);
    }
    temp_s1 = nGlobalization_GetString_charP(D_004AC550);
    var_s2_2 = (Widget_002C0790*)GuiFindAs(arg0, D_004AC560, D_004A7520);
    if ((temp_s1 != 0) && (var_s2_2 != 0)) {
        GuiTextWidget_SetText(var_s2_2, temp_s1, 0);
    }
    var_s1_13 = (Widget_002C0790*)GuiFindAs(arg0, D_004AC570, D_004A7520);
    arg0->unk958 = var_s1_13;
    arg0->unk95C = nGlobalization_GetString_charP(D_004AC580);
    if (arg0->unk95C == 0) {
        arg0->unk95C = D_0048BA80;
    }
    if ((D_00506508 == 0) || (cDME_m_bIsMultiplayer == 0)) {
        temp_v1_8 = arg0->unk958;
        if (temp_v1_8 != 0) {
            temp_v1_8->unk14 = (unsigned short) (temp_v1_8->unk14 & 0xFFFD);
        }
    }
    var_s0 = (Widget_002C0790*)GuiFindAs(arg0, D_004AC590, D_004A7520);
    if (var_s0 != 0) {
        if (cDME_m_bIsMultiplayer != 0) {
            var_a0 = D_004AC5A0;
        } else {
            var_a0 = D_004AC5B0;
        }
        GuiTextWidget_SetText(var_s0, nGlobalization_GetString_charP(var_a0), 0);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef Libc_Strcpy /* merge_units */
#undef GuiTextWidget_SetText /* merge_units */
#undef GuiTextListWidget_Clear /* merge_units */
#undef D_004FFC04 /* merge_units */
static inline void merge_flush_func_002C0790(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C0790 */

/* merge_units: begin func_002C0F00 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
struct V002C0F00 { virtual void v0(int f); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual void v22(int f); char pad4[0x2420 - 4]; short h2420; char pad2422[0x2C74 - 0x2422]; int x2C74; };
struct O002C0F00 { void* vt; char pad[0x48]; V002C0F00* p4C; V002C0F00* p50; };
extern "C" {

#if 0 /* merge_units */
extern char monster[];
#endif /* merge_units */
#define monster (*(char (*)[])&monster) /* merge_units */




extern char D_004DDEE0[];
extern char GuiSaveAgentWidget_vtable[];
extern int D_00506500;
void Monster_RestoreLockedPartsTex(void* p);
void cMotionManager_FlushUpdateList(void);
#if 0 /* merge_units */
void GuiEquipmentModify_EmptyQue(void* p);
#endif /* merge_units */
namespace mu_func_002C0F00 { extern "C" void GuiEquipmentModify_EmptyQue(void* p); } /* merge_units */
#define GuiEquipmentModify_EmptyQue mu_func_002C0F00::GuiEquipmentModify_EmptyQue /* merge_units */

void* GuiWidget_dtor(void* p, short f);
void operator_delete(void* p);


}
static inline void Del002C0F00(V002C0F00* o, int line)
{
    AllocGuard g;
    o->v0(-1);
    cMemMan_Deallocate(0, o, "GuiEquipmentModify.cc", line);
}
extern "C" O002C0F00* GuiEquipmentModify_dtor(O002C0F00* self, short del)
{
    if (self) {
        int i;
        self->vt = D_004DDEE0;
        GuiEquipmentModify_EmptyQue(self);
        Del002C0F00(self->p50, 0x169);
        self->p4C->h2420 = 0;
        self->p4C->x2C74 = 0;
        self->p4C->v22(1);
        Del002C0F00(self->p4C, 0x16D);
        GuiWidget_dtor(self, 0);
        if (del > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef monster /* merge_units */
#undef GuiEquipmentModify_EmptyQue /* merge_units */
static inline void merge_flush_func_002C0F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C0F00 */

/* merge_units: begin cCAMERA_GOBJ_dtor_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable_base_dtor.h"

/* Derived destructor: restore vtable, run cGOBJ base destructor, optionally delete. */
DEFINE_VTABLE_BASE_DTOR(cCAMERA_GOBJ_dtor_4, D_004DA470, cGOBJ_dtor)
static inline void merge_flush_cCAMERA_GOBJ_dtor_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCAMERA_GOBJ_dtor_4 */

/* merge_units: begin func_002C1100 */
#pragma push /* merge_units */
#define Libc_Strcpy(a0, a1) (Libc_Strcpy((char *)(a0), (const char *)(a1))) /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
#pragma opt_loop_invariants off
#pragma opt_propagation off
#pragma opt_dead_assignments off
#pragma opt_common_subs on
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_unroll_loops off

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4_1100;
struct M4_1100 { float m[4][4]; } __attribute__((aligned(16)));
struct M4Q_1100 { __int128 r[4]; };
static inline void MK_1100(V4_1100* t0, float x0, float y0, float z0, float w0) { V4_1100* t = t0; float x = x0, y = y0, z = z0, w = w0; t->x = x; t->y = y; t->z = z; t->w = w; }
static inline void MK3_1100(V4_1100* t0, float x0, float y0, float z0) { V4_1100* t = t0; float x = x0, y = y0, z = z0; t->x = x; t->y = y; t->z = z; }
static inline void QAsgB_1100(void* d0, const void* s0) { void* d = d0; const void* s = s0; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s) : "memory"); __asm__ volatile("sq %0, 0x0(%1)" : : "r"(t), "r"(d) : "memory"); }
static inline void QAsgA_1100(void* d0, const void* s0) { void* d = d0; const void* s = s0; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
static inline void M4Cp_1100(M4Q_1100* d0, const M4Q_1100* s0) { M4Q_1100* d = d0; __int128 qa, qb; const M4Q_1100* s = s0; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
struct Sph_1100 { char pad[0x20]; };
struct SVec_1100 { char pad[0x10]; };
struct Word_1100 { int w; };
struct H_1100 { char pad[0xC]; int serial; };
struct Blk_1100 { char d[0x440]; };
struct Wpn_1100 { char pad[0x40A]; short id; };
struct WDef_1100 { char pad[0x30]; unsigned char b30; };
struct Tab_1100 { void* p; char pad[0xC]; };

class Xf_1100 {
public:
    VPAD2(a) virtual void SetMtx(M4_1100* m);
};

struct Anim_1100 {
    void* f0;
    char pad4;
    unsigned char b5;
    char pad6[2];
    char v8[0x10];
};

struct Man_1100 {
    char pad0[0x40];
    char app[0x30];
    char name[0x10];
    char pad80[0x23F0 - 0x80];
    float f23F0;
    float f23F4;
    char pad23F8[0x2410 - 0x23F8];
    Wpn_1100* wpn[10];
    char pad2438[0x2BD0 - 0x2438];
    int f2BD0;
    char pad2BD4[0x2C04 - 0x2BD4];
    void* f2C04;
    char pad2C08[0x2C11 - 0x2C08];
    unsigned char b2C11;
    char pad2C12[0x2D70 - 0x2C12];
    H_1100* f2D70;
    int f2D74;
    char pad2D78[8];
    V4_1100 pos;
    char pad2D90[4];
    short s2D94;
    char pad2D96[0xA];
    unsigned char b2DA0;
};

class Model_1100 {
public:
    VPAD8(a) VPAD4(b) VPAD2(c) virtual void SetMtx(M4_1100* m);
    VPAD4(d) VPAD2(e) virtual void Init(int a);
    char pad4[0x4C];
    Xf_1100* xf;
    char pad54[0xC];
    Man_1100 man;
};

#define MAN(p) (&(p)->man)
static inline char* APP_1100(Man_1100* m) { return m->app; }
static inline char* NAME_1100(Man_1100* m) { return m->name; }
#define FLD(p, T, o) (*(T*)((char*)(p) + (o)))

struct Self_1100 {
    void* vt;
    char pad4[0x48 - 4];
    Model_1100* plr;
    Model_1100* model;
    void* gobj;
    char pad54[0xC];
    V4_1100 f60;
    V4_1100 f70;
    int f80;
    int f84;
    int f88;
    int f8C;
    int f90;
    char pad94[0xA8 - 0x94];
    int fA8;
    float fAC[7];
    char padC8[8];
    int fD0;
    int fD4;
    int fD8;
    short fDC[10];
    unsigned char fF0[12];
    int fFC;
    int f100;
    int f104;
    int f108;
    char pad10C[0x90C - 0x10C];
    short f90C[10];
    int f920;
    char pad924[0x958 - 0x924];
    int f958;
};

struct Arr7_1100 { char d[0x38]; };
struct Y_1100 { char d[0x10]; };
struct Sel_1100 { char b0; char pad[3]; Arr7_1100 arr; Y_1100 y; };
struct Str_1100 { char s[0x30]; };
struct Req_1100 {
    char b0;
    char pad1[0xF];
    char mr[0x38];
    char b48;
    char pad49[3];
    Sel_1100 sel;
    float f98;
    int f9C;
};
struct It_1100 { int w; };
struct Ev_1100 { char d[0x40]; };
struct Rate_1100 { char d[0x10]; };

extern "C" {
extern char D_004DA470[];
extern int D_0055DE94;
extern Tab_1100 D_0055DE98[];
extern signed char savedPlayerSex;
extern char D_004AC5C0[];
extern char D_004AC5D8[];
extern char D_004AC5E8[];
extern char D_004AC288[];
extern char D_004AC298[];
extern char D_004AC600[];
extern char D_004FFBC0[];
extern Blk_1100 savedPlayerSKLs[];
#if 0 /* merge_units */
extern void* D_00506500;
#endif /* merge_units */
#define D_00506500 (*(void **)&D_00506500) /* merge_units */



void GuiWidget_ctor(Self_1100* self);
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line);
void cGOBJ_ctor(void* p, int* a, int b, int* c);
void cGOBJ_CreateXform(void* p, void* t, int a);
Model_1100* cSKM_GOBJ_ctor_cObjectIdR(void* p, int* idx);
float SIN(float a);


float COS(float a);


#if 0 /* merge_units */
void cMatrix_Set_ColumnMajorForm(M4_1100* m, float a, float b, float c, float d, float e, float f, float g, float h, float i);
#endif /* merge_units */
namespace mu_func_002C1100 { extern "C" void cMatrix_Set_ColumnMajorForm(M4_1100* m, float a, float b, float c, float d, float e, float f, float g, float h, float i); } /* merge_units */
#define cMatrix_Set_ColumnMajorForm mu_func_002C1100::cMatrix_Set_ColumnMajorForm /* merge_units */




#if 0 /* merge_units */
Model_1100* cNetObj_GetPlayer(void* a);
#endif /* merge_units */
namespace mu_func_002C1100 { extern "C" Model_1100* cNetObj_GetPlayer(void* a); } /* merge_units */
#define cNetObj_GetPlayer mu_func_002C1100::cNetObj_GetPlayer /* merge_units */




#if 0 /* merge_units */
WDef_1100* cWeaponDB_GetEntry(void* db, int id);
#endif /* merge_units */
namespace mu_func_002C1100 { extern "C" WDef_1100* cWeaponDB_GetEntry(void* db, int id); } /* merge_units */
#define cWeaponDB_GetEntry mu_func_002C1100::cWeaponDB_GetEntry /* merge_units */



int SKL_FindSex(void* app);


#if 0 /* merge_units */
void cMan_AddDisguise(Man_1100* m, void* p);
#endif /* merge_units */
namespace mu_func_002C1100 { extern "C" void cMan_AddDisguise(Man_1100* m, void* p); } /* merge_units */
#define cMan_AddDisguise mu_func_002C1100::cMan_AddDisguise /* merge_units */




void cSKM_GOBJ_CloneMan(Model_1100* m, Man_1100* src);
void cMan_SortParts(Man_1100* m);
void cSKM_GOBJ_ResetSkeleton(Model_1100* m, char* name);
void cArrayCapacity_ctor(Word_1100* w, int n);
void cArray_cSkeletonBBoxContributionPtr_ctor(SVec_1100* v, Word_1100* w, unsigned char f);
V4_1100* cVector_ctor_float_float_float_float(V4_1100* v, float x, float y, float z, float w);
void cSkeletonBBoxContribution_ctor(Sph_1100* s, int bone, float r, V4_1100* off);
void cArray_cSkeletonBBoxContributionPtr_PushBackActual(SVec_1100* v, Sph_1100** p);
void* cSkeletonBBoxContribution_dtor(void* s, short f);
void* cSKM_GOBJ_GetSkeleton_void_2(Model_1100* m);
void cSkeleton_ResetBBoxContributors(void* n, SVec_1100* v);
void* cArray_cSkeletonBBoxContributionPtr_dtor(void* v, short f);
void cAssocArray_cString_cSkaAnimationSetPtr_Find(It_1100* it, void* tab, char* key);
void cAssocArray_cString_cSkaAnimationSetPtr_End(It_1100* it, void* tab);
int cAssocArray_cString_cSkaAnimationSetPtr_Iterator_opNe(It_1100* a, It_1100* b);
void** cAssocArray_cString_cSkaAnimationSetPtr_Iterator_opMul(It_1100* it);
void cSkaParams_HandleNewAnimationSet(void* a, void* b);
void cSkaSystem_SetInitialAnimation(void* a);
void cArray_FixedSize_cSkaAnimEvent_7_ctor_void(Arr7_1100* a);
void cArray_cTimedEvent_ctor_void(Y_1100* y);
void cString16N_3_ctor_cString16NR(void* mr, Str_1100* s);
void cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(Sel_1100* d, Sel_1100* s);
void* std_vector_deleter_cTimedEvent_dtor(void* y, short f);
void __destroy_array(void* a, void* dtor, unsigned int size, unsigned int n);
void* cSkaAnimEvent_dtor(void* p, short f);
void cSkaPlaybackGroupId_ctor_int(Word_1100* w, int a);
void cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(Req_1100* r, int* sel, Word_1100* w, void* m);
float cSkaAnimationSet_DefaultCrossFadeDuration(void* m);
V4_1100* cSkaCrossFadeDuration_ctor_float(Rate_1100* r, float f);
}
static inline V4_1100* Splat_1100(V4_1100* t, float) { float z = 0.0f; return cVector_ctor_float_float_float_float(t, z, z, z, z); }
extern "C" {
void cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR(Rate_1100* d, V4_1100* s);
void cSkaAnimEndedMessage_ctor_void(Ev_1100* e);
int cSkaRequestStream_AnimationPacket_GetInstruction(Req_1100* r);
int cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(Req_1100* r);
float cSkaRequestStream_AnimationPacket_GetDuration(Req_1100* r);
float GetFloat9C_18A2C0(Req_1100* r);
void cSkaRequestStream_AddRequest(Anim_1100* a, int sel, int b, Rate_1100* r, Word_1100* w, Ev_1100* e0, Ev_1100* e1, int c, float f0, float f1);
void cSkaAnimEndedMessage_dtor(Ev_1100* e, int f);
void cMan_SetGunOffsets(Man_1100* m);
void cMan_GetTextureIDs(Man_1100* m);
void cMan_BuildMan(Man_1100* m, int flag);
void cMan_SetBoneSet(Man_1100* m, int a);
Self_1100* GuiEquipmentModify_ctor(Self_1100* self);
}

static inline void QCopy_1100(void* d0, void* s0, int n0) { int n = n0; void* d = d0; void* s = s0;
    asm {
        .set noreorder
    loop:
        lq $v0, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, loop
        sq $v0, -0x10(d)
        .set reorder
    }
}
static inline void G_1100(void* p, int a, int n, int b) { int* pa = &a; cGOBJ_ctor(p, pa, n, &b); }
static inline Model_1100* M_1100(void* p, int x) { return cSKM_GOBJ_ctor_cObjectIdR(p, &x); }
struct V4C_1100 { float x, y, z, w; V4C_1100(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } V4C_1100(float a, float b, float c) { x = a; y = b; z = c; } } __attribute__((aligned(16)));
static inline void MKd_1100(V4_1100* t, float x, float y, float z, float w) { t->x = x; t->y = y; t->z = z; t->w = w; }
static inline void MKd3_1100(V4_1100* t, float x, float y, float z) { t->x = x; t->y = y; t->z = z; }
static inline void Q3_1100(void* a0, const void* b0, void* c0, float z) { void* d1 = a0; const void* s1 = b0; void* d2 = c0; __int128 q = 0; q = *(const __int128*)s1; *(__int128*)d1 = q; { V4C_1100 r(0.0f, 0.0f, z); const void* s2 = &r; q = *(const __int128*)s2; *(__int128*)d2 = q; } }
static inline Man_1100* ManA_1100(Model_1100* md) { return &md->man; }
static inline Wpn_1100* GetW_1100(Man_1100* m, int o) { return *(Wpn_1100**)((char*)m->wpn + o); }
struct V4R_1100 { float x, y, z, w; V4R_1100(const float& a, const float& b, const float& c, const float& d) { x = a; y = b; z = c; w = d; } V4R_1100(const float& a, const float& b, const float& c) { x = a; y = b; z = c; } } __attribute__((aligned(16)));
static inline void* Alloc_1100(int n, int line) { AllocGuard g; return cMemMan_Allocate(0, n, D_004AC5C0, line); }

static inline void SelInit_1100(Sel_1100* s0) { Sel_1100* s = s0; s->b0 = 0; cArray_FixedSize_cSkaAnimEvent_7_ctor_void(&s->arr); cArray_cTimedEvent_ctor_void(&s->y); }
static inline void ReqInit2_1100(Req_1100* r0, Str_1100* str0, Sel_1100* sel) { Str_1100* str = str0; Req_1100* r = r0; r->b0 = 0; cString16N_3_ctor_cString16NR(r->mr, str); r->b48 = 3; cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(&r->sel, sel); r->f98 = -1.0f; r->f9C = 0; }
static inline void Spheres_1100(Model_1100* md)
{
            Word_1100 w;
            {
            SVec_1100 vec;
            Sph_1100 arr[12];
            V4_1100 t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
            int k;
            cArrayCapacity_ctor(&w, 0x15);
            cArray_cSkeletonBBoxContributionPtr_ctor(&vec, &w, 1);
            cSkeletonBBoxContribution_ctor(&arr[0], 0, 0.75f, Splat_1100(&t0, 0.0f));
            cSkeletonBBoxContribution_ctor(&arr[1], 4, 0.41666666f, Splat_1100(&t1, 0.0f));
            cSkeletonBBoxContribution_ctor(&arr[2], 6, 0.41666666f, Splat_1100(&t2, 0.0f));
            cSkeletonBBoxContribution_ctor(&arr[3], 0xC, 0.75f, Splat_1100(&t3, 0.0f));
            cSkeletonBBoxContribution_ctor(&arr[4], 0x10, 0.75f, Splat_1100(&t4, 0.0f));
            cSkeletonBBoxContribution_ctor(&arr[5], 0xE, 1.0f, Splat_1100(&t5, 0.0f));
            cSkeletonBBoxContribution_ctor(&arr[6], 0xD, 0.33333334f, Splat_1100(&t6, 0.0f));
            cSkeletonBBoxContribution_ctor(&arr[7], 0xF, 0.33333334f, Splat_1100(&t7, 0.0f));
            cSkeletonBBoxContribution_ctor(&arr[8], 0x11, 0.33333334f, Splat_1100(&t8, 0.0f));
            cSkeletonBBoxContribution_ctor(&arr[9], 0x12, 0.33333334f, Splat_1100(&t9, 0.0f));
            cSkeletonBBoxContribution_ctor(&arr[10], 0x13, 0.6666667f, Splat_1100(&t10, 0.0f));
            cSkeletonBBoxContribution_ctor(&arr[11], 0x14, 0.6666667f, Splat_1100(&t11, 0.0f));
            for (k = 0; k < 12; k++) {
Sph_1100* sp; Sph_1100** pp = &sp; sp = &arr[k]; cArray_cSkeletonBBoxContributionPtr_PushBackActual(&vec, pp);
            }
            cSkeletonBBoxContribution_dtor(&arr[11], -1);
            cSkeletonBBoxContribution_dtor(&arr[10], -1);
            cSkeletonBBoxContribution_dtor(&arr[9], -1);
            cSkeletonBBoxContribution_dtor(&arr[8], -1);
            cSkeletonBBoxContribution_dtor(&arr[7], -1);
            cSkeletonBBoxContribution_dtor(&arr[6], -1);
            cSkeletonBBoxContribution_dtor(&arr[5], -1);
            cSkeletonBBoxContribution_dtor(&arr[4], -1);
            cSkeletonBBoxContribution_dtor(&arr[3], -1);
            cSkeletonBBoxContribution_dtor(&arr[2], -1);
            cSkeletonBBoxContribution_dtor(&arr[1], -1);
            cSkeletonBBoxContribution_dtor(&arr[0], -1);
            cSkeleton_ResetBBoxContributors(cSKM_GOBJ_GetSkeleton_void_2(md), &vec);
            cArray_cSkeletonBBoxContributionPtr_dtor(&vec, -1);
            }
}
static inline void Install_1100(Anim_1100* an, int* selp, Req_1100* rq, Word_1100* wp)
{
                Rate_1100 rate;
                Rate_1100 tmp;
                Ev_1100 e0;
                Ev_1100 e1;
                V4_1100* v;
                if (an->b5) v = (V4_1100*)an->v8;
                else { v = cSkaCrossFadeDuration_ctor_float(&tmp, cSkaAnimationSet_DefaultCrossFadeDuration(an->f0)); asm { .set reorder } }
                cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR(&rate, v);
                an->b5 = 0;
                cSkaAnimEndedMessage_ctor_void(&e0);
                cSkaAnimEndedMessage_ctor_void(&e1);
                cSkaRequestStream_AddRequest(an, *selp, cSkaRequestStream_AnimationPacket_GetInstruction(rq), &rate, wp, &e0, &e1, cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(rq), cSkaRequestStream_AnimationPacket_GetDuration(rq), GetFloat9C_18A2C0(rq));
                cSkaAnimEndedMessage_dtor(&e1, -1);
                cSkaAnimEndedMessage_dtor(&e0, -1);
}
static inline void FindAnim_1100(Self_1100* self, int kind)
{
            It_1100 it;
            It_1100 end;
            void* a;
            char* nm;
            if (kind == 1) nm = D_004AC298; else { nm = D_004AC288; asm { .set reorder } }
            cAssocArray_cString_cSkaAnimationSetPtr_Find(&it, D_004FFBC0, nm);
            cAssocArray_cString_cSkaAnimationSetPtr_End(&end, D_004FFBC0);
            if (cAssocArray_cString_cSkaAnimationSetPtr_Iterator_opNe(&it, &end)) a = *cAssocArray_cString_cSkaAnimationSetPtr_Iterator_opMul(&it);
            else { a = 0; asm { .set reorder } }
            {
                void** an = (void**)((char*)self->model + 0x2EC0);
                cSkaParams_HandleNewAnimationSet(an + 4, a);
                *an = a;
                cSkaSystem_SetInitialAnimation(an);
            }
        }

static inline void Motion_1100(Model_1100* md, Req_1100* rq)
{
            char* c = (char*)md + 0x2EC0;
            Anim_1100* an = (Anim_1100*)(c + 0x34);
            int sel;
            Word_1100 w[3];
            cSkaPlaybackGroupId_ctor_int(w, -1);
            cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(rq, &sel, w, an->f0);
            if (sel) {
                Install_1100(an, &sel, rq, w);
            }
        }

static inline void SetF_1100(Model_1100* md, float v) { FLD(md, float, 0x2450) = v; }
static inline int& Neg1_1100(int& d) { d = -1; return d; }
static inline int& Ser_1100(H_1100* o, int& d) { return *(o ? &o->serial : &Neg1_1100(d)); }
static inline void F_1100(Self_1100* self, M4_1100* mtx, Req_1100* req)
{
    int kind;
        {
            Model_1100* m = self->model;
            m->man.f2C04 = (char*)m + 0x2E50;
        }
        self->model->SetMtx(mtx);
        {
            Xf_1100* xf = self->model->xf;
            M4_1100 rot;
            float s = SIN(0.0f);
            float c = COS(0.0f);
            { M4_1100* pr = &rot; float z = 0.0f; cMatrix_Set_ColumnMajorForm(pr, c, -s, z, s, c, z, z, z, 1.0f); }
            { M4_1100* pr = &rot; xf->SetMtx(pr); }
        }
        self->fFC = 0;
        self->plr = cNetObj_GetPlayer(D_00506500);
        Model_1100* pl;
        if ((pl = self->plr) != 0) {
            Wpn_1100* w = pl->man.wpn[0];
            if (w) {
                int n = cWeaponDB_GetEntry(g_WeaponDatabase, w->id)->b30;
                if (n > 0 && n < 10) self->fFC = n;
            }
            if (!cDME_m_bIsMultiplayer && D_0055DE94) {
                void* a = D_0055DE98[SKL_FindSex(APP_1100(MAN(self->plr)))].p;
                if (a) cMan_AddDisguise(MAN(self->plr), a);
            }
            cSKM_GOBJ_CloneMan(self->model, MAN(self->plr));
        } else {
            { int n = 0x44; int i = savedPlayerSex; Model_1100* m = self->model; QCopy_1100(APP_1100(MAN(m)), &savedPlayerSKLs[i], n); }
            if (!cDME_m_bIsMultiplayer && D_0055DE94) {
                void* a = D_0055DE98[SKL_FindSex(APP_1100(MAN(self->model)))].p;
                if (a) cMan_AddDisguise(MAN(self->model), a);
            }
        }
        self->f100 = self->fFC;
        cMan_SortParts(MAN(self->model));
        kind = SKL_FindSex(APP_1100(MAN(self->model)));
        {
            char* nm; if (kind == 0) nm = D_004AC5D8; else { nm = D_004AC5E8; asm { .set reorder } }
            cSKM_GOBJ_ResetSkeleton(self->model, nm);
            Libc_Strcpy(NAME_1100(MAN(self->model)), nm);
        }
        self->model->Init(1);
        {
            Spheres_1100(self->model);
        }
        FindAnim_1100(self, kind);
        {
            Str_1100 str;
            Sel_1100 sel;
            SelInit_1100(&sel);
            {
                bool done;
                int k;
                char c;
                const char* src;
                done = false;
                k = 0;
                src = D_004AC600;
                for (; k < 0x2F; k++) {
                    if (!src[k]) done = true;
                    c = 0; if (done) asm { .set reorder } else c = src[k];
                    str.s[k] = c;
                }
                str.s[k] = 0;
            }
            ReqInit2_1100(req, &str, &sel);
            std_vector_deleter_cTimedEvent_dtor(&sel.y, 0);
            __destroy_array(&sel.arr, (void*)cSkaAnimEvent_dtor, 8, 7);
        }
        Motion_1100(self->model, req);
        {
            Y_1100* y = &req->sel.y;
            if (y) { if (y) { if (y) std_vector_deleter_cTimedEvent_dtor(y, 0); } }
        }
        {
            Arr7_1100* a = &req->sel.arr;
            if (a) __destroy_array(a, (void*)cSkaAnimEvent_dtor, 8, 7);
        }
    SetF_1100(self->model, 1.0f);
    FLD(self->model, float, 0x2454) = 0.0f;
    cMan_SetGunOffsets(MAN(self->model));
    {
        V4_1100 v;
        Man_1100* m;
        v.x = 0.0f; v.y = 30.0f; v.z = 0.0f; v.w = 1.0f;
        { Model_1100* md = self->model; FLD(md, H_1100*, 0x2DD0) = 0; m = MAN(md); }
        {
            int d;
            H_1100* o = 0;
            FLD(m, int, 0x2D74) = Ser_1100(0, d);
        }
        { QAsgB_1100(&FLD(m, V4_1100, 0x2D80), &v); FLD(m, float, 0x2D8C) = 1.0f; }
    }
    { Man_1100* mm = MAN(self->model); FLD(mm, unsigned char, 0x2DA0) = 1; }
}

static inline void SetI_1100(Model_1100* md, int v) { FLD(md, int, 0x2C30) = v; }
static inline void SetS_1100(Model_1100* md, short v) { FLD(md, short, 0x2DF4) = v; }
static inline void SetB_1100(Model_1100* md, unsigned char v) { FLD(md, unsigned char, 0x2C71) = v; }
extern "C" Self_1100* GuiEquipmentModify_ctor(Self_1100* p0)
{
    Self_1100* self = p0;
    int i;
    int x;
    GuiWidget_ctor(p0);
    self->vt = D_004DDEE0;
    self->f84 = -1;
    self->f90 = 0;
    self->f88 = 2;
    self->f80 = D_0055DE94;
    {
        void* p;
        p = Alloc_1100(0x68, 0xC6);
        if (p) {
            G_1100(p, 0, 9, 0);
            *(char**)p = D_004DA470;
            ((int*)p)[0x60 / 4] = 0;
            ((int*)p)[0x64 / 4] = 0;
            cGOBJ_CreateXform(p, cMatrix_sUnitMatrix, 0);
            ((int*)p)[0x30 / 4] = 0;
        }
        self->gobj = p;
    }
    {
        M4_1100 mtx;
        Req_1100 req;
        {
            M4_1100 t;
            float one = 1.0f; float tz = -3.25f;
            t.m[0][0] = one; t.m[0][1] = 0.0f; t.m[0][2] = 0.0f; t.m[0][3] = 0.0f;
            t.m[1][0] = 0.0f; t.m[1][1] = one; t.m[1][2] = 0.0f; t.m[1][3] = 0.0f;
            t.m[2][0] = 0.0f; t.m[2][1] = 0.0f; t.m[2][2] = one; t.m[2][3] = 0.0f;
            t.m[3][0] = 0.0f; t.m[3][1] = 0.0f; t.m[3][2] = tz; t.m[3][3] = one;
            M4Cp_1100((M4Q_1100*)&mtx, (M4Q_1100*)&t);
        }
        float pa = 3.1415927f; float pb = 3.1415927f;
        {
            V4C_1100 r1(0.0f, 0.0f, pa, 0.0f);
            Q3_1100(&self->f60, &r1, &self->f70, pb);
        }
        {
            Model_1100* p;
            p = (Model_1100*)Alloc_1100(0x3030, 0xCD);
            if (p) {
                x = 0;
                p = cSKM_GOBJ_ctor_cObjectIdR(p, &x);
            }
            self->model = p;
        }
        F_1100(self, &mtx, &req);
    cMan_GetTextureIDs(MAN(self->model));
    SetI_1100(self->model, 1);
    cMan_BuildMan(MAN(self->model), 1);
    cMan_SetBoneSet(MAN(self->model), -1);
    SetS_1100(self->model, 0);
    SetB_1100(self->model, 1);
    self->fD8 = 0;
    for (i = 0; i < 10; i++) {
        int o;
        Wpn_1100* w;
        o = i * 4;
        w = GetW_1100(ManA_1100(self->model), o);
        if (w) {
            self->fDC[self->fD8] = w->id;
            self->fF0[self->fD8] = cWeaponDB_GetEntry(g_WeaponDatabase, GetW_1100(ManA_1100(self->model), o)->id)->b30;
            self->fD8++;
        }
    }
    self->fD0 = 0;
    self->fD4 = 0;
    self->f104 = 0;
    self->f108 = 0;
    self->f8C = 0;
    { int j; for (j = 0; j < 10; j++) self->f90C[j] = 0; }
    {
    float pi = 3.1415927f;
    self->fAC[0] = pi;
    self->fAC[1] = 6.2831855f;
    self->fAC[2] = 4.712389f;
    self->fAC[3] = pi;
    self->fAC[4] = pi;
    self->fAC[5] = pi;
    self->fAC[6] = pi;
    }
    self->f920 = 0;
    self->fA8 = 0xC;
    self->f958 = 0;
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef Libc_Strcpy /* merge_units */
#undef D_00506500 /* merge_units */
#undef cMatrix_Set_ColumnMajorForm /* merge_units */
#undef cNetObj_GetPlayer /* merge_units */
#undef cWeaponDB_GetEntry /* merge_units */
#undef cMan_AddDisguise /* merge_units */
static inline void merge_flush_func_002C1100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C1100 */

/* merge_units: begin func_002C1E00 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "vector_array_member_dtor.h"

/* Destructor: vector and array members, optionally delete. */
DEFINE_VECTOR_ARRAY_MEMBER_DTOR(GuiEquipmentModify_VectorDtor_2C1E00)
static inline void merge_flush_func_002C1E00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C1E00 */

/* merge_units: begin cArray_cSkeletonBBoxContributionPtr_dtor_3 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

/* Deleting destructor that runs the base destructor. */
DEFINE_BASE_DTOR_CHAIN(cArray_cSkeletonBBoxContributionPtr_dtor_3, std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor)
static inline void merge_flush_cArray_cSkeletonBBoxContributionPtr_dtor_3(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_cSkeletonBBoxContributionPtr_dtor_3 */

/* merge_units: begin std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_2C1F00 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_2C1F00)
static inline void merge_flush_func_002C1F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkeletonBBoxContributionPtr_1_dtor_2C1F00 */

/* merge_units: begin PtrVector_End_2C1FF0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

/* Vector end(). */
int* PtrVector_End_2C1FF0(PtrVec* v) {
    return v->data + v->count;
}

void PtrVector_Pointer2Iterator_2C2010(Iter* out, void* self, Iter* src) {
    out->p = src->p;
}

/* Vector data pointer. */
int* PtrVector_Begin_2C2020(PtrVec* v) {
    return v->data;
}

int** PtrVector_Data_2C2030(PtrVec* v) {
    return &v->data;
}

/* Vector push_back. */
int PtrVector_PushBack_2C2040(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_func_002C1FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end PtrVector_End_2C1FF0 */

/* merge_units: begin cArray_cSkeletonBBoxContributionPtr_ctor_4 */
#pragma push /* merge_units */
typedef struct Obj2C20 {
    char pad00[0xC];
    unsigned char flag; /* 0x0C */
} Obj2C20;

extern void std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor(Obj2C20* self, int* src, unsigned char flag);
extern void std_vector_pod_int_reserve(Obj2C20* self, int value);

/* Constructor: base init, copies *src and stores the flag byte. */
Obj2C20* cArray_cSkeletonBBoxContributionPtr_ctor_4(Obj2C20* self, int* src, unsigned char flag) {
    std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor(self, src, flag);
    std_vector_pod_int_reserve(self, *src);
    self->flag = flag;
    return self;
}
static inline void merge_flush_cArray_cSkeletonBBoxContributionPtr_ctor_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_cSkeletonBBoxContributionPtr_ctor_4 */

/* merge_units: begin std_vector_cSkeletonBBoxContributionPtr_dtor_2C20B0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cSkeletonBBoxContributionPtr_dtor_2C20B0)
static inline void merge_flush_func_002C20B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cSkeletonBBoxContributionPtr_dtor_2C20B0 */

/* merge_units: begin std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor_2 */
#pragma push /* merge_units */
#include "loose02_types.h"

extern void* g_WeaponDatabase;                    /* weapon definition table */
extern struct Screen_002C0790* D_0051EE10;   /* GuiEquipmentModify instance */
#if 0 /* merge_units */
extern WeaponDefL2* cWeaponDB_GetEntry(void* table, int id);
#endif /* merge_units */
struct Weapon_D560* cWeaponDB_GetEntry(void*, int); /* merge_units */
#define cWeaponDB_GetEntry(a0, a1) ((WeaponDefL2 *)cWeaponDB_GetEntry((a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern int GuiEquipmentModify_DrawGun(GuiEquipmentModifyObj* screen, WeaponLinkL2* link, int arg);
#endif /* merge_units */
void GuiEquipmentModify_DrawGun(void*, void*, void*); /* merge_units */
#define GuiEquipmentModify_DrawGun(a0, a1, a2) (GuiEquipmentModify_DrawGun((void *)(a0), (void *)(a1), (void *)(a2))) /* merge_units */


Rel* std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor_2(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

/* Applies the attachment of the currently selected weapon (or its linked record). */
void EM_Gun2RenderWrapper(void) {
    GuiEquipmentModifyObj* screen;
    WeaponLinkL2* link;
    WeaponDefL2* def;
    int index;

    screen = (GuiEquipmentModifyObj*)D_0051EE10;
    if (screen->unk84 != 0 && screen->unk8C != 0) {
        index = screen->weaponIndex;
        link = 0;
        if (index < screen->weaponCount) {
            link = cWeaponDB_GetEntry(g_WeaponDatabase, screen->weaponIds[index])->attachment;
        }
        if (link != 0 && ((GuiEquipmentModifyObj*)D_0051EE10)->unkD4 != 0) {
            def = cWeaponDB_GetEntry(g_WeaponDatabase, link->weaponId);
            if (def->kind == 7) {
                link = def->link;
            }
            if (link != 0) {
                GuiEquipmentModify_DrawGun(D_0051EE10, link, ((GuiEquipmentModifyObj*)D_0051EE10)->unkD4);
            }
        }
    }
}
#undef cWeaponDB_GetEntry /* merge_units */
#undef GuiEquipmentModify_DrawGun /* merge_units */
static inline void merge_flush_func_002C21A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkeletonBBoxContributionPtr_1_ctor_2 */

/* merge_units: begin func_002C2290 */
#pragma push /* merge_units */
typedef struct O2C2290 { char p0[0x40A]; short h40A; } O2C2290;
typedef struct P2C2290 { char p0[0x2470]; O2C2290* arr[1]; } P2C2290;
typedef struct G2C2290 { char p0[0x4C]; P2C2290* p4C; char p50[0x34]; int f84; int f88; char p8C[0x44]; int fD0; char pD4[0x28]; int fFC; } G2C2290;
typedef struct W2C2290 { char p0[0xF0]; unsigned char kind; char pF1[0x2B]; O2C2290* alt; } W2C2290;
#if 0 /* merge_units */
extern G2C2290* D_0051EE10;
#endif /* merge_units */
#define D_0051EE10 (*(G2C2290 **)&D_0051EE10) /* merge_units */


#if 0 /* merge_units */
extern W2C2290* cWeaponDB_GetEntry(void* db, int id);
#endif /* merge_units */
#define cWeaponDB_GetEntry(a0, a1) ((W2C2290 *)cWeaponDB_GetEntry((a0), (a1))) /* merge_units */


#if 0 /* merge_units */
extern void GuiEquipmentModify_DrawGun(G2C2290* g, O2C2290* o, int v);
#endif /* merge_units */
#define GuiEquipmentModify_DrawGun(a0, a1, a2) ((void)GuiEquipmentModify_DrawGun((void *)(a0), (void *)(a1), (void *)(a2))) /* merge_units */


/* Applies the current (or alternate-mode) weapon of the active slot. */
void EM_Gun1RenderWrapper(void)
{
    G2C2290* g = D_0051EE10;
    if (g->f84) {
        O2C2290* o;
        if (g->f88 != g->fFC) o = g->p4C->arr[g->f88];
        else o = g->p4C->arr[0];
        if (o && g->fD0) {
            W2C2290* w = cWeaponDB_GetEntry(g_WeaponDatabase, o->h40A);
            if (w->kind == 7) o = w->alt;
            if (o) GuiEquipmentModify_DrawGun(D_0051EE10, o, D_0051EE10->fD0);
        }
    }
}
#undef D_0051EE10 /* merge_units */
#undef cWeaponDB_GetEntry /* merge_units */
#undef GuiEquipmentModify_DrawGun /* merge_units */
static inline void merge_flush_func_002C2290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C2290 */

/* merge_units: begin func_002C2340 */
#pragma push /* merge_units */
extern void GuiEquipmentModify_ManRender(struct Self* screen);

void EM_ManRenderWrapper(void) {
    GuiEquipmentModify_ManRender((struct Self*)D_0051EE10);
}

void cCAMERA_GOBJ_Init_4(void) {
}

void cCAMERA_GOBJ_Load_4(void) {
}
static inline void merge_flush_func_002C2340(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C2340 */

/* merge_units: begin cCAMERA_GOBJ_NextFrame_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "v4_asm_copy.h"
struct V2C2370 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); };
union Q2C2370 { __int128 q; struct { float x, y, z, w; } f; };
struct Sub2C2370 { char pad[0x10]; Q2C2370 pos; };
struct T2C2370 { V2C2370 v; char pad4[0xC]; Sub2C2370 sub; char pad40[0x20]; unsigned char b50; };
struct A2C2370 { char pad[0x50]; T2C2370* t; char pad54[0x10]; float heading; };
extern "C" {
float Libc_Atan2f(float y, float x);
void cGOBJ_NextFrame(A2C2370* a, float dt);
}
extern "C" void cCAMERA_GOBJ_NextFrame_4(A2C2370* a, float dt)
{
    T2C2370* t = a->t;
    Q2C2370 p;
    if (t->b50)
        t->v.v20();
    Sub2C2370* s = (Sub2C2370*)((char*)t + 0x10);
    V4Copy(&p, &s->pos);
    a->heading = Libc_Atan2f(p.f.x, *(volatile float*)&p.f.y);
    cGOBJ_NextFrame(a, dt);
}
static inline void merge_flush_cCAMERA_GOBJ_NextFrame_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cCAMERA_GOBJ_NextFrame_4 */

/* merge_units: begin std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "name_tree_find.h"

/* Find a name key in a tree; end() when absent. */
DEFINE_NAME_TREE_FIND(std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR_4)
static inline void merge_flush_std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR_4 */

/* merge_units: begin Array_CopyRange20_2C2510 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_init_range.h"

struct VRElem20 { float a; float b; unsigned char c; int d; int e; };
extern "C" { char D_004AC620[] = "vector length error\n"; }
DEFINE_VECTOR_INIT_RANGE(Array_CopyRange20_2C2510, VRElem20, 0x4CCCCC, D_004AC620, D_0049ED58, 0x5C)
static inline void merge_flush_func_002C2510(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end Array_CopyRange20_2C2510 */

/* merge_units: begin std_tree_pair_cString_value_compare_find_cStringR_6 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "tree_find.h"

/* Find a key in a tree; end() when absent. */
DEFINE_TREE_FIND(std_tree_pair_cString_value_compare_find_cStringR_6, std_basic_string_char_char_traits_char_compare_basicstringR)
static inline void merge_flush_std_tree_pair_cString_value_compare_find_cStringR_6(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_cString_value_compare_find_cStringR_6 */

/* merge_units: begin func_002C2770 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptrvec_insert.h"

extern "C" { char D_004AC640[] = "vector::insert length error\n"; }
DEFINE_PTRVEC_INSERT(Vector_Insert_2C2770, 0x1800000, 0xC00000, D_004AC640, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_func_002C2770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C2770 */

/* merge_units: begin func_002C2C40 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "ptrvec_reserve.h"

extern "C" { char D_004AC660[] = "vector::reserve length error\n"; }
DEFINE_PTRVEC_RESERVE(Vector_Reserve_2C2C40, 0x1800000, D_004AC660, D_0049AE50, 0x5C, D_0049AF00, 0x64)
static inline void merge_flush_func_002C2C40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C2C40 */

/* merge_units: begin std_vector_imp_cSkaSliderValue_resize_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_resize.h"

/* Resize a vector of 60-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem60, 60)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cSkaSliderValue_resize_4, Elem60, std_vector_imp_cSkaSliderValue_insert, std_vector_imp_cSkaSliderValue_erase)
#pragma opt_common_subs reset
static inline void merge_flush_std_vector_imp_cSkaSliderValue_resize_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSliderValue_resize_4 */

/* merge_units: begin std_vector_imp_cSkaSwitchValue_resize_5 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Resize a vector of 8-byte elements. */
DEFINE_RESIZE_ELEMENT(Elem8, 8)
#pragma opt_common_subs off
DEFINE_VECTOR_RESIZE(std_vector_imp_cSkaSwitchValue_resize_5, Elem8, std_vector_imp_cSkaSwitchValue_insert, std_vector_imp_cSkaSwitchValue_erase)
#pragma opt_common_subs reset
static inline void merge_flush_std_vector_imp_cSkaSwitchValue_resize_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSwitchValue_resize_5 */

/* merge_units: begin std_vector_deleter_cTimedEvent_dtor_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_destroy_dtor.h"

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR_FILE(std_vector_deleter_cTimedEvent_dtor_4, std_vector_deleter_cTimedEvent_clear, D_0049ED38)
static inline void merge_flush_func_002C2F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cTimedEvent_dtor_4 */

/* merge_units: begin std_basic_string_char_char_traits_char_compare_basicstringR_2 */
#pragma push /* merge_units */
#include "short_string_compare.h"

/* Compare two strings. */
DEFINE_SHORT_STRING_COMPARE(std_basic_string_char_char_traits_char_compare_basicstringR_2)
static inline void merge_flush_std_basic_string_char_char_traits_char_compare_basicstringR_2(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_compare_basicstringR_2 */

/* merge_units: begin GuiEquipmentModify_2C30E0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_erase_destroy.h"

/* Erase a range from a vector of 60-byte elements. */
struct Elem60Erase { int words[15]; };
struct Elem60EraseVector { int capacity; int count; Elem60Erase* data; };
DEFINE_VECTOR_ERASE_DESTROY(std_vector_imp_cSkaSliderValue_erase_5, Elem60Erase, std_msl_copy_cSkaSliderValue_copy, cSkaSliderValue_dtor)
static inline void merge_flush_GuiEquipmentModify_2C30E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiEquipmentModify_2C30E0 */

/* merge_units: begin std_msl_copy_cSkaSliderValue_copy_5 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "range_copy_assign.h"

/* Copy a range of 60-byte elements by assignment. */

DEFINE_RANGE_COPY_ASSIGN(std_msl_copy_cSkaSliderValue_copy_5, Elem60Erase, cSplinedMotion_Scalar0To1_opAssign)
static inline void merge_flush_std_msl_copy_cSkaSliderValue_copy_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_msl_copy_cSkaSliderValue_copy_5 */

/* merge_units: begin cSplinedMotion_Scalar0To1_opAssign_5 */
#pragma push /* merge_units */
typedef struct Sub002C3280 { char data[0x18]; } Sub002C3280;
typedef struct Obj002C3280 { int unk0; float f[5]; Sub002C3280 sub; char sub30[8]; unsigned char flag; } Obj002C3280;
extern void cHermiteSplineWithScaledDuration_float_opAssign(Sub002C3280* dst, Sub002C3280* src);
extern float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(void* src);
extern void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(void* dst, Sub002C3280* sub, float value);
/* Copy-assign. */
Obj002C3280* cSplinedMotion_Scalar0To1_opAssign_5(Obj002C3280* dst, Obj002C3280* src)
{
    dst->f[0] = src->f[0];
    dst->f[1] = src->f[1];
    dst->f[2] = src->f[2];
    dst->f[3] = src->f[3];
    dst->f[4] = src->f[4];
    cHermiteSplineWithScaledDuration_float_opAssign(&dst->sub, &src->sub);
    cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset(dst->sub30, &dst->sub, cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft(src->sub30));
    dst->flag = src->flag;
    return dst;
}
static inline void merge_flush_cSplinedMotion_Scalar0To1_opAssign_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_Scalar0To1_opAssign_5 */

/* merge_units: begin cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_5 */
#pragma push /* merge_units */
typedef struct T2C3310 { char pad[0x10]; float f10; } T2C3310;
typedef struct O2C3310 { T2C3310* t; float v; } O2C3310;
void cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_5(O2C3310* o, T2C3310* t, float x) {
    o->t = t;
    if (x < 0.0f) {
        x = t->f10;
    }
    o->v = x;
}
static inline void merge_flush_cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_Reset_5 */

/* merge_units: begin cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_4 */
#pragma push /* merge_units */
/* Returns the float at +4 (second float of the record). */
float cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_4(Float6* self) {
    return self->v[1];
}

/* Float6 copy (assignment). */
Float6* cHermiteSplineWithScaledDuration_float_opAssign_5(Float6* dst, Float6* src) {
    dst->v[0] = src->v[0];
    dst->v[1] = src->v[1];
    dst->v[2] = src->v[2];
    dst->v[3] = src->v[3];
    dst->v[4] = src->v[4];
    dst->v[5] = src->v[5];
    return dst;
}
static inline void merge_flush_func_002C3330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplineWithScaledDuration_Iterator_cHermiteSplineWithScaledDuration_float_float_GetTimeLeft_4 */

/* merge_units: begin func_002C3380 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill_obj.h"

DEFINE_VECTOR_INSERT_FILL_OBJ(Vector_Insert_2C3380, 0x3C, 0x199999, 0xCCCCC, D_004AC640, D_0049ECF8, 0x5C, opNew_uint_voidP, cSkaSliderValue_ctor_cSkaSliderValueR, std_copy_backward_cSkaSliderValue_copy_backward, std_fill_n_cSkaSliderValue_int_fill_n, std_swap_vectordeleterR_vectordeleterR_9, std_vector_deleter_cSkaSliderValue_dtor)
static inline void merge_flush_func_002C3380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C3380 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_62 */
#pragma push /* merge_units */
void std_swap_vectordeleterR_vectordeleterR_62(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}
static inline void merge_flush_std_swap_vectordeleterR_vectordeleterR_62(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_62 */

/* merge_units: begin GuiEquipmentModify_2C3840 */
#pragma push /* merge_units */
struct Elem60Erase;
#if 0 /* merge_units */
extern struct Elem60Erase* cSplinedMotion_Scalar0To1_opAssign(struct Elem60Erase* p, const struct Elem60Erase* a);
#endif /* merge_units */
#define cSplinedMotion_Scalar0To1_opAssign(a0, a1) ((struct Elem60Erase *)cSplinedMotion_Scalar0To1_opAssign((void *)(a0), (void *)(a1))) /* merge_units */

void std_fill_n_cSkaSliderValue_int_fill_n_5(char* p, int n, int a)
{
    while (n != 0) {
        cSplinedMotion_Scalar0To1_opAssign((struct Elem60Erase*)p, (const struct Elem60Erase*)a);
        n--;
        p += 0x3C;
    }
}
#undef cSplinedMotion_Scalar0To1_opAssign /* merge_units */
static inline void merge_flush_GuiEquipmentModify_2C3840(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end GuiEquipmentModify_2C3840 */

/* merge_units: begin std_copy_backward_cSkaSliderValue_copy_backward_5 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "range_copy_backward_assign.h"

/* Copy a range of 60-byte elements backward by assignment. */

DEFINE_RANGE_COPY_BACKWARD_ASSIGN(std_copy_backward_cSkaSliderValue_copy_backward_5, Elem60Erase, cSplinedMotion_Scalar0To1_opAssign)
static inline void merge_flush_std_copy_backward_cSkaSliderValue_copy_backward_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_copy_backward_cSkaSliderValue_copy_backward_5 */

/* merge_units: begin func_002C3910 */
#pragma push /* merge_units */
extern AnimChannel* cSplinedMotion_float_ctor_cSplinedMotionR(AnimChannel* self, AnimChannel* src);
extern char cSplinedMotion_Scalar0To1_vtable[];   /* AnimChannel vtable */

/* AnimChannel copy constructor (inline copy emitted in this unit). */
AnimChannel* AnimChannel_CopyCtor_2C3910(AnimChannel* self, AnimChannel* src) {
    cSplinedMotion_float_ctor_cSplinedMotionR(self, src);
    self->base.vtable = cSplinedMotion_Scalar0To1_vtable;
    self->wrap = src->wrap;
    return self;
}
static inline void merge_flush_func_002C3910(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C3910 */

/* merge_units: begin cSplinedMotion_float_ctor_cSplinedMotionR_4 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#define VC_(p) ((int (*)())(p))
#pragma mpwc_relax on
extern int cSplinedMotion_float_vtable;

int cSplinedMotion_float_ctor_cSplinedMotionR_4(int arg0, int arg1) {
    int temp_a2;
    int var_v1;

    temp_a2 = arg0 + 0x18;
    var_v1 = temp_a2;
    F_(arg0, 0x0, int) = (int)(&cSplinedMotion_float_vtable);
    F_(arg0, 0x4, float) = F_(arg1, 0x4, float);
    F_(arg0, 0x8, float) = F_(arg1, 0x8, float);
    F_(arg0, 0xC, float) = F_(arg1, 0xC, float);
    F_(arg0, 0x10, float) = F_(arg1, 0x10, float);
    F_(arg0, 0x14, float) = F_(arg1, 0x14, float);
    do {
        var_v1 += 8;
    } while (var_v1 != (temp_a2 + 0x10));
    F_(temp_a2, 0x0, float) = F_(arg1, 0x18, float);
    F_(temp_a2, 0x4, float) = F_(arg1, 0x1C, float);
    F_(temp_a2, 0x8, float) = F_(arg1, 0x20, float);
    F_(temp_a2, 0xC, float) = F_(arg1, 0x24, float);
    F_(temp_a2, 0x10, float) = F_(arg1, 0x28, float);
    F_(temp_a2, 0x14, float) = F_(arg1, 0x2C, float);
    F_(arg0, 0x30, int) = (int ) (arg0 + 0x18);
    F_(arg0, 0x34, int) = 0;
    return arg0;
}
static inline void merge_flush_cSplinedMotion_float_ctor_cSplinedMotionR_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSplinedMotion_float_ctor_cSplinedMotionR_4 */

/* merge_units: begin std_vector_imp_cSkaSwitchValue_erase_4 */
#pragma push /* merge_units */
#include "pod8_vector_erase.h"

/* Erase a range from a vector of 8-byte elements. */
DEFINE_POD8_VECTOR_ERASE(std_vector_imp_cSkaSwitchValue_erase_4)
static inline void merge_flush_func_002C3A00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cSkaSwitchValue_erase_4 */

/* merge_units: begin func_002C3B60 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_insert_fill8.h"

DEFINE_VECTOR_INSERT_FILL8(Vector_Insert_2C3B60, D_004AC640, D_0049ECE8, 0x5C, std_swap_vectordeleterR_vectordeleterR_10, std_vector_deleter_cSkaSwitchValue_dtor)
static inline void merge_flush_func_002C3B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C3B60 */

/* merge_units: begin std_swap_vectordeleterR_vectordeleterR_63 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void std_swap_vectordeleterR_vectordeleterR_63(PtrVec* a, PtrVec* b) {
    if (a != b) {
        int t;
        int* p;
        t = a->unk0;
        a->unk0 = b->unk0;
        b->unk0 = t;
        p = a->data;
        a->data = b->data;
        b->data = p;
        t = a->count;
        a->count = b->count;
        b->count = t;
    }
}

/* Vector clear (count = 0). */
void Vector_Clear_2C3FE0(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_std_swap_vectordeleterR_vectordeleterR_63(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_swap_vectordeleterR_vectordeleterR_63 */

/* merge_units: begin func_002C3FF0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "string_compare_range.h"

/* String compare of a substring against a buffer. */
extern "C" { char D_004AC680[] = "string compare: pos > len"; }
DEFINE_STRING_COMPARE_RANGE(String_Compare_2C3FF0, D_004AC680)
static inline void merge_flush_func_002C3FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C3FF0 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_dtor_5 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vector_release_dtor.h"

/* Destroy a vector through its allocator, optionally delete. */
DEFINE_VECTOR_RELEASE_DTOR(std_vector_deleter_cSkaSliderValue_dtor_5, std_vector_deleter_cSkaSliderValue_clear, opDelete_cSkaSliderValueP_int_bool_charP_etc, D_0049ECD8)
static inline void merge_flush_std_vector_deleter_cSkaSliderValue_dtor_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_dtor_5 */

/* merge_units: begin opDelete_cSkaSliderValueP_int_bool_charP_etc_4 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_destroy_release.h"

/* Destroy and free an allocation under the allocator guard. */
DEFINE_GUARDED_DESTROY_RELEASE(opDelete_cSkaSliderValueP_int_bool_charP_etc_4, cSplinedMotion_Scalar0To1_dtor)
static inline void merge_flush_opDelete_cSkaSliderValueP_int_bool_charP_etc_4(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end opDelete_cSkaSliderValueP_int_bool_charP_etc_4 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_dtor_5 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a vector: destroy elements, free the buffer, optionally delete. */
DEFINE_VECTOR_DESTROY_DTOR(std_vector_deleter_cSkaSwitchValue_dtor_5, std_vector_deleter_cSkaSwitchValue_clear)
static inline void merge_flush_std_vector_deleter_cSkaSwitchValue_dtor_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_dtor_5 */

/* merge_units: begin std_vector_deleter_cSkaSwitchValue_clear_4 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


/* Vector clear (count = 0). */
void std_vector_deleter_cSkaSwitchValue_clear_4(PtrVec* v) {
    v->count = 0;
}
static inline void merge_flush_func_002C4370(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSwitchValue_clear_4 */

/* merge_units: begin std_vector_deleter_cSkaSliderValue_clear_5 */
#pragma push /* merge_units */
typedef struct G3E_002C4380 { char pad[0x3C]; } G3E_002C4380;
typedef struct G3A_002C4380 { int vt; int count; G3E_002C4380* data; } G3A_002C4380;
#if 0 /* merge_units */
extern void cSkaSliderValue_dtor(struct Elem60Erase* p, int x);
#endif /* merge_units */
#define cSkaSliderValue_dtor(a0, a1) (cSkaSliderValue_dtor((void *)(a0), (a1))) /* merge_units */

void std_vector_deleter_cSkaSliderValue_clear_5(G3A_002C4380* a) {
    G3E_002C4380* begin = a->data;
    G3E_002C4380* p = begin + a->count;
    while (begin < p) {
        p--;
        cSkaSliderValue_dtor((struct Elem60Erase*)p, -1);
    }
    a->count = 0;
}
#undef cSkaSliderValue_dtor /* merge_units */
static inline void merge_flush_std_vector_deleter_cSkaSliderValue_clear_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSkaSliderValue_clear_5 */

/* merge_units: begin func_002C4400 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "guarded_new.h"

/* Factory: allocate a 0x960-byte object and construct it. */
extern "C" { char D_004AC6D8[] = "guiWidget.hh"; }
extern "C" void* ConcreteWidgetClassRep_GuiEquipmentModify_Create(void)
{
    Self_1100* screen;
    {
        AllocGuard guard;
        screen = (Self_1100*)cMemMan_Allocate(0, 0x960, D_004AC6D8, 0x2A);
    }
    if (screen)
        screen = GuiEquipmentModify_ctor(screen);
    return screen;
}
static inline void merge_flush_func_002C4400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002C4400 */

/* merge_units: begin std_basic_string_char_char_traits_char_ctor_charP_5 */
#pragma push /* merge_units */
typedef struct SsoString { int words[3]; } SsoString;
typedef struct Allocator { char unused; } Allocator; /* empty allocator object passed by value */
extern int strlen(const char* s); /* strlen */
extern void std_basic_string_char_char_traits_char_reserve(SsoString* s, int capacity);
extern void* std_basic_string_char_char_traits_char_do_replace(SsoString* s, int pos, int count, const char* first, const char* last, Allocator alloc);

/* String constructor from a C string. */
SsoString* std_basic_string_char_char_traits_char_ctor_charP_5(SsoString* self, const char* text)
{
    Allocator alloc;
    int len;
    self->words[0] = 0;
    self->words[1] = 0;
    self->words[2] = 0;
    len = strlen(text);
    std_basic_string_char_char_traits_char_reserve(self, len);
    std_basic_string_char_char_traits_char_do_replace(self, 0, 0, text, text + len, alloc);
    return self;
}
static inline void merge_flush_std_basic_string_char_char_traits_char_ctor_charP_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_basic_string_char_char_traits_char_ctor_charP_5 */
