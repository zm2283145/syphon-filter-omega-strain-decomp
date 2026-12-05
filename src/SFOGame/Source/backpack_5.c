/*
 * SFOGame/Source/backpack: 26 files, 00255290-00256620
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00255290 */
#pragma push /* merge_units */
#include "types.h"
typedef struct P255 { char pad[0x2F0]; unsigned char b2f0; } P255;
extern int g_WeaponDatabase;
extern int g_Hud;
extern char D_004A7B18[];
#if 0 /* merge_units */
extern int cBackpack_GetWeaponDbs(P255*, int*, int, int);
#endif /* merge_units */
int cBackpack_GetWeaponDbs(); /* merge_units */




#if 0 /* merge_units */
extern void cBackpack_GetAmmoCounts(P255*, int, int*, int*, int*);
#endif /* merge_units */
void cBackpack_GetAmmoCounts(); /* merge_units */




extern char* cWeaponDB_GetEntry(int, int);
extern int cWeapon_PickupAmmo_tWDBDataP_int(int, char*, int);
extern char* nGlobalization_GetString_charP(char*);
#if 0 /* merge_units */
extern void cBackpack_TakeAmmo(P255*, int, int);
#endif /* merge_units */
int cBackpack_TakeAmmo(); /* merge_units */



extern int sprintf(char*, const char*, ...);
extern void cHud_Message(int, char*);
unsigned char cBackpack_AutoTakeAmmo(P255* p, int arg) {
    int x[1];
    int y[1];
    int z[1];
    int ids[10];
    char buf[0x80];
    unsigned char any = 0;
    if (p->b2f0) {
        int db = g_WeaponDatabase;
        int n = cBackpack_GetWeaponDbs(p, ids, arg, 10);
        int i;
        for (i = 0; i < n; i++) {
            char* w;
            int amt;
            cBackpack_GetAmmoCounts(p, ids[i], x, y, z);
            w = cWeaponDB_GetEntry(db, ids[i]);
            amt = cWeapon_PickupAmmo_tWDBDataP_int(arg, w, z[0]);
            if (amt) {
                char* nm = nGlobalization_GetString_charP(w + 0x80);
                cBackpack_TakeAmmo(p, ids[i], amt);
                sprintf(buf, D_004A7B18, nm, nGlobalization_GetString_charP("PickupAmmo"));
                cHud_Message(g_Hud, buf);
                any = 1;
            }
        }
    }
    return any;
}
static inline void merge_flush_func_00255290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00255290 */

/* merge_units: begin func_002553E0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
int cWeapon_GetWeaponSlot(int);                             

int cBackpack_GetWeaponDbs(int self, int *output, char * table) {
    char *slot;
    int count;
    int deferred;
    int index;
    int item;
    int fallback;

    slot = (char *)(self + 0x64);
    count = 0;
    deferred = -1;
    index = 0;
    do {
        if (F_(slot, 0xCC, int) != 0) {
            item = F_(slot, 0x24, int);
            if ((cWeapon_GetWeaponSlot(item) & 0xFF) == 6) {
                deferred = item;
            } else {
                *output = item;
                output += 1;
                count += 1;
            }
        } else if (F_(slot, 0xD0, unsigned char) != 0) {
            fallback = F_((table + (F_(slot, 0x0, unsigned char) * 0x10)), 0x8, int);
            if (fallback != -1) {
                *output = fallback;
                count += 1;
                output += 1;
            }
        }
        index += 1;
        slot += 0xD4;
    } while (index < 3);
    if (deferred >= 0) {
        if (count != 0) {
            if (deferred != F_(table, 0x68, int)) {
                goto append_deferred;
            }
        } else {
append_deferred:
            *output = deferred;
            count += 1;
        }
    }
    return count;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002553E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002553E0 */

