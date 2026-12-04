/*
 * SFOGame/Source/pickup_menu: 6 files, 002525A0-00252FB0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002525A0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable2_base_dtor.h"
#pragma pop

#pragma cplusplus on

DEFINE_VTABLE2_BASE_DTOR(cInventoryMsg_dtor, D_004DC460, D_004DCF10, cMessage_dtor)
static inline void merge_flush_func_002525A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002525A0 */

/* merge_units: begin func_00252610 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE2_BASE_DTOR(cAIDisguiseTakenMsg_dtor, D_004DCC50, D_004DCD70, cMessage_dtor)
static inline void merge_flush_func_00252610(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00252610 */

/* merge_units: begin func_00252680 */
#pragma push /* merge_units */
#pragma cplusplus on

DEFINE_VTABLE2_BASE_DTOR(cCrateInteractMsg_dtor, D_004DC480, D_004DCF10, cMessage_dtor)
static inline void merge_flush_func_00252680(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00252680 */

/* merge_units: begin func_002526F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"

typedef struct Icon_2526F0 {
    char pad0[0x60];
    int image;
    unsigned char mode;
} Icon_2526F0;

typedef struct Item_2526F0 {
    unsigned char kind;
    char pad1[3];
    int id;
    int unk8;
    Icon_2526F0* icon;
    Icon_2526F0* icon2;
    void* label;
    void* label2;
} Item_2526F0;

typedef struct Target_2526F0 {
    char pad0[0xC];
    int serial;
    char pad10[0x3528 - 0x10];
    void* items;
} Target_2526F0;

typedef struct Handle_2526F0 {
    Target_2526F0* p;
    int serial;
} Handle_2526F0;

typedef struct Owner_2526F0 {
    char pad0[0x2E4];
    int has2E8;
    int unk2E8;
    char pad2EC[0x300 - 0x2EC];
    Handle_2526F0 hTarget;
} Owner_2526F0;

typedef struct Slot_2526F0 {
    int unk0;
    int unk4;
    int weapon;
    int unkC;
} Slot_2526F0;

typedef struct Inv_2526F0 {
    Slot_2526F0 slots[8];
    char pad80[4];
    unsigned char cur;
} Inv_2526F0;

typedef struct Ctx_2526F0 {
    char pad0[0x33A0];
    int unk33A0;
    char pad33A4[0x3524 - 0x33A4];
    Inv_2526F0* inv;
    void* items;
} Ctx_2526F0;

typedef struct WeaponDef_2526F0 {
    char pad0[0x70];
    int unk70;
    int unk74;
    char pad78[0xF0 - 0x78];
    unsigned char type;
    char padF1[0x11C - 0xF1];
    int image11C;
    char pad120[0x13C - 0x120];
    int image13C;
} WeaponDef_2526F0;

typedef struct ItemDef_2526F0 {
    char pad0[0x28];
    int image;
} ItemDef_2526F0;

typedef struct Self_2526F0 {
    Owner_2526F0* owner;
    Item_2526F0 items[5];
    int count;
    int sel;
    int x;
} Self_2526F0;

extern "C" {
extern char* nGlobalization_GetString_charP(char* key);
extern int cGameSystem_GetAgentData(void* list, int idx);
extern int cAgentData_HasSpecialBonus(int agent, int what);
extern int cWeapon_GetWeaponSlot(int id);
extern void cBackpack_GetNextWeapon(Owner_2526F0* o, int id, int which);
extern bool cBackpack_TakeWeapon(Owner_2526F0* o, int id, int which);
extern int cWeapon_HasAmmoCount(Inv_2526F0* inv, int id);
extern bool cBackpack_SlotIsReplaceable(Owner_2526F0* o, int id);
extern void cBackpack_GetAmmoCounts(Owner_2526F0* o, int id, int* a, int* b, int* c);
extern WeaponDef_2526F0* cWeaponDB_GetEntry(int db, int id);
extern int cWeapon_GetAmmo(Inv_2526F0* inv, int slot);
extern int cWeapon_GetClipAmmo(Inv_2526F0* inv, int slot);
extern int cWeapon_AdjustMaxClips(Inv_2526F0* inv, int ammo);
extern int sprintf(char* buf, const char* fmt, ...);
extern int cInventory_GetCount_int(void* items, int id);
extern void cInterfaceElement_SetGobj(void* label, Icon_2526F0* icon);
extern void cInterfaceElement_SetText(void* label, char* text);
extern void cAnimator_StartAnimation(void* label, float lo, float hi, unsigned char fl);
extern void cAnimator_AnimateTo(void* label, float v);

extern int D_0048AF08;
extern char D_004A79E0[];
extern char D_004A79E8[];
extern char D_004A79F0[];
extern char D_004A79F8[];
extern char D_004A7A08[];
extern char D_004A7A18[];
extern char D_004A7A28[];
extern char D_004A7A30[];
extern char D_004A7A38[];
extern char g_Game[];
extern int g_WeaponDatabase;
extern ItemDef_2526F0* D_00587FF8;
}

static inline void Icon_SetIM(Icon_2526F0* ic, int image, unsigned char mode) {
    ic->image = image;
    ic->mode = mode;
}

static inline void Icon_SetMI(Icon_2526F0* ic, unsigned char mode, int image) {
    ic->mode = mode;
    ic->image = image;
}

static inline int Owner_Get2E8(Owner_2526F0* o) {
    if (o->has2E8)
        return o->unk2E8;
    return 0;
}

static inline int Inv_CurWeapon(Inv_2526F0* inv) {
    if (inv->cur != 6)
        return inv->slots[inv->cur].weapon;
    return -1;
}

static inline bool Handle_Valid(Owner_2526F0* h) {
    Target_2526F0* t = h->hTarget.p;
    return !t || t->serial == h->hTarget.serial;
}
static inline Target_2526F0* Handle_Get2(Owner_2526F0* h) {
    return Handle_Valid(h) ? h->hTarget.p : 0;
}

static inline Target_2526F0* Handle_Get(Owner_2526F0* h) {
    bool isNull;
    bool ok;
    Target_2526F0* t;
    t = h->hTarget.p;
    isNull = !t;
    ok = true;
    if (!isNull) if (t->serial != h->hTarget.serial) ok = false;
    return ok ? t : 0;
}

extern "C" int cPickupMenu_Draw(Self_2526F0* self, Ctx_2526F0* ctx) {
    int ammo;
    int clips;
    int reserve;
    char buf1[0x40];
    char buf2[0x40];
    int db;
    int extra;
    char* prefix;
    Inv_2526F0* inv;
    bool useCur;
    int i;
    int maxSpare;
    bool same;
    bool noAmmo;
    bool cur;
    char* full;
    bool dual;
    bool unlocked;
    bool show;
    Item_2526F0* it;
    char* line1;
    char* line2;

    db = g_WeaponDatabase;
    extra = Owner_Get2E8(self->owner);
    prefix = nGlobalization_GetString_charP(D_004A79E0);
    inv = ctx->inv;
    useCur = self->x != 0;
    { char* e = D_004A79E8; if (D_0048AF08 == 0) prefix = e; }
    if (useCur)
        self->items[0].id = Inv_CurWeapon(inv);
    for (i = 0; i < self->count; i++) {
        it = &self->items[i];
        line1 = buf1;
        line2 = buf2;
        if (it->kind == 0) {
            int slot;
            unsigned char uslot;
            int wid;
            bool cond;
            bool isSlot4;
            bool isSlot0;
            int noSecond;
            WeaponDef_2526F0* wd2;

            slot = cWeapon_GetWeaponSlot(it->id);
            if (useCur)
                slot = (signed char)inv->cur;
            uslot = slot;
            wid = inv->slots[uslot].weapon;
            noSecond = inv->slots[1].weapon >= 0;
            isSlot0 = uslot == 0;
            dual = false;
            if (isSlot0 && noSecond) dual = true;
            same = wid == it->id;
            unlocked = false;
            cond = isSlot0 && !dual && same;
            if (cond && cAgentData_HasSpecialBonus(cGameSystem_GetAgentData(g_Game, -1), 1))
                unlocked = true;
            cBackpack_GetNextWeapon(self->owner, it->id, 0);
            cBackpack_GetNextWeapon(self->owner, it->id, 1);
            show = cBackpack_TakeWeapon(self->owner, it->id, 1);
            isSlot4 = uslot == 4;
            noAmmo = !cWeapon_HasAmmoCount(inv, it->id);
            cur = cBackpack_SlotIsReplaceable(self->owner, it->id);
            cBackpack_GetAmmoCounts(self->owner, it->id, &ammo, &clips, &reserve);
            if (wid > -1) {
                int spare;
                WeaponDef_2526F0* wd;
                int clip;
                wd = cWeaponDB_GetEntry(db, wid);
                spare = cWeapon_GetAmmo(inv, slot);
                maxSpare = wd->unk70 * cWeapon_AdjustMaxClips(inv, wd->unk74);
                clip = cWeapon_GetClipAmmo(inv, slot);
                if (isSlot4) {
                    sprintf(line1, D_004A79F0, spare);
                } else if (!noAmmo) {

                    char* dualText;
                    if (dual) {
                        clip /= 2;
                        spare /= 2;
                    }
                    full = D_004A79E8;
                    if (spare == maxSpare)
                        full = nGlobalization_GetString_charP(D_004A79F8);
                    dualText = D_004A79E8;
                    if (dual)
                        dualText = nGlobalization_GetString_charP(D_004A7A08);
                    sprintf(line1, D_004A7A18, dualText, clip, spare, full);
                } else {
                    line1[0] = 0;
                }
                if (wd->type == 7) {
                    Icon_SetIM(it->icon, wd->image11C, 7);
                } else {
                    Icon_SetIM(it->icon, wd->image13C, 7);
                }
            } else {
                Icon_SetIM(it->icon, 0, 7);
                line1[0] = 0;
            }
            wd2 = cWeaponDB_GetEntry(db, it->id);
            if (!show || (same && cur)) {
                if (it->icon2) {
                    Icon_SetIM(it->icon2, 0, 7);
                }
                line2[0] = 0;
            } else if (same && !unlocked && !isSlot4 && reserve) {
                if (it->icon2) {
                    Icon_SetMI(it->icon2, 1, 0);
                }
                sprintf(line2, D_004A7A28, prefix, reserve);
            } else {
                if (it->icon2) {
                    if (wd2->type == 7) {
                        Icon_SetIM(it->icon2, wd2->image11C, 7);
                    } else {
                        Icon_SetIM(it->icon2, wd2->image13C, 7);
                    }
                }
                if (isSlot4)
                    sprintf(line2, D_004A79F0, ammo);
                else if (!noAmmo)
                    sprintf(line2, D_004A7A30, clips, ammo);
                else
                    line2[0] = 0;
            }
        } else if (it->kind == 2) {
            Icon_SetMI(it->icon, 2, 0);
            sprintf(line1, D_004A7A38, ctx->unk33A0);
            if (it->icon2) {
                Icon_SetMI(it->icon2, 2, 0);
            }
            sprintf(line2, D_004A7A38, extra);
        } else if (it->kind == 3) {
            if (it->icon2) {
                Icon_SetMI(it->icon2, 4, 0);
            }
            Icon_SetMI(it->icon, 7, 0);
            line1[0] = 0;
            line2[0] = 0;
        } else if (it->kind == 4) {
            if (it->icon2) {
                Icon_SetMI(it->icon2, 6, 0);
            }
            Icon_SetMI(it->icon, 7, 0);
            line1[0] = 0;
            line2[0] = 0;
        } else if (it->kind == 5) {
            int image;
            int n;
            void* items = Handle_Get(self->owner) ? Handle_Get2(self->owner)->items : 0;
            image = D_00587FF8[it->id].image;
            n = cInventory_GetCount_int(items, it->id);
            line1[0] = 0;
            line2[0] = 0;
            if (n) {
                if (it->icon2) {
                    Icon_SetIM(it->icon2, image, 7);
                }
                if (n > 1)
                    sprintf(line2, D_004A7A38, n);
            } else {
                if (it->icon2) {
                    Icon_SetIM(it->icon2, 0, 7);
                }
            }
            n = cInventory_GetCount_int(ctx->items, it->id);
            if (n) {
                Icon_SetIM(it->icon, image, 7);
                if (n > 1)
                    sprintf(line1, D_004A7A38, n);
            } else {
                Icon_SetIM(it->icon, 0, 7);
            }
        }
        cInterfaceElement_SetGobj(it->label, it->icon);
        if (it->label2)
            cInterfaceElement_SetGobj(it->label2, it->icon2);
        cInterfaceElement_SetText(it->label, line1);
        if (it->label2)
            cInterfaceElement_SetText(it->label2, line2);
        if (i == self->sel)
            cAnimator_StartAnimation(it->label, 20.0f + self->x, 35.0f + self->x, 1);
        else
            cAnimator_AnimateTo(it->label, 10.0f + self->x);
        if (it->label2)
            cAnimator_AnimateTo(it->label2, 10.0f + self->x);
    }
    return self->count > 0;
}
static inline void merge_flush_func_002526F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002526F0 */

/* merge_units: begin func_00252FB0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
int __destroy_array(int , int *, int, int);               
int cBackpack_Unlock(int);                               
int cInterfaceElement_Destroy(int);                               
#if 0 /* merge_units */
int operator_delete(int );
#endif /* merge_units */
#define operator_delete(a0) (operator_delete((void *)(a0))) /* merge_units */
                          
extern int cPickupMenu_PickupEntry_dtor;

int cPickupMenu_dtor(int arg0, long long arg1) {
    int temp_a0;
    int temp_a0_2;

    if (arg0 != NULL) {
        cBackpack_Unlock(F_(arg0, 0x0, int));
        cInterfaceElement_Destroy(F_(arg0, 0x9C, int));
        cInterfaceElement_Destroy(F_(arg0, 0xA0, int));
        cInterfaceElement_Destroy(F_(arg0, 0xA4, int));
        cInterfaceElement_Destroy(F_(arg0, 0xA8, int));
        cInterfaceElement_Destroy(F_(arg0, 0xAC, int));
        temp_a0 = F_(arg0, 0xB0, int);
        if (temp_a0 != 0) {
            cInterfaceElement_Destroy(temp_a0);
        }
        temp_a0_2 = F_(arg0, 0xB4, int);
        if (temp_a0_2 != 0) {
            cInterfaceElement_Destroy(temp_a0_2);
        }
        __destroy_array(arg0 + 4, &cPickupMenu_PickupEntry_dtor, 0x1C, 5);
        if (((long long) (arg1 << 0x30) >> 0x30) > 0) {
            operator_delete(arg0);
        }
    }
    return arg0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef operator_delete /* merge_units */
static inline void merge_flush_func_00252FB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00252FB0 */

/* merge_units: begin func_00253070 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct Item_253070 {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
} Item_253070;

typedef struct ListEnt_253070 {
    int id;
    int enabled;
} ListEnt_253070;

typedef struct List_253070 {
    int unk0;
    int count;
    ListEnt_253070* data;
} List_253070;

typedef struct Target_253070 {
    char pad0[0xC];
    int serial;
    char pad10[0x3528 - 0x10];
    List_253070* list;
} Target_253070;

typedef struct Handle_253070 {
    Target_253070* p;
    int serial;
} Handle_253070;

typedef struct Owner_253070 {
    char pad0[0x2E4];
    int has2E8;
    int unk2E8;
    char pad2EC[0x300 - 0x2EC];
    Handle_253070 hTarget;
} Owner_253070;

typedef struct Ctx_253070 {
    char pad0[0x3524];
    int unk3524;
} Ctx_253070;

typedef struct Lbl_253070 {
    char pad0[0x10];
    unsigned char unk10;
    char pad11[0x5B - 0x11];
    unsigned char unk5B;
} Lbl_253070;

typedef struct Widget_253070 {
    char pad0[0x70];
    void* unk70;
    Lbl_253070* unk74;
} Widget_253070;

typedef struct Self_253070 {
    Owner_253070* owner;
    Item_253070 items[5];
    int count;
    int unk94;
    int unk98;
    Widget_253070* w9C;
    Widget_253070* wA0;
    Widget_253070* wA4;
    Widget_253070* wA8;
    Widget_253070* wAC;
    Widget_253070* wB0;
    Widget_253070* wB4;
} Self_253070;

extern "C" {
extern void __construct_array(void* p, void* ctor, void* dtor, int size, int n);
extern int cPickupMenu_PickupEntry_ctor;
extern void cPickupMenu_PickupEntry_Activate(Item_253070* it, int kind, int id, int flag);
extern Widget_253070* CreateElement(void* root, char* name);
extern int cBackpack_GetWeaponDbs(Owner_253070* o, int* out, int a, int n);
extern int cBackpack_BodyIsPickupable(Owner_253070* o);
extern int cBackpack_BodyHasDisguise(Owner_253070* o);
extern int cInterfaceModel_GetChild(void* root, char* name);
extern void cAnimator_SetFrame(Widget_253070* w, float v);
#if 0 /* merge_units */
extern void cAnimator_AnimateTo(Widget_253070* w, float v);
#endif /* merge_units */
#define cAnimator_AnimateTo(a0, a1) (cAnimator_AnimateTo((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern void cInterfaceElement_SetText(Widget_253070* w, char* text);
#endif /* merge_units */
#define cInterfaceElement_SetText(a0, a1) (cInterfaceElement_SetText((void *)(a0), (a1))) /* merge_units */

extern char* cAgentData_GetUserName(int agent);
extern void cTextArea_SetColor(Lbl_253070* l, void* color);

extern int D_0048AEF0;
extern int D_0048AEF8;
extern int D_0048AF00;
extern char D_004A7A40[];
extern char D_004A7A50[];
extern char D_004A7A60[];
extern char D_004A7A70[];
extern char D_004A7A90[];
extern char D_004A7AA0[];
extern char D_004A7AB0[];
extern char D_004A7AB8[];
extern char D_004A7AC0[];
extern char D_004A7AC8[];
extern char D_004A7AD0[];
extern char D_004A7AD8[];
extern char D_004A7AE0[];
extern char D_004A7AE8[];
extern char g_PickupTextColour[];
extern int D_004F7E90;
extern int D_004F7E98;
}

static inline int Owner_Get2E8_00253070(Owner_253070* o) {
    if (o->has2E8)
        return o->unk2E8;
    return 0;
}

static inline ListEnt_253070* List_At(List_253070* l, unsigned int i) {
    return &l->data[i];
}

static inline Target_253070* Handle_Get_00253070(Owner_253070* h) {
    bool isNull;
    bool ok;
    Target_253070* t;
    t = h->hTarget.p;
    isNull = !t;
    ok = true;
    if (!isNull) if (t->serial != h->hTarget.serial) ok = false;
    return ok ? t : 0;
}

extern "C" Self_253070* cPickupMenu_ctor(Self_253070* self, void* root, Owner_253070* owner, Ctx_253070* ctx, int optA, unsigned char optB) {
    int ids[5];
    Item_253070* it;
    int n;
    int i;
    unsigned char a;
    unsigned char b;
    Target_253070* t;

    self->owner = owner;
    __construct_array(self->items, &cPickupMenu_PickupEntry_ctor, &cPickupMenu_PickupEntry_dtor, 0x1C, 5);
    self->count = 0;
    it = self->items;
    self->unk94 = 0;
    self->unk98 = optB ? D_0048AF00 : 0;
    self->w9C = CreateElement(root, D_004A7A40);
    self->wA0 = CreateElement(root, D_004A7A50);
    self->wA4 = CreateElement(root, D_004A7A60);
    self->wA8 = CreateElement(self->w9C->unk70, D_004A7A70);
    self->wAC = CreateElement(self->w9C->unk70, D_004A7A90);
    if (optB) {
        self->wB0 = CreateElement(root, D_004A7AA0);
        self->wB4 = CreateElement(root, D_004A7AB0);
    } else {
        self->wB4 = 0;
        self->wB0 = 0;
    }
    n = cBackpack_GetWeaponDbs(self->owner, ids, ctx->unk3524, 5);
    {
        void* r = self->w9C->unk70;
        D_004F7E90 = cInterfaceModel_GetChild(r, D_004A7AB8);
        D_004F7E98 = cInterfaceModel_GetChild(r, D_004A7AC0);
    }
    for (i = 0; i < n; i++) {
        cPickupMenu_PickupEntry_Activate(it, 0, ids[i], self->unk98);
        it++;
        self->count++;
    }
    a = optA && cBackpack_BodyIsPickupable(self->owner);
    b = optA && cBackpack_BodyHasDisguise(self->owner);
    if (self->count + a + b < 5 && Owner_Get2E8_00253070(self->owner) > 0) {
        cPickupMenu_PickupEntry_Activate(it, 2, -1, optB);
        it++;
        self->count++;
    }
    if (a) {
        cPickupMenu_PickupEntry_Activate(it, 3, -1, 0);
        it++;
        self->count++;
    }
    if (b) {
        cPickupMenu_PickupEntry_Activate(it, 4, -1, 0);
        it++;
        self->count++;
    }
    t = Handle_Get_00253070(self->owner);
    if (t) {
        List_253070* l = t->list;
        int cnt = l->count;
        int j;
        for (j = 0; j < cnt; j++) {
            if (self->count < 5) {
                ListEnt_253070* e = List_At(l, j);
                if (e->enabled) {
                    cPickupMenu_PickupEntry_Activate(it, 5, e->id, 0);
                    it->unk8 = 0;
                    it++;
                    self->count++;
                }
            }
        }
    }
    cAnimator_SetFrame(self->w9C, self->unk98);
    cAnimator_AnimateTo(self->w9C, self->unk98 + D_0048AEF8 * (self->count - 1));
    cAnimator_SetFrame(self->wA0, self->unk98);
    cAnimator_AnimateTo(self->wA0, self->unk98 + D_0048AEF0);
    if (optB) {
        cInterfaceElement_SetText(self->wA4, D_004A79E8);
        cInterfaceElement_SetText(self->wB4, nGlobalization_GetString_charP(D_004A7AC8));
        cInterfaceElement_SetText(self->wB0, nGlobalization_GetString_charP(D_004A7AD0));
        cInterfaceElement_SetText(self->wA0, D_004A79E8);
        cInterfaceElement_SetText(self->wA8, D_004A79E8);
        cInterfaceElement_SetText(self->wAC, D_004A79E8);
    } else {
        Lbl_253070* l;
        cInterfaceElement_SetText(self->wA0, nGlobalization_GetString_charP(D_004A7AD8));
        cInterfaceElement_SetText(self->wA4, nGlobalization_GetString_charP(D_004A7AE0));
        cInterfaceElement_SetText(self->wA8, cAgentData_GetUserName(cGameSystem_GetAgentData(g_Game, -1)));
        l = self->wA8->unk74;
        l->unk10 = 2;
        cTextArea_SetColor(l, g_PickupTextColour);
        l->unk5B = 1;
        cInterfaceElement_SetText(self->wAC, nGlobalization_GetString_charP(D_004A7AE8));
        l = self->wAC->unk74;
        l->unk10 = 2;
        cTextArea_SetColor(l, g_PickupTextColour);
    }
    cAnimator_SetFrame(self->wA4, self->unk98);
    cAnimator_AnimateTo(self->wA4, self->unk98 + D_0048AEF0);
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cAnimator_AnimateTo /* merge_units */
#undef cInterfaceElement_SetText /* merge_units */
static inline void merge_flush_func_00253070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00253070 */