/* merge_units: begin func_00255500 */
#pragma push /* merge_units */
#pragma opt_unroll_loops off
#pragma opt_strength_reduction off
typedef struct AmmoEntry{int primary[4];int secondary[4];int item,count;}AmmoEntry;
typedef struct AmmoSlot{unsigned char kind;char pad[3];AmmoEntry entries[5];int count;unsigned char active;char padD1[3];}AmmoSlot;
typedef struct BackpackQuery{char pad[0x64];AmmoSlot slots[3];}BackpackQuery;
void cBackpack_GetAmmoCounts(BackpackQuery*self,int item,int*lastPrimary,int*lastSecondary,int*total){
 AmmoSlot*slot;int i;AmmoEntry*entry;int j;int k;int kind;
 kind=cWeapon_GetWeaponSlot(item);slot=self->slots;i=0;kind=(unsigned char)kind;goto outer_test;
 outer_body:
 if(slot->kind==kind){entry=slot->entries;for(j=0;j<slot->count;j++,entry++){
  if(entry->item==item){*total=0;*lastPrimary=entry->primary[entry->count-1];*lastSecondary=entry->secondary[entry->count-1];k=0;if(k<entry->count){int*p=entry->primary;do{*total+=p[0];if(kind!=4)*total+=p[4];k++;p++;}while(k<entry->count);}}
 }}
 i++;slot++;
 outer_test:if(i<3)goto outer_body;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00255500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00255500 */

/* merge_units: begin func_00255650 */
#pragma push /* merge_units */
typedef struct AmmoPair{int primary[4];int secondary[4];}AmmoPair;
typedef struct AmmoEntry_00255650{AmmoPair v;int item,count;}AmmoEntry_00255650;
typedef struct AmmoSlot_00255650{unsigned char kind;char pad[3];AmmoEntry_00255650 entries[5];int count;unsigned char active;char padD1[3];}AmmoSlot_00255650;
typedef struct BackpackQuery_00255650{char pad[0x64];AmmoSlot_00255650 slots[3];}BackpackQuery_00255650;
#if 0 /* merge_units */
unsigned char* cWeaponDB_GetEntry(int, int);
#endif /* merge_units */
#define cWeaponDB_GetEntry(a0, a1) ((unsigned char *)cWeaponDB_GetEntry((a0), (a1))) /* merge_units */



static inline int Min(int a, int b) {
    if (b < a) return b;
    return a;
}
int cBackpack_TakeAmmo(BackpackQuery_00255650* self, int item, int amount) {
    AmmoSlot_00255650* slot;
    AmmoEntry_00255650* entry;
    int total;
    unsigned char* w;
    int k;
    int take;
    int i;
    int j;
    int kind;
    kind = cWeapon_GetWeaponSlot(item);
    slot = self->slots;
    i = 0;
    goto outer_test;
outer_body:
    if (slot->kind == (unsigned char)kind) {
        entry = slot->entries;
        for (j = 0; j < slot->count; j++, entry++) {
            if (entry->item == item) {
                total = 0;
                w = cWeaponDB_GetEntry(g_WeaponDatabase, item);
                for (k = 0; ((amount != 0) ^ 1) == 0 && k < entry->count; k++) {
                    take = Min(entry->v.primary[k], amount);
                    amount -= take;
                    entry->v.primary[k] -= take;
                    total += take;
                    if (w[0xF0] == 1 || w[0xF0] == 7) {
                        if (entry->v.primary[k] == 0) {
                            if (--entry->count == 0) {
                                AmmoEntry_00255650* src = &slot->entries[--slot->count];
                                entry->v = src->v;
                                entry->item = src->item;
                                entry->count = src->count;
                                break;
                            }
                        }
                    } else {
                        take = Min(entry->v.secondary[k], amount);
                        amount -= take;
                        total += take;
                        entry->v.secondary[k] -= take;
                    }
                }
                return total;
            }
        }
    }
    i++;
    slot++;
outer_test:
    if (i < 3) goto outer_body;
    return 0;
}
#undef cWeaponDB_GetEntry /* merge_units */
static inline void merge_flush_func_00255650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00255650 */

/* merge_units: begin func_00255860 */
#pragma push /* merge_units */
typedef struct Q255 { char pad[0x2E4]; int pending; int a; int b; } Q255;
int cBackpack_TakeFlakJacket(Q255* s, int* a, int* b) {
    if (s->pending) {
        s->pending--;
        *a = s->a;
        *b = s->b;
        return 1;
    }
    *a = 0;
    *b = 0;
    return 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00255860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00255860 */

/* merge_units: begin func_002558A0 */
#pragma push /* merge_units */
typedef struct V4_558A0 { float x, y, z, w; } V4_558A0;
typedef struct Ent_558A0 { V4_558A0 a; V4_558A0 b; int id; int ref; } Ent_558A0;
typedef struct Slot_558A0 { unsigned char type; char pad[3]; Ent_558A0 ents[5]; int count; unsigned char flag; char pad2[3]; } Slot_558A0;
typedef struct Pack_558A0 { char pad[0x64]; Slot_558A0 slots[3]; } Pack_558A0;
#if 0 /* merge_units */
extern int cWeapon_GetWeaponSlot(int key);
#endif /* merge_units */
#define cWeapon_GetWeaponSlot(a0) (cWeapon_GetWeaponSlot((a0))) /* merge_units */




static inline void Cp_558A0(Ent_558A0* d, Ent_558A0* s) { d->a = s->a; d->b = s->b; d->id = s->id; d->ref = s->ref; }
#pragma opt_rotateloops off
int cBackpack_TakeWeapon(Pack_558A0* s, int id, int keep)
{
    Slot_558A0* p; int i;
    int t;
    t = cWeapon_GetWeaponSlot(id); p = s->slots;
    i = 0;
    for (; i < 3; i++, p++) {
        if (p->type == (unsigned char)t) {
            Ent_558A0* e = p->ents;
            int j = 0;
            if (j < p->count) {
                do {
                    if ((void*)e->id == (void*)id) {
                        if (!keep) {
                            if (--e->ref == 0) {
                                int n = --p->count;
                                Cp_558A0(e, (Ent_558A0*)((char*)p + n * 40 + 4));
                            }
                        }
                        return 1;
                    }
                    j++;
                    e++;
                } while (j < p->count);
            }
        }
    }
    return 0;
}
#pragma opt_rotateloops reset
/* merge_units: generate this block's code under its own pragmas */
#undef cWeapon_GetWeaponSlot /* merge_units */
static inline void merge_flush_func_002558A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002558A0 */

/* merge_units: begin func_002559D0 */
#pragma push /* merge_units */
#define cWeapon_GetWeaponSlot(a0) (cWeapon_GetWeaponSlot((a0))) /* merge_units */
typedef struct Slot2559 { unsigned char type; char pad[0xCF]; unsigned char flag; char pad2[3]; } Slot2559;
typedef struct Pack2559 { char pad[0x64]; Slot2559 slots[3]; } Pack2559;
#pragma opt_rotateloops off
unsigned char cBackpack_SlotIsReplaceable(Pack2559* s, int key) {
    Slot2559* p; int i;
    int t;
    t = cWeapon_GetWeaponSlot(key); p = s->slots;
    i = 0;
    for (; i < 3; i++, p++) {
        if (p->type == (unsigned char)t) return p->flag;
    }
    return 0;
}
#pragma opt_rotateloops reset
/* merge_units: generate this block's code under its own pragmas */
#undef cWeapon_GetWeaponSlot /* merge_units */
static inline void merge_flush_func_002559D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002559D0 */

/* merge_units: begin func_00255A40 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cBackpack flag setter.
 */

#include "backpack_types.h"

void cBackpack_SetHasTakenPlayerItems(cBackpack* backpack) {
    backpack->unk30C = 1;
}
static inline void merge_flush_func_00255A40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00255A40 */

/* merge_units: begin func_00255A50 */
#pragma push /* merge_units */
#include "vslot_pad.h"

#pragma cplusplus on
/* cBackpack_AddFlakJacket: count a spawn request; on first activation register the object and create its proxy */
struct Pt1SpProxy { char pad[0x94]; int id; };
struct Pt1SpObj {
    VPAD16(a) VPAD4(b) VPAD1(c)
    virtual void SetActive(int on);
    char pad4[0xC - 4];
    int id;
    char pad10[0x2E4 - 0x10];
    int requests;
    int reqA;
    int reqB;
    char pad2F0[0x2FC - 0x2F0];
    Pt1SpProxy* proxy;
};
extern "C" {
extern void* g_HotboxTracker;
#if 0 /* merge_units */
void nGobjManager_AddGOBJ(Pt1SpObj* o);
#endif /* merge_units */
void nGobjManager_AddGOBJ(void*); /* merge_units */
#define nGobjManager_AddGOBJ(a0) (nGobjManager_AddGOBJ((void *)(a0))) /* merge_units */


#if 0 /* merge_units */
Pt1SpProxy* cHotboxMan_CreateInteractBox(void* mgr, Pt1SpObj* o, int a, int b);
#endif /* merge_units */
void* cHotboxMan_CreateInteractBox(void*, void*, int, int); /* merge_units */
#define cHotboxMan_CreateInteractBox(a0, a1, a2, a3) ((Pt1SpProxy *)cHotboxMan_CreateInteractBox((a0), (void *)(a1), (a2), (a3))) /* merge_units */


}
extern "C" void cBackpack_AddFlakJacket(Pt1SpObj* o, int a, int b)
{
    if (!a)
        return;
    if (o->requests++ == 0) {
        o->reqA = a;
        o->reqB = b;
    }
    if (o->proxy)
        return;
    o->SetActive(1);
    nGobjManager_AddGOBJ(o);
    if (o->proxy)
        return;
    o->proxy = cHotboxMan_CreateInteractBox(g_HotboxTracker, o, 0, 1);
    o->proxy->id = o->id;
}
/* merge_units: generate this block's code under its own pragmas */
#undef nGobjManager_AddGOBJ /* merge_units */
#undef cHotboxMan_CreateInteractBox /* merge_units */
static inline void merge_flush_func_00255A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00255A50 */

/* merge_units: begin func_00255AF0 */
#pragma push /* merge_units */
#pragma cplusplus on

struct Link {
    char pad00[0x94];
    int owner;
};

struct Entry {
    int amount[4];
    int extra[4];
    int item;
    int n;
};

struct Slot {
    unsigned char kind;
    Entry e[5];
    int count;
    unsigned char flag;
};

struct BP {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void Method5C(int a); /* +0x5C */
    char pad04[0x0C - 0x04];
    int unk0C;
    char pad10[0x64 - 0x10];
    Slot slots[3];
    char pad2E0[0x2FC - 0x2E0];
    Link* link;
};

extern "C" {
#if 0 /* merge_units */
extern int g_HotboxTracker;
#endif /* merge_units */
#define g_HotboxTracker (*(int*)&g_HotboxTracker) /* merge_units */





#if 0 /* merge_units */
int cWeapon_GetWeaponSlot(int id);
#endif /* merge_units */
#define cWeapon_GetWeaponSlot(a0) (cWeapon_GetWeaponSlot((a0))) /* merge_units */




#if 0 /* merge_units */
void nGobjManager_AddGOBJ(BP* self);
#endif /* merge_units */
#define nGobjManager_AddGOBJ(a0) (nGobjManager_AddGOBJ((void *)(a0))) /* merge_units */





#if 0 /* merge_units */
Link* cHotboxMan_CreateInteractBox(int manager, BP* bp, int a2, int a3);
#endif /* merge_units */
#define cHotboxMan_CreateInteractBox(a0, a1, a2, a3) ((Link *)cHotboxMan_CreateInteractBox((void *)(a0), (void *)(a1), (a2), (a3))) /* merge_units */





}

static inline void CreateLink(BP* bp) {
    if (bp->link == 0) {
        bp->link = cHotboxMan_CreateInteractBox(g_HotboxTracker, bp, 0, 1);
        bp->link->owner = bp->unk0C;
    }
}

extern "C" void cBackpack_AddWeapon(BP* bp, int item, int amount, int extra, unsigned char flag) {
    int kind = cWeapon_GetWeaponSlot(item);
    unsigned char k = kind;
    int found = -1;
    int i;
    if (k == 4 && amount == 0)
        return;
    for (i = 0; i < 3; i++) {
        if (bp->slots[i].count || bp->slots[i].flag) {
            if (bp->slots[i].kind == k) {
                found = i;
                break;
            }
        } else if (found < 0) {
            found = i;
        }
    }
    if (found >= 0) {
        Slot* s = &bp->slots[found];
        bool done = false;
        Entry* e = s->e;
        int j = 0;
        for (; !done && j < s->count; j++, e++) {
            if (e->item == item) {
                if (k == 4) {
                    e->amount[0] += amount;
                } else {
                    e->amount[e->n] = amount;
                    e->extra[e->n] = extra;
                    e->n++;
                }
                done = true;
            }
        }
        if (!done) {
            e->item = item;
            e->extra[0] = extra;
            e->amount[0] = amount;
            e->n = 1;
            s->kind = kind;
            s->count++;
            if (flag)
                s->flag = flag;
        }
    }
    if (bp->link == 0) {
        bp->Method5C(1);
        nGobjManager_AddGOBJ(bp);
        CreateLink(bp);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_HotboxTracker /* merge_units */
#undef cWeapon_GetWeaponSlot /* merge_units */
#undef nGobjManager_AddGOBJ /* merge_units */
#undef cHotboxMan_CreateInteractBox /* merge_units */
static inline void merge_flush_func_00255AF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00255AF0 */

/* merge_units: begin func_00255CF0 */
#pragma push /* merge_units */
#define cWeapon_GetWeaponSlot(a0) (cWeapon_GetWeaponSlot((a0))) /* merge_units */
#pragma cplusplus on


struct BP_00255CF0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void Method5C(int a); /* +0x5C */
    char pad04[0x0C - 0x04];
    int unk0C;
    char pad10[0x64 - 0x10];
    signed char slot;
    char pad65[0x134 - 0x65];
    unsigned char unk134;
    char pad135[0x2F1 - 0x135];
    unsigned char unk2F1;
    char pad2F2[0x2FC - 0x2F2];
    Link* link;
    char pad300[0x30C - 0x300];
    int unk30C;
};

extern "C" {
#if 0 /* merge_units */
extern int g_HotboxTracker;
#endif /* merge_units */
#define g_HotboxTracker (*(int*)&g_HotboxTracker) /* merge_units */





#if 0 /* merge_units */
void nGobjManager_AddGOBJ(BP_00255CF0* self);
#endif /* merge_units */
#define nGobjManager_AddGOBJ(a0) (nGobjManager_AddGOBJ((void *)(a0))) /* merge_units */





#if 0 /* merge_units */
Link* cHotboxMan_CreateInteractBox(int manager, BP_00255CF0* bp, int a2, int a3);
#endif /* merge_units */
#define cHotboxMan_CreateInteractBox(a0, a1, a2, a3) ((Link *)cHotboxMan_CreateInteractBox((void *)(a0), (void *)(a1), (a2), (a3))) /* merge_units */





}

static inline void CreateLink_00255CF0(BP_00255CF0* bp) {
    if (bp->link == 0) {
        bp->link = cHotboxMan_CreateInteractBox(g_HotboxTracker, bp, 0, 1);
        bp->link->owner = bp->unk0C;
    }
}

extern "C" void cBackpack_InitForDropping(BP_00255CF0* bp, int item) {
    signed char s = cWeapon_GetWeaponSlot(item);
    bp->unk134 = 1;
    bp->slot = s;
    if (bp->link == 0) {
        bp->Method5C(1);
        nGobjManager_AddGOBJ(bp);
        CreateLink_00255CF0(bp);
    }
    bp->unk2F1 = 1;
    bp->unk30C = 0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cWeapon_GetWeaponSlot /* merge_units */
#undef g_HotboxTracker /* merge_units */
#undef nGobjManager_AddGOBJ /* merge_units */
#undef cHotboxMan_CreateInteractBox /* merge_units */
static inline void merge_flush_func_00255CF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00255CF0 */

/* merge_units: begin func_00255D90 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Tgt {
    char pad0[0xC];
    int serial;
    char pad10[0x2C - 0x10];
    unsigned char b2C;
    unsigned char b2D;
    unsigned char b2E;
    char pad2F[0x3469 - 0x2F];
    unsigned char b3469;
};
struct Hnd {
    Tgt* target;
    int serial;
    Tgt* Get() { Tgt* t = target; bool ok = !t || t->serial == serial; return ok ? t : 0; }
};
struct Obj {
    char pad0[0x300];
    Hnd h;
};
extern "C" bool cBackpack_BodyHasDisguise(Obj* o)
{
    bool r = 0;
    if (o->h.Get()) {
        Tgt* t = o->h.Get();
        bool v = t->b2D && t->b2C && !t->b2E && t->b3469;
        if (v)
            r = 1;
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00255D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00255D90 */

/* merge_units: begin func_00255E50 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Tgt_00255E50 {
    char pad0[0xC];
    int serial;
    char pad10[0x2C - 0x10];
    unsigned char b2C;
    unsigned char b2D;
    unsigned char b2E;
    char pad2F[0x3468 - 0x2F];
    unsigned char b3469;
};
struct Hnd_00255E50 {
    Tgt_00255E50* target;
    int serial;
    Tgt_00255E50* Get() { Tgt_00255E50* t = target; bool ok = !t || t->serial == serial; return ok ? t : 0; }
};
struct Obj_00255E50 {
    char pad0[0x300];
    Hnd_00255E50 h;
};
extern "C" bool cBackpack_BodyIsPickupable(Obj_00255E50* o)
{
    bool r = 0;
    if (o->h.Get()) {
        Tgt_00255E50* t = o->h.Get();
        bool v = t->b2D && t->b2C && !t->b2E && t->b3469;
        if (v)
            r = 1;
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00255E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00255E50 */

/* merge_units: begin func_00255F10 */
#pragma push /* merge_units */
typedef struct Obj255F { char pad[0x134]; unsigned char b134; char pad2[0x2F1 - 0x135]; unsigned char b2F1; unsigned char b2F2; } Obj255F;
#if 0 /* merge_units */
extern void Backpack_UpdateBoxPriority(Obj255F* s);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Obj_00255F60; /* merge_units */
#pragma pop /* merge_units */
void Backpack_UpdateBoxPriority(struct Obj_00255F60* o); /* merge_units */
#define Backpack_UpdateBoxPriority(a0) (Backpack_UpdateBoxPriority((void *)(a0))) /* merge_units */


extern void cBackpack_CheckForRemoval(Obj255F* s);
void cBackpack_Unlock(Obj255F* s) {
    Backpack_UpdateBoxPriority(s);
    cBackpack_CheckForRemoval(s);
    s->b2F2 = 0;
    if (s->b2F1) {
        s->b134 = 0;
        s->b2F1 = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef Backpack_UpdateBoxPriority /* merge_units */
static inline void merge_flush_func_00255F10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00255F10 */

/* merge_units: begin func_00255F60 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Tgt_00255F60 {
    char pad0[0xC];
    int serial;
    char pad10[0x2C - 0x10];
    unsigned char b2C;
    unsigned char b2D;
    unsigned char b2E;
    char pad2F[0x3468 - 0x2F];
    unsigned char b3468;
    unsigned char b3469;
    char pad346A[0x3528 - 0x346A];
    int inv;
};
struct Hnd_00255F60 {
    Tgt_00255F60* target;
    int serial;
    Tgt_00255F60* Get() { Tgt_00255F60* t = target; bool ok = !t || t->serial == serial; return ok ? t : 0; }
};
struct Ctl { char pad[0x9C]; int mode; };
struct Obj_00255F60 {
    char pad0[0x60];
    unsigned char b60;
    char pad61[0x2FC - 0x61];
    Ctl* ctl;
    Hnd_00255F60 h;
};
extern "C" int ItemInv_Any(int);
static inline bool A(Tgt_00255F60* t) { bool v = t->b2D && t->b2C && !t->b2E && t->b3468; return v; }
static inline bool B(Tgt_00255F60* t) { bool v = t->b2D && t->b2C && !t->b2E && t->b3469; return v; }
extern "C" void Backpack_UpdateBoxPriority(Obj_00255F60* o)
{
    if (o->ctl) {
        int m = 0;
        if (o->b60 == 1) {
            m = 5;
        } else if (o->h.Get()) {
            if (A(o->h.Get()) || B(o->h.Get()) || ItemInv_Any(o->h.Get()->inv))
                m = 0x14;
        }
        o->ctl->mode = m;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00255F60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00255F60 */

/* merge_units: begin func_00256120 */
#pragma push /* merge_units */
typedef struct Obj002579E0 { char pad[0x2FC]; int effect; char pad300[0x14]; int unk314; } Obj002579E0;
extern void cHotboxMan_RemoveHotbox(void* mgr, int effect);
extern void nGobjManager_RemoveGOBJ(int effect);
extern void cSystem_ActualScheduleDelete(int effect, float time);
/* Stop and release the attached effect. */
void cBackpack_RemoveInteractBox(Obj002579E0* obj)
{
    if (obj->effect) {
        cHotboxMan_RemoveHotbox(g_HotboxTracker, obj->effect);
        nGobjManager_RemoveGOBJ(obj->effect);
        cSystem_ActualScheduleDelete(obj->effect, 0.1f);
        obj->effect = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00256120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00256120 */

/* merge_units: begin func_00256180 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cBackpack link creation.
 */


#if 0 /* merge_units */
extern int g_HotboxTracker;
#endif /* merge_units */
#define g_HotboxTracker (*(int*)&g_HotboxTracker) /* merge_units */




#if 0 /* merge_units */
extern BackpackLink* cHotboxMan_CreateInteractBox(int manager, cBackpack* backpack, int a2, int a3);
#endif /* merge_units */
#define cHotboxMan_CreateInteractBox(a0, a1, a2, a3) ((BackpackLink *)cHotboxMan_CreateInteractBox((void *)(a0), (void *)(a1), (a2), (a3))) /* merge_units */



/* Creates the backpack's link object through manager g_HotboxTracker if it has none. */
void cBackpack_MakeInteractBox(cBackpack* backpack) {
    if (backpack->link == 0) {
        backpack->link = cHotboxMan_CreateInteractBox(g_HotboxTracker, backpack, 0, 1);
        backpack->link->owner = backpack->unk0C;
    }
}
#undef g_HotboxTracker /* merge_units */
#undef cHotboxMan_CreateInteractBox /* merge_units */
static inline void merge_flush_func_00256180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00256180 */

/* merge_units: begin func_002561D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
/* cBackpack_SetBodyLoc: drop the backpack, pick its LOS region, ray-test downward and register it with the hit object */
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
struct V { float x, y, z, w; V() {} V(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } V(const V& o) { V* d = this; Q16(d, &o); } V& operator=(const V& o) { V* d = this; Q16(d, &o); return *this; } } __attribute__((aligned(16)));
struct VP { float x, y, z, w; } __attribute__((aligned(16)));
struct Obj_61D0;
struct HitSub { VP v[3]; char pad30[0x10]; unsigned char b40; char pad41; unsigned char b42; char pad43[0x1D]; int i60; Obj_61D0** obj; char pad68[0x18];
    /* empty walk over v[] mirrors the retail V[3] array-ctor loop on the materialized sub-object pointer */
    HitSub* Init() { HitSub* t = this; VP* q = t->v; do { q++; } while (q != t->v + 3); t->b40 = 0; t->b42 = 0; t->i60 = 0; t->obj = 0; return t; } };
struct HitInfo { unsigned char hit; char pad1[0x1F]; HitSub s; HitSub* Init() { HitInfo* t = this; return t->s.Init(); } } __attribute__((aligned(16)));
struct Mtx_61D0 { V r0; V r1; V r2; V r3; };
struct Region_61D0 { char pad[0x2C]; unsigned char b2C; unsigned char b2D; unsigned char b2E; };
struct Ref_61D0 { void* obj; int id; };
struct It_61D0 { void* p; };
struct Obj_61D0 { char pad[0x4C]; void* cls; char pad50[0x68 - 0x50]; int kind; char pad6C[0x84 - 0x6C]; char packs[0xC]; };
struct Link_61D0 { VPAD1(a) virtual void Detach(); };
struct Pack_61D0 { char pad[0x50]; Link_61D0* link; char pad54[0x2F4 - 0x54]; unsigned char blocked; char pad2F5[3]; Region_61D0* region; void* hotbox; };
struct Holder_61D0 { char pad[0x30]; void* world; };
struct Svc { VPAD1(a) virtual bool Post(void*); };
extern "C" {
extern char D_004D9180[], g_Game[], g_LosRequestMsgClass[], g_LosCheckService[];
extern void* g_GameGobjClassWord;
extern Holder_61D0* g_LocalPlayer;
void cMessage_ctor_cMessageNameR(void*, void*);
void* cMessage_dtor(void*, short);
Svc* cSystemContainer_GetSystem(void*, void*);
void* GetSceneManager(void);
void* cSceneManager_GetSceneBelongingTo(void* a, void* w);
Region_61D0* cScene_FindBestSectorInActivation(void* r, V* p);
Region_61D0* nActivation_GetClosestTerrainPiece(V* p);
#if 0 /* merge_units */
Ref_61D0* cSafePtr_cGOBJ_ctor_cGOBJP(Ref_61D0* r, Pack_61D0* o);
#endif /* merge_units */
struct WeakRefD4; /* merge_units */
struct WRObj; /* merge_units */
WeakRefD4* cSafePtr_cGOBJ_ctor_cGOBJP(WeakRefD4* r, WRObj* o); /* merge_units */
#define cSafePtr_cGOBJ_ctor_cGOBJP(a0, a1) ((Ref_61D0 *)cSafePtr_cGOBJ_ctor_cGOBJP((WeakRefD4 *)(a0), (WRObj *)(a1))) /* merge_units */

#if 0 /* merge_units */
void cArray_cSafePtr_cGOBJ_Find(It_61D0* out, void* v, Ref_61D0* ref);
#endif /* merge_units */
struct Handle; /* merge_units */
struct HVec; /* merge_units */
void cArray_cSafePtr_cGOBJ_Find(Handle** out, HVec* v, Handle* h); /* merge_units */
#define cArray_cSafePtr_cGOBJ_Find(a0, a1, a2) (cArray_cSafePtr_cGOBJ_Find((Handle * *)(a0), (HVec *)(a1), (Handle *)(a2))) /* merge_units */



#if 0 /* merge_units */
void cArray_cSafePtr_cGOBJ_End(It_61D0* out, void* v);
#endif /* merge_units */
void cArray_cSafePtr_cGOBJ_End(Pair** out, PairVec* v); /* merge_units */
#define cArray_cSafePtr_cGOBJ_End(a0, a1) (cArray_cSafePtr_cGOBJ_End((Pair * *)(a0), (PairVec *)(a1))) /* merge_units */



#if 0 /* merge_units */
int cArray_cSafePtr_cGOBJ_Iterator_opEq(It_61D0* a, It_61D0* b);
#endif /* merge_units */
int cArray_cSafePtr_cGOBJ_Iterator_opEq(Word* a, Word* b); /* merge_units */
#define cArray_cSafePtr_cGOBJ_Iterator_opEq(a0, a1) (cArray_cSafePtr_cGOBJ_Iterator_opEq((Word *)(a0), (Word *)(a1))) /* merge_units */



#if 0 /* merge_units */
void cArray_cSafePtr_cGOBJ_PushBackActual(void* v, Ref_61D0* ref);
#endif /* merge_units */
int cArray_cSafePtr_cGOBJ_PushBackActual(PairVec* v, int value); /* merge_units */
#define cArray_cSafePtr_cGOBJ_PushBackActual(a0, a1) ((void)cArray_cSafePtr_cGOBJ_PushBackActual((PairVec *)(a0), (int)(a1))) /* merge_units */



#if 0 /* merge_units */
void cHotboxMan_SetupInteractBoxDimensionsAndLocation(void* mgr, void* hb, Pack_61D0* p, int a);
#endif /* merge_units */
void cHotboxMan_SetupInteractBoxDimensionsAndLocation(void*, void*, void*, int); /* merge_units */
#define cHotboxMan_SetupInteractBoxDimensionsAndLocation(a0, a1, a2, a3) (cHotboxMan_SetupInteractBoxDimensionsAndLocation((a0), (a1), (void *)(a2), (a3))) /* merge_units */

void cBackpack_SetBodyLoc(Pack_61D0* p, Mtx_61D0* m, int drop);
}
#pragma define_section MSG_DTOR ".dtors_drop" far_absolute RX
struct MsgB {
    void* vtable; void* type; int pad8[5]; int flags; unsigned char kind; char pad21[3];
    MsgB() {}
    MsgB(void* t) { cMessage_ctor_cMessageNameR(this, t); }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgB() { cMessage_dtor(this, 0); }
};
struct MsgRay : MsgB {
    int a24; int a28; HitInfo* info; V pos; V dir; Pack_61D0* src; void* tgt; int n; unsigned char b5C;
    MsgRay(HitInfo* i, const V& p, const V& d, Pack_61D0* s, void* t) : MsgB(g_LosRequestMsgClass) {
        vtable = D_004D9180; a24 = 0; a28 = 0; info = i; V* dp = &pos; Q16(dp, &p); dir = d; src = s; tgt = t; n = 0; b5C = 0; pos.w = 1.0f; dir.w = 0.0f; }
    __declspec(weak) __declspec(MSG_DTOR) ~MsgRay() { vtable = D_004D9180; }
} __attribute__((aligned(16)));
static inline bool Clear(Region_61D0* g) { return !(g->b2E != 0); }
void cBackpack_SetBodyLoc(Pack_61D0* p, Mtx_61D0* m, int drop)
{
    p->link->Detach();
    if (drop) {
        void* w = g_LocalPlayer->world;
        void* r = cSceneManager_GetSceneBelongingTo(GetSceneManager(), w);
        {
            V pos; { const V* s = &m->r3; V* d = &pos; Q16(d, s); }
            p->region = cScene_FindBestSectorInActivation(r, &pos);
            if (!p->region) p->region = nActivation_GetClosestTerrainPiece(&pos);
        }
        {
            Region_61D0* g = p->region;
            bool a = 0;
            bool b = 0;
            if (g->b2D && g->b2C) b = 1;
            if (b && Clear(g)) a = 1;
            p->blocked = !(a & 0xFF);
        }
        {
            HitInfo hi;
            hi.Init();
            V from = m->r3;
            V dir(0.0f, 0.0f, -3.0f, 1.0f);
            {
                MsgRay msg(&hi, from, dir, p, 0);
                cSystemContainer_GetSystem(g_Game, g_LosCheckService)->Post(&msg);
                if (hi.hit) {
                    Obj_61D0* o = *hi.s.obj;
                    if (o->cls == g_GameGobjClassWord && o->kind == 3) {
                        Ref_61D0 r1;
                        It_61D0 it;
                        It_61D0 end;
                        cArray_cSafePtr_cGOBJ_Find(&it, o->packs, cSafePtr_cGOBJ_ctor_cGOBJP(&r1, p));
                        cArray_cSafePtr_cGOBJ_End(&end, o->packs);
                        if (cArray_cSafePtr_cGOBJ_Iterator_opEq(&it, &end)) {
                            Ref_61D0 r2;
                            cArray_cSafePtr_cGOBJ_PushBackActual(o->packs, cSafePtr_cGOBJ_ctor_cGOBJP(&r2, p));
                        }
                    }
                }
            }
        }
    }
    if (p->hotbox) cHotboxMan_SetupInteractBoxDimensionsAndLocation(g_HotboxTracker, p->hotbox, p, 0);
}
#undef cSafePtr_cGOBJ_ctor_cGOBJP /* merge_units */
#undef cArray_cSafePtr_cGOBJ_Find /* merge_units */
#undef cArray_cSafePtr_cGOBJ_End /* merge_units */
#undef cArray_cSafePtr_cGOBJ_Iterator_opEq /* merge_units */
#undef cArray_cSafePtr_cGOBJ_PushBackActual /* merge_units */
#undef cHotboxMan_SetupInteractBoxDimensionsAndLocation /* merge_units */
static inline void merge_flush_func_002561D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002561D0 */

/* merge_units: begin func_002564A0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Pair vector helpers (8-byte entries).
 */


extern int std_vector_imp_cSafePtr_cGOBJ_insert(PairVec* v, Pair* pos, int n, int value);

/* push_back(value) */
int cArray_cSafePtr_cGOBJ_PushBackActual(PairVec* v, int value) {
    return std_vector_imp_cSafePtr_cGOBJ_insert(v, v->data + v->count, 1, value);
}

int cArray_cSafePtr_cGOBJ_Iterator_opEq(Word* a, Word* b) {
    return a->value == b->value;
}

/* out = end() */
void cArray_cSafePtr_cGOBJ_End(Pair** out, PairVec* v) {
    *out = v->data + v->count;
}
static inline void merge_flush_func_002564A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002564A0 */

/* merge_units: begin func_00256500 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Tgt_00256500 { char pad[0xC]; int serial; };
struct Handle {
    Tgt_00256500* obj;
    int serial;
};
static inline Tgt_00256500* GetH(Handle* h) {
    Tgt_00256500* t;
    bool isNull;
    bool ok;
    t = h->obj;
    isNull = !t;
    ok = true;
    if (!isNull) if (t->serial != h->serial) ok = false;
    return ok ? h->obj : 0;
}
struct HVec { int unk0; int count; Handle* data; };
#if 0 /* merge_units */
extern "C" Handle** std_vector_deleter_cSafePtr_cGOBJ_data(HVec* v);
#endif /* merge_units */
extern "C" void* std_vector_deleter_cSafePtr_cGOBJ_data(char* self); /* merge_units */
#define std_vector_deleter_cSafePtr_cGOBJ_data(a0) ((Handle * *)std_vector_deleter_cSafePtr_cGOBJ_data((char *)(a0))) /* merge_units */

static inline bool Valid(Handle* h) { bool isNull = !h->obj; return isNull || h->obj->serial == h->serial; }
static inline Tgt_00256500* GetH2(Handle* h) {
    return Valid(h) ? h->obj : 0;
}
static inline int NotEq(Handle* a, Handle* b) { return (a == b) ^ 1; }
extern "C" void cArray_cSafePtr_cGOBJ_Find(Handle** out, HVec* v, Handle* h)
{
    Handle* it = *std_vector_deleter_cSafePtr_cGOBJ_data(v);
    Handle* end = *std_vector_deleter_cSafePtr_cGOBJ_data(v) + v->count;
    while (NotEq(it, end)) {
        if (GetH(it) == GetH2(h)) {
            *out = it;
            return;
        }
        it++;
    }
    *out = end;
}
#undef std_vector_deleter_cSafePtr_cGOBJ_data /* merge_units */
static inline void merge_flush_func_00256500(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00256500 */

/* merge_units: begin std_vector_deleter_cSafePtr_cGOBJ_data */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* std_vector_deleter_cSafePtr_cGOBJ_data(char* self) {
    return self + 8;
}
static inline void merge_flush_std_vector_deleter_cSafePtr_cGOBJ_data(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_deleter_cSafePtr_cGOBJ_data */

/* merge_units: begin func_00256630 */
#pragma push /* merge_units */
typedef struct WRObj { int pad[3]; int id; } WRObj;
typedef struct WeakRefD4 { WRObj* obj; int id; } WeakRefD4;
WeakRefD4* cSafePtr_cGOBJ_ctor_cGOBJP(WeakRefD4* r, WRObj* o)
{
    int def;
    int* p;
    r->id = -1;
    r->obj = o;
    if (o) {
        p = &o->id;
    } else {
        def = -1;
        p = &def;
    }
    r->id = *p;
    return r;
}
static inline void merge_flush_func_00256630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00256630 */

/* merge_units: begin func_00256670 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cBackpack virtual slot (teardown).
 */


#if 0 /* merge_units */
extern int g_HotboxTracker;
#endif /* merge_units */
#define g_HotboxTracker (*(int*)&g_HotboxTracker) /* merge_units */

#if 0 /* merge_units */
extern void cHotboxMan_SetupInteractBoxDimensionsAndLocation(int manager, BackpackLink* link, cBackpack* backpack, int a3);
#endif /* merge_units */
#define cHotboxMan_SetupInteractBoxDimensionsAndLocation(a0, a1, a2, a3) (cHotboxMan_SetupInteractBoxDimensionsAndLocation((void *)(a0), (void *)(a1), (void *)(a2), (a3))) /* merge_units */

extern void cGOBJ_ApplyTranslation(cBackpack* backpack);

/* Calls the base implementation, then unregisters the link object if one exists. */
void cBackpack_ApplyTranslation(cBackpack* backpack) {
    cGOBJ_ApplyTranslation(backpack);
    if (backpack->link != 0) {
        cHotboxMan_SetupInteractBoxDimensionsAndLocation(g_HotboxTracker, backpack->link, backpack, 0);
    }
}
#undef g_HotboxTracker /* merge_units */
#undef cHotboxMan_SetupInteractBoxDimensionsAndLocation /* merge_units */
static inline void merge_flush_func_00256670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00256670 */

/* merge_units: begin func_002566B0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
int cMemMan_Deallocate();

#pragma cplusplus on
typedef struct T_66B0 { char pad[0xC]; int serial; char pad10[0x2C - 0x10]; unsigned char b2C; unsigned char b2D; unsigned char b2E; char pad2F[0x3468 - 0x2F]; unsigned char b3468; unsigned char b3469; char pad346A[0x3528 - 0x346A]; int inv; } T_66B0;
typedef struct RT_66B0 { char pad[0x94]; int id; } RT_66B0;
class S_66B0 {
public:
    VPAD16(a) VPAD4(b) VPAD1(c)
    virtual void Enable(int on);
    char padv[0xC - 4];
    int id;
    char pad10[0x2FC - 0x10];
    RT_66B0* rt;
    T_66B0* tgt;
    int serial;
};
extern "C" {
#if 0 /* merge_units */
RT_66B0* cHotboxMan_CreateInteractBox(int, S_66B0*, int, int);
#endif /* merge_units */
#define cHotboxMan_CreateInteractBox(a0, a1, a2, a3) ((RT_66B0 *)cHotboxMan_CreateInteractBox((void *)(a0), (void *)(a1), (a2), (a3))) /* merge_units */

int ItemInv_Any(int);
#if 0 /* merge_units */
void nGobjManager_AddGOBJ(S_66B0*);
#endif /* merge_units */
#define nGobjManager_AddGOBJ(a0) (nGobjManager_AddGOBJ((void *)(a0))) /* merge_units */

}
static inline T_66B0* Get_66B0(S_66B0* s) { T_66B0* t = s->tgt; bool ok = !t || t->serial == s->serial; return ok ? t : 0; }
static inline unsigned char CanA(S_66B0* s)
{
    unsigned char r = 0;
    if (Get_66B0(s)) {
        T_66B0* g = Get_66B0(s);
        int ok = g->b2D != 0;
        ok = ok ? g->b2C != 0 : ok;
        ok = ok ? (g->b2E != 0) ^ 1 : ok;
        ok = ok ? g->b3468 != 0 : ok;
        if (ok) r = 1;
    }
    return r;
}
static inline unsigned char CanB(S_66B0* s)
{
    unsigned char r = 0;
    if (Get_66B0(s)) {
        T_66B0* g = Get_66B0(s);
        int ok = g->b2D != 0;
        ok = ok ? g->b2C != 0 : ok;
        ok = ok ? (g->b2E != 0) ^ 1 : ok;
        ok = ok ? g->b3469 != 0 : ok;
        if (ok) r = 1;
    }
    return r;
}

extern "C" void cBackpack_SetBody(S_66B0* s, T_66B0* t)
{
    s->tgt = t;
    {
        int tmp;
        int* p;
        if (t) p = &t->serial; else { tmp = -1; p = &tmp; }
        s->serial = *p;
    }
    if (CanA(s) || CanB(s) || (t && ItemInv_Any(t->inv))) {
        if (!s->rt) {
            s->Enable(1);
            nGobjManager_AddGOBJ(s);
            if (!s->rt) {
                s->rt = cHotboxMan_CreateInteractBox(g_HotboxTracker, s, 0, 1);
                s->rt->id = s->id;
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cHotboxMan_CreateInteractBox /* merge_units */
#undef nGobjManager_AddGOBJ /* merge_units */
static inline void merge_flush_func_002566B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002566B0 */

/* merge_units: begin func_002568F0 */
#pragma push /* merge_units */
typedef struct A2O256 { char pad[0x314]; float t; } A2O256;
typedef struct A2L256 { int pad0; int count; A2O256** items; } A2L256;
extern float D_004F7F70;
extern A2L256* g_BackpackList;
extern float D_0048AF18;
extern void cBackpack_Remove(A2O256* o);
void cBackpack_Update(float dt) {
    A2L256* l;
    int i;
    float* t;
    D_004F7F70 += dt;
    l = g_BackpackList;
    for (i = 0; i < l->count; i++) {
        t = &l->items[i]->t;
        if (!(*t < 0.0f)) {
            *t += dt;
            if (!(l->items[i]->t <= D_0048AF18)) {
                cBackpack_Remove(l->items[i--]);
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002568F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002568F0 */

/* merge_units: begin func_002569C0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Raw_69C0 { int p; };
extern "C" {
void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(int*, void*, char**, char**);
Raw_69C0 std_list_deleter_voidPtr_begin_void(void*);
Raw_69C0 std_list_CrateSavePtr_end(void*);
void std_list_CrateSavePtr_generic_iterator_ctor(char**, const Raw_69C0&);
void cLListIterator_CrateSavePtr_ctor(char**, const Raw_69C0&);
extern int D_004F7F48;
extern char D_004F7F4C;
extern char* D_004F7F50;
}
#pragma opt_common_subs off
extern "C" void cBackpack_PurgeCrateSaves(void) {
    if (D_004F7F48 > 0) {
        char* end;
        {
            char* n;
            char* it;
            std_list_CrateSavePtr_generic_iterator_ctor(&it, std_list_deleter_voidPtr_begin_void(&D_004F7F48));
            n = it;
            while ((cLListIterator_CrateSavePtr_ctor(&end, std_list_CrateSavePtr_end(&D_004F7F48)), n != end)) {
                void* e = F_(n, 0x8, void*);
                {
                    AllocGuard g;
                    cMemMan_Deallocate(0, e, "backpack.cc", 0x202);
                }
                n = F_(n, 0x4, char*);
            }
        }
        {
            int res;
            char* first;
            char* last;
            last = &D_004F7F4C;
            first = D_004F7F50;
            std_list_deleter_voidPtr_erase_listdeleter_listdeleter(&res, &D_004F7F48, &first, &last);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002569C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002569C0 */
