/*
 * SFOGame/Source/backpack: 58 files, 00255290-00258CF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00255290 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
typedef struct AmmoPair{int primary[4];int secondary[4];}AmmoPair;
typedef struct AmmoEntry_00255650{AmmoPair v;int item,count;}AmmoEntry_00255650;
typedef struct AmmoSlot_00255650{unsigned char kind;char pad[3];AmmoEntry_00255650 entries[5];int count;unsigned char active;char padD1[3];}AmmoSlot_00255650;
typedef struct BackpackQuery_00255650{char pad[0x64];AmmoSlot_00255650 slots[3];}BackpackQuery_00255650;
#if 0 /* merge_units */
unsigned char* cWeaponDB_GetEntry(int, int);
#endif /* merge_units */





static inline int Min(int a, int b) {
    if (b < a) return b;
    return a;
}
int cBackpack_TakeAmmo(BackpackQuery_00255650* self, int item, int amount) { extern unsigned char* cWeaponDB_GetEntry(int, int); /* merge_units */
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
static inline void merge_flush_func_00255650(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00255650 */

/* merge_units: begin func_00255860 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
typedef struct V4_558A0 { float x, y, z, w; } V4_558A0;
typedef struct Ent_558A0 { V4_558A0 a; V4_558A0 b; int id; int ref; } Ent_558A0;
typedef struct Slot_558A0 { unsigned char type; char pad[3]; Ent_558A0 ents[5]; int count; unsigned char flag; char pad2[3]; } Slot_558A0;
typedef struct Pack_558A0 { char pad[0x64]; Slot_558A0 slots[3]; } Pack_558A0;
extern int cWeapon_GetWeaponSlot(int key);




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
static inline void merge_flush_func_002558A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002558A0 */

/* merge_units: begin func_002559D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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
static inline void merge_flush_func_002559D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002559D0 */

/* merge_units: begin func_00255A40 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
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
#if 0 /* merge_units */
extern void* g_HotboxTracker;
#endif /* merge_units */
extern char g_HotboxTracker []; /* merge_units */
#define g_HotboxTracker (*(void **)&g_HotboxTracker) /* merge_units */


#if 0 /* merge_units */
void nGobjManager_AddGOBJ(Pt1SpObj* o);
#endif /* merge_units */
void nGobjManager_AddGOBJ(void*); /* merge_units */
namespace mu_func_00255A50 { extern "C" void nGobjManager_AddGOBJ(Pt1SpObj* o); } /* merge_units */
#define nGobjManager_AddGOBJ mu_func_00255A50::nGobjManager_AddGOBJ /* merge_units */




#if 0 /* merge_units */
Pt1SpProxy* cHotboxMan_CreateInteractBox(void* mgr, Pt1SpObj* o, int a, int b);
#endif /* merge_units */
void* cHotboxMan_CreateInteractBox(void*, void*, int, int); /* merge_units */
namespace mu_func_00255A50 { extern "C" Pt1SpProxy* cHotboxMan_CreateInteractBox(void* mgr, Pt1SpObj* o, int a, int b); } /* merge_units */
#define cHotboxMan_CreateInteractBox mu_func_00255A50::cHotboxMan_CreateInteractBox /* merge_units */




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
#undef g_HotboxTracker /* merge_units */
#undef nGobjManager_AddGOBJ /* merge_units */
#undef cHotboxMan_CreateInteractBox /* merge_units */
static inline void merge_flush_func_00255A50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00255A50 */

/* merge_units: begin func_00255AF0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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







int cWeapon_GetWeaponSlot(int id);




#if 0 /* merge_units */
void nGobjManager_AddGOBJ(BP* self);
#endif /* merge_units */
namespace mu_func_00255AF0 { extern "C" void nGobjManager_AddGOBJ(BP* self); } /* merge_units */
#define nGobjManager_AddGOBJ mu_func_00255AF0::nGobjManager_AddGOBJ /* merge_units */







#if 0 /* merge_units */
Link* cHotboxMan_CreateInteractBox(int manager, BP* bp, int a2, int a3);
#endif /* merge_units */
namespace mu_func_00255AF0 { extern "C" Link* cHotboxMan_CreateInteractBox(int manager, BP* bp, int a2, int a3); } /* merge_units */
#define cHotboxMan_CreateInteractBox mu_func_00255AF0::cHotboxMan_CreateInteractBox /* merge_units */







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
#undef nGobjManager_AddGOBJ /* merge_units */
#undef cHotboxMan_CreateInteractBox /* merge_units */
static inline void merge_flush_func_00255AF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00255AF0 */

/* merge_units: begin func_00255CF0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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
namespace mu_func_00255CF0 { extern "C" void nGobjManager_AddGOBJ(BP_00255CF0* self); } /* merge_units */
#define nGobjManager_AddGOBJ mu_func_00255CF0::nGobjManager_AddGOBJ /* merge_units */







#if 0 /* merge_units */
Link* cHotboxMan_CreateInteractBox(int manager, BP_00255CF0* bp, int a2, int a3);
#endif /* merge_units */
namespace mu_func_00255CF0 { extern "C" Link* cHotboxMan_CreateInteractBox(int manager, BP_00255CF0* bp, int a2, int a3); } /* merge_units */
#define cHotboxMan_CreateInteractBox mu_func_00255CF0::cHotboxMan_CreateInteractBox /* merge_units */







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
#undef g_HotboxTracker /* merge_units */
#undef nGobjManager_AddGOBJ /* merge_units */
#undef cHotboxMan_CreateInteractBox /* merge_units */
static inline void merge_flush_func_00255CF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00255CF0 */

/* merge_units: begin func_00255D90 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
typedef struct Obj255F { char pad[0x134]; unsigned char b134; char pad2[0x2F1 - 0x135]; unsigned char b2F1; unsigned char b2F2; } Obj255F;
#if 0 /* merge_units */
extern void Backpack_UpdateBoxPriority(Obj255F* s);
#endif /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
struct Obj_00255F60; /* merge_units */
#pragma pop /* merge_units */
void Backpack_UpdateBoxPriority(struct Obj_00255F60* o); /* merge_units */




extern void cBackpack_CheckForRemoval(Obj255F* s);
void cBackpack_Unlock(Obj255F* s) { extern void Backpack_UpdateBoxPriority(Obj255F* s); /* merge_units */
    Backpack_UpdateBoxPriority(s);
    cBackpack_CheckForRemoval(s);
    s->b2F2 = 0;
    if (s->b2F1) {
        s->b134 = 0;
        s->b2F1 = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00255F10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00255F10 */

/* merge_units: begin func_00255F60 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
#define g_HotboxTracker (*(int*)&g_HotboxTracker) /* merge_units */
typedef struct Obj002579E0 { char pad[0x2FC]; void* effect; char pad300[0x14]; int unk314; } Obj002579E0;
extern void cHotboxMan_RemoveHotbox(void* mgr, void* effect);
#if 0 /* merge_units */
extern void nGobjManager_RemoveGOBJ(void* effect);
#endif /* merge_units */
int nGobjManager_RemoveGOBJ(void*); /* merge_units */


#if 0 /* merge_units */
extern void cSystem_ActualScheduleDelete(void* effect, float time);
#endif /* merge_units */
int cSystem_ActualScheduleDelete(void*, float); /* merge_units */


/* Stop and release the attached effect. */
void cBackpack_RemoveInteractBox(Obj002579E0* obj)
{ extern void nGobjManager_RemoveGOBJ(void* effect); extern void cSystem_ActualScheduleDelete(void* effect, float time); /* merge_units */
    if (obj->effect) {
        cHotboxMan_RemoveHotbox((void*)g_HotboxTracker, obj->effect);
        nGobjManager_RemoveGOBJ(obj->effect);
        cSystem_ActualScheduleDelete(obj->effect, 0.1f);
        obj->effect = 0;
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_HotboxTracker /* merge_units */
static inline void merge_flush_func_00256120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00256120 */

/* merge_units: begin func_00256180 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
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





/* Creates the backpack's link object through manager g_HotboxTracker if it has none. */
void cBackpack_MakeInteractBox(cBackpack* backpack) { extern BackpackLink* cHotboxMan_CreateInteractBox(int manager, cBackpack* backpack, int a2, int a3); /* merge_units */
    if (backpack->link == 0) {
        backpack->link = cHotboxMan_CreateInteractBox(g_HotboxTracker, backpack, 0, 1);
        backpack->link->owner = backpack->unk0C;
    }
}
#undef g_HotboxTracker /* merge_units */
static inline void merge_flush_func_00256180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00256180 */

/* merge_units: begin func_002561D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define g_HotboxTracker (*(int*)&g_HotboxTracker) /* merge_units */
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
#if 0 /* merge_units */
extern Holder_61D0* g_LocalPlayer;
#endif /* merge_units */
extern char g_LocalPlayer []; /* merge_units */
#define g_LocalPlayer (*(Holder_61D0 **)&g_LocalPlayer) /* merge_units */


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
namespace mu_func_002561D0 { extern "C" Ref_61D0* cSafePtr_cGOBJ_ctor_cGOBJP(Ref_61D0* r, Pack_61D0* o); } /* merge_units */
#define cSafePtr_cGOBJ_ctor_cGOBJP mu_func_002561D0::cSafePtr_cGOBJ_ctor_cGOBJP /* merge_units */



#if 0 /* merge_units */
void cArray_cSafePtr_cGOBJ_Find(It_61D0* out, void* v, Ref_61D0* ref);
#endif /* merge_units */
struct Handle; /* merge_units */
struct HVec; /* merge_units */
void cArray_cSafePtr_cGOBJ_Find(Handle** out, HVec* v, Handle* h); /* merge_units */
namespace mu_func_002561D0 { extern "C" void cArray_cSafePtr_cGOBJ_Find(It_61D0* out, void* v, Ref_61D0* ref); } /* merge_units */
#define cArray_cSafePtr_cGOBJ_Find mu_func_002561D0::cArray_cSafePtr_cGOBJ_Find /* merge_units */





#if 0 /* merge_units */
void cArray_cSafePtr_cGOBJ_End(It_61D0* out, void* v);
#endif /* merge_units */
void cArray_cSafePtr_cGOBJ_End(Pair** out, PairVec* v); /* merge_units */
namespace mu_func_002561D0 { extern "C" void cArray_cSafePtr_cGOBJ_End(It_61D0* out, void* v); } /* merge_units */
#define cArray_cSafePtr_cGOBJ_End mu_func_002561D0::cArray_cSafePtr_cGOBJ_End /* merge_units */





#if 0 /* merge_units */
int cArray_cSafePtr_cGOBJ_Iterator_opEq(It_61D0* a, It_61D0* b);
#endif /* merge_units */
int cArray_cSafePtr_cGOBJ_Iterator_opEq(Word* a, Word* b); /* merge_units */
namespace mu_func_002561D0 { extern "C" int cArray_cSafePtr_cGOBJ_Iterator_opEq(It_61D0* a, It_61D0* b); } /* merge_units */
#define cArray_cSafePtr_cGOBJ_Iterator_opEq mu_func_002561D0::cArray_cSafePtr_cGOBJ_Iterator_opEq /* merge_units */





#if 0 /* merge_units */
void cArray_cSafePtr_cGOBJ_PushBackActual(void* v, Ref_61D0* ref);
#endif /* merge_units */
int cArray_cSafePtr_cGOBJ_PushBackActual(PairVec* v, int value); /* merge_units */
namespace mu_func_002561D0 { extern "C" void cArray_cSafePtr_cGOBJ_PushBackActual(void* v, Ref_61D0* ref); } /* merge_units */
#define cArray_cSafePtr_cGOBJ_PushBackActual mu_func_002561D0::cArray_cSafePtr_cGOBJ_PushBackActual /* merge_units */





#if 0 /* merge_units */
void cHotboxMan_SetupInteractBoxDimensionsAndLocation(void* mgr, void* hb, Pack_61D0* p, int a);
#endif /* merge_units */
void cHotboxMan_SetupInteractBoxDimensionsAndLocation(void*, void*, void*, int); /* merge_units */
namespace mu_func_002561D0 { extern "C" void cHotboxMan_SetupInteractBoxDimensionsAndLocation(void* mgr, void* hb, Pack_61D0* p, int a); } /* merge_units */
#define cHotboxMan_SetupInteractBoxDimensionsAndLocation mu_func_002561D0::cHotboxMan_SetupInteractBoxDimensionsAndLocation /* merge_units */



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
    if (p->hotbox) cHotboxMan_SetupInteractBoxDimensionsAndLocation((void*)g_HotboxTracker, p->hotbox, p, 0);
}
#undef g_HotboxTracker /* merge_units */
#undef g_LocalPlayer /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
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
namespace mu_func_00256500 { extern "C" Handle** std_vector_deleter_cSafePtr_cGOBJ_data(HVec* v); } /* merge_units */
#define std_vector_deleter_cSafePtr_cGOBJ_data mu_func_00256500::std_vector_deleter_cSafePtr_cGOBJ_data /* merge_units */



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
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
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
#pragma dont_reuse_strings on /* merge_units */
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



extern void cGOBJ_ApplyTranslation(cBackpack* backpack);

/* Calls the base implementation, then unregisters the link object if one exists. */
void cBackpack_ApplyTranslation(cBackpack* backpack) { extern void cHotboxMan_SetupInteractBoxDimensionsAndLocation(int manager, BackpackLink* link, cBackpack* backpack, int a3); /* merge_units */
    cGOBJ_ApplyTranslation(backpack);
    if (backpack->link != 0) {
        cHotboxMan_SetupInteractBoxDimensionsAndLocation(g_HotboxTracker, backpack->link, backpack, 0);
    }
}
#undef g_HotboxTracker /* merge_units */
static inline void merge_flush_func_00256670(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00256670 */

/* merge_units: begin func_002566B0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define g_HotboxTracker (*(int*)&g_HotboxTracker) /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */
int cMemMan_Deallocate(int pool, void* allocation, char* file, int line); /* merge_units */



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
namespace mu_func_002566B0 { extern "C" RT_66B0* cHotboxMan_CreateInteractBox(int, S_66B0*, int, int); } /* merge_units */
#define cHotboxMan_CreateInteractBox mu_func_002566B0::cHotboxMan_CreateInteractBox /* merge_units */



int ItemInv_Any(int);
#if 0 /* merge_units */
void nGobjManager_AddGOBJ(S_66B0*);
#endif /* merge_units */
namespace mu_func_002566B0 { extern "C" void nGobjManager_AddGOBJ(S_66B0*); } /* merge_units */
#define nGobjManager_AddGOBJ mu_func_002566B0::nGobjManager_AddGOBJ /* merge_units */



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
                s->rt = cHotboxMan_CreateInteractBox((int)g_HotboxTracker, s, 0, 1);
                s->rt->id = s->id;
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_HotboxTracker /* merge_units */
#undef cHotboxMan_CreateInteractBox /* merge_units */
#undef nGobjManager_AddGOBJ /* merge_units */
static inline void merge_flush_func_002566B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002566B0 */

/* merge_units: begin func_002568F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct A2O256 { char pad[0x314]; float t; } A2O256;
typedef struct A2L256 { int pad0; int count; A2O256** items; } A2L256;
#if 0 /* merge_units */
extern float D_004F7F70;
#endif /* merge_units */
extern char D_004F7F70 []; /* merge_units */
#define D_004F7F70 (*(float*)&D_004F7F70) /* merge_units */


#if 0 /* merge_units */
extern A2L256* g_BackpackList;
#endif /* merge_units */
extern char g_BackpackList []; /* merge_units */
#define g_BackpackList (*(A2L256 **)&g_BackpackList) /* merge_units */


extern float D_0048AF18;
#if 0 /* merge_units */
extern void cBackpack_Remove(A2O256* o);
#endif /* merge_units */
void cBackpack_Remove(void*); /* merge_units */


void cBackpack_Update(float dt) { extern void cBackpack_Remove(A2O256* o); /* merge_units */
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
#undef D_004F7F70 /* merge_units */
#undef g_BackpackList /* merge_units */
static inline void merge_flush_func_002568F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002568F0 */

/* merge_units: begin func_002569C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
struct Raw_69C0 { int p; };
extern "C" {
void std_list_deleter_voidPtr_erase_listdeleter_listdeleter(int*, void*, char**, char**);
#if 0 /* merge_units */
extern int D_004F7F48;
#endif /* merge_units */
extern char D_004F7F48 []; /* merge_units */
#define D_004F7F48 (*(int*)&D_004F7F48) /* merge_units */


extern char D_004F7F4C;
extern char* D_004F7F50;
}
/* backpack_4 defines these helpers with out-pointer prototypes; this part keeps
 * its by-value ones in a namespace (same C symbols) so the module can merge. */
namespace bp_69c0 { extern "C" Raw_69C0 std_list_deleter_voidPtr_begin_void(void*); }
namespace bp_69c0 { extern "C" Raw_69C0 std_list_CrateSavePtr_end(void*); }
namespace bp_69c0 { extern "C" void std_list_CrateSavePtr_generic_iterator_ctor(char**, const Raw_69C0&); }
namespace bp_69c0 { extern "C" void cLListIterator_CrateSavePtr_ctor(char**, const Raw_69C0&); }
#define std_list_deleter_voidPtr_begin_void bp_69c0::std_list_deleter_voidPtr_begin_void
#define std_list_CrateSavePtr_end bp_69c0::std_list_CrateSavePtr_end
#define std_list_CrateSavePtr_generic_iterator_ctor bp_69c0::std_list_CrateSavePtr_generic_iterator_ctor
#define cLListIterator_CrateSavePtr_ctor bp_69c0::cLListIterator_CrateSavePtr_ctor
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
#undef std_list_deleter_voidPtr_begin_void
#undef std_list_CrateSavePtr_end
#undef std_list_CrateSavePtr_generic_iterator_ctor
#undef cLListIterator_CrateSavePtr_ctor
#undef D_004F7F48 /* merge_units */
static inline void merge_flush_func_002569C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002569C0 */

/* merge_units: begin func_00256B10 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
Word* cLListIterator_CrateSavePtr_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}

void std_list_CrateSavePtr_end(Iter* out, Tree* t) {
    out->p = &t->header;
}

Word* std_list_CrateSavePtr_generic_iterator_ctor(Word* dst, Word* src) {
    dst->value = src->value;
    return dst;
}
static inline void merge_flush_func_00256B10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00256B10 */

/* merge_units: begin func_00256B40 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

/* cBackpack_SaveCratesInfo: drop the old crate snapshots, then snapshot every backpack in state 1
 * (its id, the four words at +0x2E0 and the 0x27C-byte body at +0x64) into the snapshot list
 * D_004F7F48 (cBackpack_ResetCrates copies them back). */

struct Crate {
    char pad0[0xC];
    int id;
    char pad10[0x60 - 0x10];
    unsigned char state;
    char pad61[3];
    char body[0x27C];
    int f2E0, f2E4, f2E8, f2EC;
};

struct Snapshot {
    int id;
    char body[0x27C];
    int f280, f284, f288, f28C;
};

struct CrateVec {
    int pad0;
    int count;
    Crate** items;
};

extern "C" {
#if 0 /* merge_units */
extern CrateVec* g_BackpackList;
#endif /* merge_units */
#define g_BackpackList (*(CrateVec **)&g_BackpackList) /* merge_units */



extern char D_004A7B50[];
#if 0 /* merge_units */
extern char D_004F7F48[];
#endif /* merge_units */
#define D_004F7F48 (*(char (*)[])&D_004F7F48) /* merge_units */


void cBackpack_PurgeCrateSaves(void);
#if 0 /* merge_units */
void* cMemMan_Allocate(int pool, int size, char* file, int line);
#endif /* merge_units */
void* cMemMan_Allocate(int pool, unsigned int size, char* file, int line); /* merge_units */
namespace mu_func_00256B40 { extern "C" void* cMemMan_Allocate(int pool, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_00256B40::cMemMan_Allocate /* merge_units */



#if 0 /* merge_units */
void cBackpack_InitCrate(Snapshot* s);
#endif /* merge_units */
struct G3S_00256FD0; /* merge_units */
void cBackpack_InitCrate(G3S_00256FD0* s); /* merge_units */
namespace mu_func_00256B40 { extern "C" void cBackpack_InitCrate(Snapshot* s); } /* merge_units */
#define cBackpack_InitCrate mu_func_00256B40::cBackpack_InitCrate /* merge_units */



#if 0 /* merge_units */
Crate** std_vector_cBackpackPtr_opIndex(CrateVec* v, int i);
#endif /* merge_units */
int* std_vector_cBackpackPtr_opIndex(PtrVec* v, int i); /* merge_units */
namespace mu_func_00256B40 { extern "C" Crate** std_vector_cBackpackPtr_opIndex(CrateVec* v, int i); } /* merge_units */
#define std_vector_cBackpackPtr_opIndex mu_func_00256B40::std_vector_cBackpackPtr_opIndex /* merge_units */



#if 0 /* merge_units */
void std_list_CrateSavePtr_push_back(void* list, Snapshot** s);
#endif /* merge_units */
int std_list_CrateSavePtr_push_back(List* list, int value); /* merge_units */
namespace mu_func_00256B40 { extern "C" void std_list_CrateSavePtr_push_back(void* list, Snapshot** s); } /* merge_units */
#define std_list_CrateSavePtr_push_back mu_func_00256B40::std_list_CrateSavePtr_push_back /* merge_units */



void cBackpack_SaveCratesInfo(void);
}

/* byte/quadword copy macro (the copy loop of cLoader_AllocateAndFillAnimationBuffer.c); volatile here because retail
 * recomputes the index scaling after it (a non-volatile block lets MW keep i*4 in a saved register) */
static inline void MemCopy(void* dst, void* src, int n)
{
    int t;
    int m;
    asm volatile {
        .set noreorder
        blez n, done
        andi m, src, 0xF
        andi t, dst, 0xF
        or m, m, t
        andi t, n, 0xF
        or m, m, t
        nop
        bgtz m, bytes
        nop
    quads:
        lq t, 0(src)
        addiu dst, dst, 0x10
        addi n, n, -0x10
        addiu src, src, 0x10
        bgtz n, quads
        sq t, -0x10(dst)
        b done
        nop
    bytes:
        lb t, 0(src)
        addiu dst, dst, 1
        addi n, n, -1
        addiu src, src, 1
        bgtz n, bytes
        sb t, -1(dst)
    done:
        .set reorder
    }
}

/* the new snapshot pointer lives in memory (its address goes to the list append) */
union SnapRef { Snapshot* p; };

void cBackpack_SaveCratesInfo(void)
{
    CrateVec* list = g_BackpackList;
    int i;
    cBackpack_PurgeCrateSaves();
    for (i = 0; i < list->count; i++) {
        if (list->items[i]->state == 1) {
            SnapRef s;
            {
                Snapshot* p;
                {
                    AllocGuard g;
                    p = (Snapshot*)cMemMan_Allocate(0, sizeof(Snapshot), D_004A7B50, 0x1EA);
                }
                if (p) p->id = -1;
                s.p = p;
            }
            cBackpack_InitCrate(s.p);
            {
                Crate* c = *std_vector_cBackpackPtr_opIndex(list, i);
                Snapshot* d = s.p;
                d->id = c->id;
            }
            s.p->f280 = list->items[i]->f2E0;
            s.p->f284 = list->items[i]->f2E4;
            s.p->f288 = list->items[i]->f2E8;
            s.p->f28C = list->items[i]->f2EC;
            MemCopy(s.p->body, (*std_vector_cBackpackPtr_opIndex(list, i))->body, sizeof(s.p->body));
            std_list_CrateSavePtr_push_back(D_004F7F48, &s.p);
        }
    }
}
#undef g_BackpackList /* merge_units */
#undef D_004F7F48 /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef cBackpack_InitCrate /* merge_units */
#undef std_vector_cBackpackPtr_opIndex /* merge_units */
#undef std_list_CrateSavePtr_push_back /* merge_units */
static inline void merge_flush_func_00256B40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00256B40 */

/* merge_units: begin func_00256D50 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * List / vector helpers.
 */


extern int std_list_deleter_voidPtr_insert(Iter* result, List* list, Iter* pos, int value);

/* push_back(value): inserts before the end sentinel at list+4. */
int std_list_CrateSavePtr_push_back(List* list, int value) {
    Iter it[2];   /* it[0] = end position, it[1] = returned iterator */
    it[0].p = (int*)&list->first;
    return std_list_deleter_voidPtr_insert(&it[1], list, &it[0], value);
}

int* std_vector_cBackpackPtr_opIndex(PtrVec* v, int i) {
    return v->data + i;
}
static inline void merge_flush_func_00256D50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00256D50 */

/* merge_units: begin func_00256D90 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define D_004F7F48 (*(char (*)[])&D_004F7F48) /* merge_units */
#pragma cplusplus on

/* cBackpack_ResetCrates: copy every crate snapshot (cBackpack_SaveCratesInfo) back into
 * the backpack with the same id and give it a runtime hotbox if it has none. */

struct RT { char pad[0x94]; int id; };
struct Crate_00256D90 {
    char pad0[0xC];
    int id;
    char pad10[0x60 - 0x10];
    char pad60[4];
    char body[0x27C];
    int f2E0, f2E4, f2E8, f2EC;
    char pad2F0[0x2FC - 0x2F0];
    RT* rt;
};

struct CrateVec_00256D90 {
    int pad0;
    int count;
    Crate_00256D90** items;
};

struct Raw { int p; };
struct SNode { SNode* prev; SNode* next; Snapshot* snap; };
extern "C" {
#if 0 /* merge_units */
extern CrateVec_00256D90* g_BackpackList;
#endif /* merge_units */
#define g_BackpackList (*(CrateVec_00256D90 **)&g_BackpackList) /* merge_units */



#if 0 /* merge_units */
Crate_00256D90** std_vector_cBackpackPtr_opIndex(CrateVec_00256D90* v, int i);
#endif /* merge_units */
namespace mu_func_00256D90 { extern "C" Crate_00256D90** std_vector_cBackpackPtr_opIndex(CrateVec_00256D90* v, int i); } /* merge_units */
#define std_vector_cBackpackPtr_opIndex mu_func_00256D90::std_vector_cBackpackPtr_opIndex /* merge_units */







void cBackpack_ResetCrates(void);
#if 0 /* merge_units */
extern int g_HotboxTracker;
#endif /* merge_units */
#define g_HotboxTracker (*(int*)&g_HotboxTracker) /* merge_units */



#if 0 /* merge_units */
RT* cHotboxMan_CreateInteractBox(int tracker, Crate_00256D90* c, int flag, int big);
#endif /* merge_units */
namespace mu_func_00256D90 { extern "C" RT* cHotboxMan_CreateInteractBox(int tracker, Crate_00256D90* c, int flag, int big); } /* merge_units */
#define cHotboxMan_CreateInteractBox mu_func_00256D90::cHotboxMan_CreateInteractBox /* merge_units */



}
/* backpack_4's first part defines these helpers with out-pointer prototypes; this part
 * keeps its by-value ones in a namespace (same C symbols) so the module can merge. */
namespace bp_6D90 { extern "C" Raw std_list_deleter_voidPtr_begin_void(void* list); }
namespace bp_6D90 { extern "C" Raw std_list_CrateSavePtr_end(void* list); }
namespace bp_6D90 { extern "C" void std_list_CrateSavePtr_generic_iterator_ctor(SNode** out, const Raw& r); }
namespace bp_6D90 { extern "C" void cLListIterator_CrateSavePtr_ctor(SNode** out, const Raw& r); }
#define std_list_deleter_voidPtr_begin_void bp_6D90::std_list_deleter_voidPtr_begin_void
#define std_list_CrateSavePtr_end bp_6D90::std_list_CrateSavePtr_end
#define std_list_CrateSavePtr_generic_iterator_ctor bp_6D90::std_list_CrateSavePtr_generic_iterator_ctor
#define cLListIterator_CrateSavePtr_ctor bp_6D90::cLListIterator_CrateSavePtr_ctor

/* byte/quadword copy macro (cLoader_AllocateAndFillAnimationBuffer.c's, without the nop after the alignment branch, as
 * retail has it here); volatile because retail recomputes the index scaling after the copy (a
 * non-volatile block lets MW keep i*4 in a saved register) */
static inline void MemCopy_00256D90(void* dst, void* src, int n)
{
    int t;
    int m;
    asm volatile {
        .set noreorder
        blez n, done
        andi m, src, 0xF
        andi t, dst, 0xF
        or m, m, t
        andi t, n, 0xF
        or m, m, t
        nop
        bgtz m, bytes
    quads:
        lq t, 0(src)
        addiu dst, dst, 0x10
        addi n, n, -0x10
        addiu src, src, 0x10
        bgtz n, quads
        sq t, -0x10(dst)
        b done
        nop
    bytes:
        lb t, 0(src)
        addiu dst, dst, 1
        addi n, n, -1
        addiu src, src, 1
        bgtz n, bytes
        sb t, -1(dst)
    done:
        .set reorder
    }
}

struct SIt {
    SNode* p;
    SIt() {}
    SIt(const SIt& o) { p = o.p; }
    SIt& operator=(const SIt& o) { p = o.p; return *this; }
};

void cBackpack_ResetCrates(void)
{
    CrateVec_00256D90* list = g_BackpackList;
    SIt it;
    SIt old;
    SNode* end;
    SNode* b;
    SIt r;
    SIt t;
    int i;
    std_list_CrateSavePtr_generic_iterator_ctor(&b, std_list_deleter_voidPtr_begin_void(D_004F7F48));
    it.p = b;
    while ((cLListIterator_CrateSavePtr_ctor(&end, std_list_CrateSavePtr_end(D_004F7F48)), it.p != end)) {
        for (i = 0; i < list->count; i++) {
            Crate_00256D90* c = *std_vector_cBackpackPtr_opIndex(list, i);
            Snapshot* s = it.p->snap;
            if (s->id == c->id) {
                { int v = it.p->snap->f280; list->items[i]->f2E0 = v; }
                { int v = it.p->snap->f284; list->items[i]->f2E4 = v; }
                { int v = it.p->snap->f288; list->items[i]->f2E8 = v; }
                { int v = it.p->snap->f28C; list->items[i]->f2EC = v; }
                MemCopy_00256D90((*std_vector_cBackpackPtr_opIndex(list, i))->body, it.p->snap->body, sizeof(it.p->snap->body));
                if (!list->items[i]->rt) {
                    Crate_00256D90* k = *std_vector_cBackpackPtr_opIndex(list, i);
                    if (!k->rt) {
                        RT* q;
                        int id;
                        k->rt = cHotboxMan_CreateInteractBox(g_HotboxTracker, k, 0, 1);
                        id = k->id;
                        q = k->rt;
                        q->id = id;
                    }
                }
            }
        }
        /* it++ (post-increment, result kept): t = it, advance, r = t, old = r */
        t = it;
        it.p = it.p->next;
        r = t;
        old = r;
    }
}
#undef std_list_deleter_voidPtr_begin_void
#undef std_list_CrateSavePtr_end
#undef std_list_CrateSavePtr_generic_iterator_ctor
#undef cLListIterator_CrateSavePtr_ctor
#undef D_004F7F48 /* merge_units */
#undef g_BackpackList /* merge_units */
#undef std_vector_cBackpackPtr_opIndex /* merge_units */
#undef g_HotboxTracker /* merge_units */
#undef cHotboxMan_CreateInteractBox /* merge_units */
static inline void merge_flush_func_00256D90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00256D90 */

/* merge_units: begin func_00256FD0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct G3En_00256FD0 { int id; int a[4]; int b[4]; int pad; } G3En_00256FD0;
typedef struct G3El_00256FD0 { G3En_00256FD0 e[5]; int pad2; int cc; unsigned char d0; } G3El_00256FD0;
typedef struct G3S_00256FD0 { int pad; G3El_00256FD0 el[3]; int x280[4]; } G3S_00256FD0;
void cBackpack_InitCrate(G3S_00256FD0* s) {
    int j, i, k;
    for (i = 0; i < 4; i++) s->x280[i] = 0;
    for (j = 0; j < 3; j++) {
        s->el[j].cc = 0;
        s->el[j].d0 = 0;
        for (i = 0; i < 5; i++) {
            for (k = 0; k < 4; k++) {
                s->el[j].e[i].a[k] = 0;
                s->el[j].e[i].b[k] = 0;
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00256FD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00256FD0 */

/* merge_units: begin cBackpack_ClearOwnerIdAll */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma opt_strength_reduction off
typedef struct G3E_00257040 { char pad[0x2F3]; unsigned char b2F3; char pad2[0x308 - 0x2F4]; int x308; } G3E_00257040;
typedef struct G3L_00257040 { int pad; int count; G3E_00257040** items; } G3L_00257040;
extern unsigned char g_IsMultiplayer;
#if 0 /* merge_units */
extern G3L_00257040* g_BackpackList;
#endif /* merge_units */
#define g_BackpackList (*(G3L_00257040 **)&g_BackpackList) /* merge_units */







void cBackpack_ClearOwnerIdAll(int x) {
    if (g_IsMultiplayer) {
        G3L_00257040* l = g_BackpackList;
        int i;
        for (i = 0; i < l->count; i++) {
            G3E_00257040* e = l->items[i];
            if (!e->b2F3) {
                int* p = &e->x308;
                if (x == *p) *p = 0;
            }
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_BackpackList /* merge_units */
static inline void merge_flush_cBackpack_ClearOwnerIdAll(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cBackpack_ClearOwnerIdAll */

/* merge_units: begin func_002570C0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
typedef struct BackpackEntry{char pad[0x60];unsigned char active;}BackpackEntry;
typedef struct BackpackRegistry{int capacity,count;BackpackEntry**items;}BackpackRegistry;
#if 0 /* merge_units */
extern BackpackRegistry*g_BackpackList;
#endif /* merge_units */
#define g_BackpackList (*(BackpackRegistry **)&g_BackpackList) /* merge_units */








#if 0 /* merge_units */
void cBackpack_Remove(BackpackEntry*);
#endif /* merge_units */

void ResetInteractBoxes(void);
static inline int Identity(int n){return n;}
void cBackpack_RemoveAll(void){ extern void cBackpack_Remove(BackpackEntry*); /* merge_units */ extern void cBackpack_Remove(BackpackEntry*); /* merge_units */BackpackRegistry*list=g_BackpackList;int i;for(i=0;i<list->count;i++){int offset=i<<2;int base=(int)list->items;BackpackEntry*p=*(BackpackEntry**)(base+offset);if(!p->active){i--;cBackpack_Remove(p);}}cBackpack_ResetCrates();ResetInteractBoxes();}
/* merge_units: generate this block's code under its own pragmas */
#undef g_BackpackList /* merge_units */
static inline void merge_flush_func_002570C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002570C0 */

/* merge_units: begin func_00257150 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
typedef struct BackpackRegistry_00257150{int capacity,count;void**items;}BackpackRegistry_00257150;
#if 0 /* merge_units */
extern BackpackRegistry_00257150*g_BackpackList;
#endif /* merge_units */
#define g_BackpackList (*(BackpackRegistry_00257150 **)&g_BackpackList) /* merge_units */






#if 0 /* merge_units */
extern int D_004F7F70;
#endif /* merge_units */
#define D_004F7F70 (*(int*)&D_004F7F70) /* merge_units */



#if 0 /* merge_units */
void nGobjManager_RemoveGOBJ(void*);
#endif /* merge_units */


#if 0 /* merge_units */
void cSystem_ActualScheduleDelete(void*,float);
#endif /* merge_units */



#if 0 /* merge_units */
void cArray_cBackpackPtr_dtor(BackpackRegistry_00257150*,int);
#endif /* merge_units */
void* cArray_cBackpackPtr_dtor(void* self, short deleteFlag); /* merge_units */






void cTimerDisable_ctor(int*);void cTimerDisable_dtor(int*,int);
#if 0 /* merge_units */
void cMemMan_Deallocate(int,void*,char*,int);
#endif /* merge_units */


void cBackpack_Reset(void){ extern void nGobjManager_RemoveGOBJ(void*); extern void cSystem_ActualScheduleDelete(void*,float); extern void cArray_cBackpackPtr_dtor(BackpackRegistry_00257150*,int); extern void cMemMan_Deallocate(int,void*,char*,int); /* merge_units */
 BackpackRegistry_00257150*list=g_BackpackList;int i;int guard;
 for(i=0;i<list->count;i++){int off=i*4;nGobjManager_RemoveGOBJ(*(void**)((char*)list->items+off));cSystem_ActualScheduleDelete(*(void**)((char*)list->items+off),0.1f);}
 list=g_BackpackList;cTimerDisable_ctor(&guard);cArray_cBackpackPtr_dtor(list,-1);cMemMan_Deallocate(0,list,D_004A7B50,0x18A);cTimerDisable_dtor(&guard,-1);g_BackpackList=0;D_004F7F70=0;
}
#undef g_BackpackList /* merge_units */
#undef D_004F7F70 /* merge_units */
static inline void merge_flush_func_00257150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00257150 */

/* merge_units: begin func_00257230 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "base_dtor_chain.h"

DEFINE_BASE_DTOR_CHAIN(cArray_cBackpackPtr_dtor, std_vector_imp_cBackpackPtr_1_dtor)
static inline void merge_flush_func_00257230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00257230 */

/* merge_units: begin func_00257290 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma push
#pragma cplusplus on
#define cMemMan_Deallocate cMemMan_Deallocate__mu_func_00257290 /* merge_units */
#include "buf_holder_dtor.h"
#undef cMemMan_Deallocate /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) ((void)cMemMan_Deallocate((a0), (a1), (a2), (a3))) /* merge_units */
#pragma pop

#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR_SHALLOW(std_vector_imp_cBackpackPtr_1_dtor)
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_00257290(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00257290 */

/* merge_units: begin func_00257380 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define NULL 0
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */





                                    
#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */





                                  
#if 0 /* merge_units */
int cMemMan_Allocate(int, int, int *, int);
#endif /* merge_units */


                      
int cArrayCapacity_Int(int *);                           
#if 0 /* merge_units */
int std_vector_cBackpackPtr_reserve(int , int);
#endif /* merge_units */
int std_vector_cBackpackPtr_reserve(); /* merge_units */



                       
#if 0 /* merge_units */
int std_vector_cBackpackPtr_ctor(int );
#endif /* merge_units */
Rel * std_vector_cBackpackPtr_ctor(); /* merge_units */
#define std_vector_cBackpackPtr_ctor(...) ((int)std_vector_cBackpackPtr_ctor(__VA_ARGS__)) /* merge_units */



                            
#if 0 /* merge_units */
extern int D_004A7B50;
#endif /* merge_units */
extern char D_004A7B50 []; /* merge_units */
#define D_004A7B50 (*(int*)&D_004A7B50) /* merge_units */





#if 0 /* merge_units */
extern int g_BackpackList;
#endif /* merge_units */
#define g_BackpackList (*(int*)&g_BackpackList) /* merge_units */





extern unsigned char g_ProfileLockEnabled;
extern int g_ProfileLockDepth;

void cBackpack_InitLevel(void) { extern int Alloc_Lock(int); extern int EnableIntc(int); extern int cMemMan_Allocate(int, int, int *, int); /* merge_units */
    int sp2C;
    int temp_s0;

    if (g_ProfileLockEnabled != 0) {
        Alloc_Lock(9);
    }
    g_ProfileLockDepth += 1;
    temp_s0 = cMemMan_Allocate(0, 0x10, &D_004A7B50, 0x17D);
    if (g_ProfileLockEnabled != 0) {
        EnableIntc(9);
    }
    g_ProfileLockDepth -= 1;
    if (temp_s0 != NULL) {
        sp2C = 0x14;
        std_vector_cBackpackPtr_ctor(temp_s0);
        std_vector_cBackpackPtr_reserve(temp_s0, cArrayCapacity_Int(&sp2C));
        F_(temp_s0, 0xC, signed char) = 1;
    }
    g_BackpackList = temp_s0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_cBackpackPtr_ctor /* merge_units */
#undef D_004A7B50 /* merge_units */
#undef g_BackpackList /* merge_units */
static inline void merge_flush_func_00257380(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00257380 */

/* merge_units: begin func_00257450 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern int std_vector_pod_int_reserve(int, int);

int std_vector_cBackpackPtr_reserve(int a0, int a1) {
    return std_vector_pod_int_reserve(a0, a1);
}

Rel* std_vector_cBackpackPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_00257450(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00257450 */

/* merge_units: begin func_00257480 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#pragma inline_depth(10)
extern "C" {
#include "net_local_id.h"
}

struct Backpack {
    char pad0[0xC];
    int id;              /* 0x0C */
    int netid;           /* 0x10 */
    unsigned char active; /* 0x14 */
};

extern "C" {
#if 0 /* merge_units */
extern int g_BackpackList;
#endif /* merge_units */
#define g_BackpackList (*(int*)&g_BackpackList) /* merge_units */




#if 0 /* merge_units */
void* cMemMan_Allocate(int heap, int size, char* file, int line);
#endif /* merge_units */
namespace mu_func_00257480 { extern "C" void* cMemMan_Allocate(int heap, int size, char* file, int line); } /* merge_units */
#define cMemMan_Allocate mu_func_00257480::cMemMan_Allocate /* merge_units */




#if 0 /* merge_units */
Backpack* cBackpack_ctor(void* p, int rec);
#endif /* merge_units */
struct Backpack_00257F30; /* merge_units */
struct Reader; /* merge_units */
Backpack_00257F30* cBackpack_ctor(Backpack_00257F30* obj0, Reader* r0); /* merge_units */
namespace mu_func_00257480 { extern "C" Backpack* cBackpack_ctor(void* p, int rec); } /* merge_units */
#define cBackpack_ctor mu_func_00257480::cBackpack_ctor /* merge_units */



#if 0 /* merge_units */
void std_vector_cBackpackPtr_push_back(int list, Backpack** bp);
#endif /* merge_units */
int std_vector_cBackpackPtr_push_back(PtrVec* v, int value); /* merge_units */
namespace mu_func_00257480 { extern "C" void std_vector_cBackpackPtr_push_back(int list, Backpack** bp); } /* merge_units */
#define std_vector_cBackpackPtr_push_back mu_func_00257480::std_vector_cBackpackPtr_push_back /* merge_units */





void cNetObj_AddSystem(int a, int b, void* c);
}

static inline void* New_00257480(int size, int line)
{
    AllocGuard g;
    return cMemMan_Allocate(0, size, D_004A7B50, line);
}

extern "C" Backpack* cBackpack_NewBackpack_cPopulationR(int rec)
{
    Backpack* bp;
    void* p = New_00257480(0x318, 0x16F);
    if (p) p = cBackpack_ctor(p, rec);
    bp = (Backpack*)p;
    std_vector_cBackpackPtr_push_back(g_BackpackList, &bp);
    if (g_IsMultiplayer) {
        Backpack* b = bp;
        b->netid = b->id;
        if (!(g_IsMultiplayer ? D_005721C0 : 1)) b->active = 0;
        int nid = b->netid;
        cNetObj_AddSystem(nid, NetObjId(), b);
    }
    return bp;
}
#undef g_BackpackList /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef cBackpack_ctor /* merge_units */
#undef std_vector_cBackpackPtr_push_back /* merge_units */
static inline void merge_flush_func_00257480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00257480 */

/* merge_units: begin func_00257620 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Pointer vector helper.
 */


extern int std_vector_pod_int_insert(PtrVec* v, int* pos, int n, int value);

/* push_back(value) */
int std_vector_cBackpackPtr_push_back(PtrVec* v, int value) {
    return std_vector_pod_int_insert(v, v->data + v->count, 1, value);
}
static inline void merge_flush_func_00257620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00257620 */

/* merge_units: begin func_00257640 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define g_BackpackList (*(int*)&g_BackpackList) /* merge_units */
#pragma cplusplus on
#include "vu0_ops.h"
extern "C" {
extern int D_00494178;
extern int D_005721A8;
#if 0 /* merge_units */
extern bool D_005721C0;
#endif /* merge_units */
#define D_005721C0 (*(bool*)&D_005721C0) /* merge_units */





#if 0 /* merge_units */
extern bool g_IsMultiplayer;
#endif /* merge_units */
#define g_IsMultiplayer (*(bool*)&g_IsMultiplayer) /* merge_units */





int NetGetMyClientIndex(int*,int);
int NetGetPeerToPeerHostClientIndex(int,int*);
}
#pragma push
#pragma inline_depth(12)
#pragma opt_common_subs off
#pragma opt_propagation off
static inline int LocalId() { int r=0;int a=D_005721A8;if(g_IsMultiplayer) { if(D_00494178==-1)NetGetMyClientIndex(&D_00494178,a);r=D_00494178; }else { /* Keep the default-id branch. */ asm { .set reorder } }return r; }
static inline int KnownLocal(bool online) { int r=0;int a=D_005721A8;if(online) { if(D_00494178==-1)NetGetMyClientIndex(&D_00494178,a);r=D_00494178; }else { /* Keep the default-id branch. */ asm { .set reorder } }return r; }
static inline bool Hosting() {bool r;if(g_IsMultiplayer)r=D_005721C0;else {r=1; /* Preserve the offline branch. */ asm { .set reorder }}return r;}
static inline int OwnerId() {int id;if(Hosting())id=LocalId();else{int tmp;NetGetPeerToPeerHostClientIndex(D_005721A8,&tmp);id=tmp;}return id;}
struct Mat { __int128 q[4]; Mat() {} };
struct Backpack_00257640 {
 VPAD32(a) VPAD2(b) virtual void attach(void*,int);
 char pad4[8];int id,netid;unsigned char active;char pad15[0x1A];unsigned char flag2f;char pad30[0x30];unsigned char flag60;char pad61[0x28F];unsigned char dropped;char pad2f1[0xF];int x300,x304,owner,x30c;float timer;int x314;
};
extern "C" {
#if 0 /* merge_units */
extern float D_004F7F70;
#endif /* merge_units */
#define D_004F7F70 (*(float*)&D_004F7F70) /* merge_units */




extern "C" void cGOBJ_ReceiveDamage();
extern "C" void cGOBJ_CriticalNextFrame();
extern "C" void cGOBJ_UpdateMotion();
extern "C" void cGOBJ_CriticalUpdateMotion();
extern "C" void cGOBJ_Die();
extern "C" void cGOBJ_Disable();
extern "C" void cGOBJ_IsEnabled();
extern "C" void cGOBJ_Enable();
extern "C" void cGOBJ_Activate();
extern "C" void cGOBJ_CreateXform();
extern "C" void cGOBJ_ScriptGetRealObj();
#if 0 /* merge_units */
extern "C" void cBackpack_dtor();
#endif /* merge_units */
struct Backpack_00257E90; /* merge_units */
Backpack_00257E90* cBackpack_dtor(Backpack_00257E90* self, int flags); /* merge_units */
namespace mu_func_00257640 { extern "C" void cBackpack_dtor(); } /* merge_units */
#define cBackpack_dtor mu_func_00257640::cBackpack_dtor /* merge_units */



extern "C" void cBackpack_HandleMessage();
extern "C" void cBackpack_getSOBJClassId();
extern "C" void cBackpack_ScriptHandleMessage();
extern "C" void cBackpack_v10();
extern "C" void cBackpack_Render();
extern "C" void cBackpack_GetBBox();
#if 0 /* merge_units */
extern "C" void cBackpack_ApplyTranslation();
#endif /* merge_units */
namespace mu_func_00257640 { extern "C" void cBackpack_ApplyTranslation(); } /* merge_units */
#define cBackpack_ApplyTranslation mu_func_00257640::cBackpack_ApplyTranslation /* merge_units */


extern "C" void cSystem_ScriptGetObjectId();
extern "C" void cSystem_SendCreated();
extern "C" void cSystem_NetEnable();
extern "C" void cSystem_NetDisable();
extern "C" void cSystem_IsDeliverable();
extern "C" void cGOBJ_GetFloorPlane();
extern "C" void cGOBJ_GetMovementState_140E90();
extern "C" void cGOBJ_GetHealthState();
extern "C" void cGOBJ_IsGeneratorCreated();
extern "C" void cGOBJ_GetTargetPosition();
extern "C" void cGOBJ_GetLosPosition();
extern "C" void cGOBJ_HasHeadset();
extern "C" void cGOBJ_SetStatus();
extern "C" void cGOBJ_GetStatus();
extern "C" void cGOBJ_GetChildList_void();
extern "C" void cGOBJ_GetChildList_void_2();
extern "C" void cGOBJ_ScaleBBox();
extern "C" void cGOBJ_GetTargetPriority();
extern "C" void cGOBJ_GetMovementState();
extern "C" void cGOBJ_GetSubTargetAimAdjust();
extern "C" void cGOBJ_GetNumSubTargets();
extern "C" void cGOBJ_IsAimed();
extern "C" void cGOBJ_InitNetwork();
extern "C" void cGOBJ_IsNetworked();
extern "C" void cGOBJ_CheckBullet();
extern "C" void cGOBJ_GetTransform_ForFloorTravel();
extern "C" void cGOBJ_GetCameraCollisionReferencePoint();
extern "C" void cGOBJ_GetTransform_ForCameraTracking();
extern "C" void cGOBJ_GetTransform_ForTeleporting();
extern "C" void cGOBJ_GetCenterOfMass();
extern "C" void cGOBJ_GetActivationPoint();
extern "C" void cGOBJ_v35();
extern "C" void cGOBJ_GetMatrix();
extern "C" void cGOBJ_SetTranslation_ResetPhysics();
extern "C" void cGOBJ_SetRotation_ResetPhysics();
extern "C" void cGOBJ_SetTransform_ResetPhysics();
extern "C" void cGOBJ_ApplyLocalRotation();
extern "C" void cGOBJ_ApplyTransform();
extern "C" void cGOBJ_SetTranslation();
extern "C" void cGOBJ_SetRotation();
extern "C" void cGOBJ_SetTransform();
extern "C" void cGOBJ_Deactivate();
extern "C" void cGOBJ_NetDeactivate();
extern "C" void cGOBJ_NetActivate();
extern "C" void cGOBJ_Load();
extern "C" void cGOBJ_Init();
extern "C" void cGOBJ_ProcessMessage();
void * const D_004DC350[68] = { (void*)0x0, (void*)0x0, (void*)cBackpack_dtor, (void*)cBackpack_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cGOBJ_IsNetworked, (void*)cSystem_SendCreated, (void*)cGOBJ_NetActivate, (void*)cGOBJ_NetDeactivate, (void*)cSystem_NetEnable, (void*)cSystem_NetDisable, (void*)cSystem_IsDeliverable, (void*)cBackpack_getSOBJClassId, (void*)cBackpack_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cGOBJ_Init, (void*)cGOBJ_Load, (void*)cBackpack_v10, (void*)cGOBJ_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cBackpack_Render, (void*)cGOBJ_Activate, (void*)cGOBJ_Deactivate, (void*)cGOBJ_Enable, (void*)cGOBJ_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cBackpack_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cBackpack_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGOBJ_GetTargetPriority, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGOBJ_GetMovementState, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die };
extern char g_IdentityMatrix[];
#if 0 /* merge_units */
void* cMemMan_Allocate(int,int,char*,int);
#endif /* merge_units */
namespace mu_func_00257640 { extern "C" void* cMemMan_Allocate(int,int,char*,int); } /* merge_units */
#define cMemMan_Allocate mu_func_00257640::cMemMan_Allocate /* merge_units */





void cBackpack_GarbageCollect();
void nGobjManager_GetNextId(int*,int);
void cGOBJ_ctor(void*,int*,int,int*);
#if 0 /* merge_units */
void cBackpack_Clear(Backpack_00257640*,int);
#endif /* merge_units */
void cBackpack_Clear(void* self, int preserve); /* merge_units */
namespace mu_func_00257640 { extern "C" void cBackpack_Clear(Backpack_00257640*,int); } /* merge_units */
#define cBackpack_Clear mu_func_00257640::cBackpack_Clear /* merge_units */



#if 0 /* merge_units */
void std_vector_cBackpackPtr_push_back(int,Backpack_00257640**);
#endif /* merge_units */
namespace mu_func_00257640 { extern "C" void std_vector_cBackpackPtr_push_back(int,Backpack_00257640**); } /* merge_units */
#define std_vector_cBackpackPtr_push_back mu_func_00257640::std_vector_cBackpackPtr_push_back /* merge_units */






Mat cHuman_FigurePickupLoc(void*);
#if 0 /* merge_units */
void cBackpack_SetBodyLoc(Backpack_00257640*,Mat*,int);
#endif /* merge_units */
namespace mu_func_00257640 { extern "C" void cBackpack_SetBodyLoc(Backpack_00257640*,Mat*,int); } /* merge_units */
#define cBackpack_SetBodyLoc mu_func_00257640::cBackpack_SetBodyLoc /* merge_units */


#if 0 /* merge_units */
void cBackpack_SetBody(Backpack_00257640*,void*);
#endif /* merge_units */
namespace mu_func_00257640 { extern "C" void cBackpack_SetBody(Backpack_00257640*,void*); } /* merge_units */
#define cBackpack_SetBody mu_func_00257640::cBackpack_SetBody /* merge_units */


#if 0 /* merge_units */
void cNetObj_AddSystem(int,int,Backpack_00257640*);
#endif /* merge_units */
namespace mu_func_00257640 { extern "C" void cNetObj_AddSystem(int,int,Backpack_00257640*); } /* merge_units */
#define cNetObj_AddSystem mu_func_00257640::cNetObj_AddSystem /* merge_units */





}
static inline void* AllocBack() { AllocGuard g;return cMemMan_Allocate(0,0x318,D_004A7B50,0x157); }
static inline void ConstructBack(Backpack_00257640* obj,int* id) {
 int localId; int z=0;
 if(id) { /* Keep the selected-id branch and its delay slot. */ asm { .set reorder } } else {
  int tmp;
  nGobjManager_GetNextId(&tmp,0xF5);
  tmp|=(LocalId()+1)<<24;
  localId=tmp;id=&localId;
 }
 cGOBJ_ctor(obj,id,3,&z);
 *(void**)obj=((char*)D_004DC350);
 obj->x304=-2;obj->x300=0;obj->flag2f=1;
 cBackpack_Clear(obj,0);
 obj->attach(g_IdentityMatrix,0);
 obj->dropped=1;obj->flag60=0;obj->timer=D_004F7F70;
}

static inline void Bind(Backpack_00257640* obj) {
 obj->netid=obj->id;
 if(!Hosting()) obj->active=0;
 int id=obj->netid;
 int owner=OwnerId();cNetObj_AddSystem(id,owner,obj);
}
extern "C" Backpack_00257640* cBackpack_NewBackpack_cHumanP_bool_cObjectIdP(void* actor,int carry,int* id) {
 Backpack_00257640* result=0;
 int registry=g_BackpackList;
 cBackpack_GarbageCollect();
 Backpack_00257640* obj=(Backpack_00257640*)AllocBack();
 if(obj) ConstructBack(obj,id);
 result=obj;std_vector_cBackpackPtr_push_back(registry,&result);
 if(actor) {Mat m=cHuman_FigurePickupLoc(actor);cBackpack_SetBodyLoc(result,&m,1);}
 else {Mat m;VU0_UnitMatrix(&m);cBackpack_SetBodyLoc(result,&m,1);}
 if(carry) { /* Preserve the carry branch before clearing the owner. */ asm { .set reorder } } else actor=0;
 cBackpack_SetBody(result,actor);
 { bool online=g_IsMultiplayer;if(online) {result->owner=KnownLocal(online);Bind(result);} }
 return result;
}
#pragma pop
#undef g_BackpackList /* merge_units */
#undef D_005721C0 /* merge_units */
#undef g_IsMultiplayer /* merge_units */
#undef D_004F7F70 /* merge_units */
#undef cBackpack_dtor /* merge_units */
#undef cBackpack_ApplyTranslation /* merge_units */
#undef cMemMan_Allocate /* merge_units */
#undef cBackpack_Clear /* merge_units */
#undef std_vector_cBackpackPtr_push_back /* merge_units */
#undef cBackpack_SetBodyLoc /* merge_units */
#undef cBackpack_SetBody /* merge_units */
#undef cNetObj_AddSystem /* merge_units */
static inline void merge_flush_func_00257640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00257640 */

/* merge_units: begin func_002579E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#if 0 /* merge_units */
extern void* g_HotboxTracker;
#endif /* merge_units */
#define g_HotboxTracker (*(void **)&g_HotboxTracker) /* merge_units */


#if 0 /* merge_units */
extern void nGobjManager_RemoveGOBJ(void* effect);
#endif /* merge_units */




#if 0 /* merge_units */
extern void cSystem_ActualScheduleDelete(void* effect, float time);
#endif /* merge_units */




/* Stop and release the attached effect. */
void cBackpack_FadeOut(Obj002579E0* obj)
{ extern void nGobjManager_RemoveGOBJ(void* effect); extern void cSystem_ActualScheduleDelete(void* effect, float time); /* merge_units */
    obj->unk314 = 0;
    if (obj->effect) {
        cHotboxMan_RemoveHotbox((void*)g_HotboxTracker, obj->effect);
        nGobjManager_RemoveGOBJ(obj->effect);
        cSystem_ActualScheduleDelete(obj->effect, 0.1f);
        obj->effect = 0;
    }
}
#undef g_HotboxTracker /* merge_units */
static inline void merge_flush_func_002579E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002579E0 */

/* merge_units: begin func_00257A40 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on

struct Owner_7A40 { char pad0[0xC]; int id; };

struct BP_7A40 {
    char pad00[0x60];
    unsigned char b60;
    char pad61[0x2F2 - 0x61];
    unsigned char b2F2;
    char pad2F3[0x2FC - 0x2F3];
    void* fx;
    Owner_7A40* holder;
    int holderId;
    int owner;
    int level;
    float dist;
    float timer;
    bool NoHolder() { return !Holder(); }
    Owner_7A40* Holder() { bool n = !holder; return (n || holder->id == holderId) ? holder : 0; }
};

struct List_7A40 { int pad0; int count; BP_7A40** items; };

extern "C" {
#if 0 /* merge_units */
extern List_7A40* g_BackpackList;
#endif /* merge_units */
#define g_BackpackList (*(List_7A40 **)&g_BackpackList) /* merge_units */



extern int D_0048AF10;
#if 0 /* merge_units */
extern int g_HotboxTracker;
#endif /* merge_units */
#define g_HotboxTracker (*(int*)&g_HotboxTracker) /* merge_units */



int cHuman_CanPackBeDeleted(Owner_7A40* o);
#if 0 /* merge_units */
void cHotboxMan_RemoveHotbox(int, void*);
#endif /* merge_units */
namespace mu_func_00257A40 { extern "C" void cHotboxMan_RemoveHotbox(int, void*); } /* merge_units */
#define cHotboxMan_RemoveHotbox mu_func_00257A40::cHotboxMan_RemoveHotbox /* merge_units */



int nGobjManager_RemoveGOBJ(void*);
int cSystem_ActualScheduleDelete(void*, float);
}

static inline bool HolderReady(BP_7A40* bp) {
    bool r = true;
    if (!bp->NoHolder() && !cHuman_CanPackBeDeleted(bp->Holder())) r = false;
    return r;
}

#pragma opt_strength_reduction off
extern "C" void cBackpack_GarbageCollect(void) {
    List_7A40* list = g_BackpackList;
    int n;
    int cnt;
    int i;
    if (!list) return;
    n = list->count;
    cnt = 0;
    for (i = 0; i < n; i++) {
        BP_7A40* bp = list->items[i];
        if (bp->b60 == 0 && bp->level > 1) {
            if (HolderReady(bp)) cnt++;
        }
    }
    if (cnt > D_0048AF10) {
        int best = 0;
        int me;
        {
            int a = D_005721A8;
            if (g_IsMultiplayer) {
                if (D_00494178 == -1) NetGetMyClientIndex(&D_00494178, a);
                me = D_00494178;
            } else me = 0;
        }
        int j;
        for (j = 0; j < n; j++) {
            BP_7A40* bp = list->items[j];
            if (!g_IsMultiplayer || bp->owner == me) {
                if (HolderReady(bp)) {
                    if (bp->level > best && !bp->b2F2 && bp->timer < 0.0f) best = bp->level;
                }
            }
        }
        if (best > 1) {
            BP_7A40* sel = 0;
            float bestd = 1e7f;
            int k;
            for (k = 0; k < n; k++) {
                BP_7A40* bp = list->items[k];
                if (!g_IsMultiplayer || bp->owner == me) {
                    if (HolderReady(bp) && bp->level == best && !bp->b2F2 && bp->timer < 0.0f) {
                        if (bp->dist < bestd) {
                            bestd = bp->dist;
                            sel = bp;
                        }
                    }
                }
            }
            sel->b2F2 = 1;
            sel->timer = 0.0f;
            if (sel->fx) {
                cHotboxMan_RemoveHotbox(g_HotboxTracker, sel->fx);
                nGobjManager_RemoveGOBJ(sel->fx);
                cSystem_ActualScheduleDelete(sel->fx, 0.1f);
                sel->fx = 0;
            }
        }
    }
}
#undef g_BackpackList /* merge_units */
#undef g_HotboxTracker /* merge_units */
#undef cHotboxMan_RemoveHotbox /* merge_units */
static inline void merge_flush_func_00257A40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00257A40 */

/* merge_units: begin func_00257E90 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Backpack_00257E90{void*vt;char pad[0x2F8];void*actor;}Backpack_00257E90;
extern void* const D_004DC350[];
#if 0 /* merge_units */
extern void*g_HotboxTracker;
#endif /* merge_units */
#define g_HotboxTracker (*(void **)&g_HotboxTracker) /* merge_units */





void cHotboxMan_RemoveHotbox(void*,void*);



#if 0 /* merge_units */
void nGobjManager_RemoveGOBJ(void*);
#endif /* merge_units */




#if 0 /* merge_units */
void cSystem_ActualScheduleDelete(void*,float);
#endif /* merge_units */




void* cGOBJ_dtor(void*, short);void operator_delete(void*);
Backpack_00257E90*cBackpack_dtor(Backpack_00257E90*self,int flags){ extern void nGobjManager_RemoveGOBJ(void*); extern void cSystem_ActualScheduleDelete(void*,float); /* merge_units */
 if(self){self->vt=((char*)D_004DC350);if(self->actor){cHotboxMan_RemoveHotbox(g_HotboxTracker,self->actor);nGobjManager_RemoveGOBJ(self->actor);cSystem_ActualScheduleDelete(self->actor,0.1f);self->actor=0;}
 cGOBJ_dtor(self,0);if((short)flags>0)operator_delete(self);}
 return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_HotboxTracker /* merge_units */
static inline void merge_flush_func_00257E90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00257E90 */

/* merge_units: begin func_00257F30 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#define g_HotboxTracker (*(void **)&g_HotboxTracker) /* merge_units */
#pragma push
#pragma cplusplus on
extern "C" void cBackpack_Clear(void* self, int preserve); /* gsynth: defined below */
#pragma pop
#pragma cplusplus on
#pragma push
#pragma inline_depth(12)
#pragma opt_propagation off
struct V4 {float x,y,z,w;};
struct Transform {VPAD2(a) VPAD1(b) virtual void set(V4*);};
struct Link_00257F30 {char pad[0x94];int id;};
struct Backpack_00257F30 {
 VPAD16(a) VPAD4(b) VPAD1(c) virtual void active(int); VPAD8(d) VPAD4(e) virtual void attach(void*,int);
 char p4[8];int id;char p10[0x40];Transform* transform;char p54[0xC];unsigned char ready;char p61[0x283];int count,a2e8,a2ec;unsigned char dropped;char p2f1[7];int x2f8;Link_00257F30* link;int x300,x304,x308,x30c;float timer;int x314;
};
struct Reader {int version;int a,b;char* cur;};
struct Weapon {char p0[0x70];int unit;char p74[0x7C];unsigned char kind;};
extern "C" {
extern char D_004F7F68[];

#if 0 /* merge_units */
void cGOBJ_ctor(Backpack_00257F30*,int*,int,void*);
#endif /* merge_units */
namespace mu_func_00257F30 { extern "C" void cGOBJ_ctor(Backpack_00257F30*,int*,int,void*); } /* merge_units */
#define cGOBJ_ctor mu_func_00257F30::cGOBJ_ctor /* merge_units */



#if 0 /* merge_units */
void cBackpack_Clear(Backpack_00257F30*,int);
#endif /* merge_units */
namespace mu_func_00257F30 { extern "C" void cBackpack_Clear(Backpack_00257F30*,int); } /* merge_units */
#define cBackpack_Clear mu_func_00257F30::cBackpack_Clear /* merge_units */






#if 0 /* merge_units */
Weapon* cWeaponDB_GetEntry(int,int);
#endif /* merge_units */
namespace mu_func_00257F30 { extern "C" Weapon* cWeaponDB_GetEntry(int,int); } /* merge_units */
#define cWeaponDB_GetEntry mu_func_00257F30::cWeaponDB_GetEntry /* merge_units */


#if 0 /* merge_units */
void cBackpack_AddWeapon(Backpack_00257F30*,int,int,int,int);
#endif /* merge_units */
namespace mu_func_00257F30 { extern "C" void cBackpack_AddWeapon(Backpack_00257F30*,int,int,int,int); } /* merge_units */
#define cBackpack_AddWeapon mu_func_00257F30::cBackpack_AddWeapon /* merge_units */


#if 0 /* merge_units */
void nGobjManager_AddGOBJ(Backpack_00257F30*);
#endif /* merge_units */
namespace mu_func_00257F30 { extern "C" void nGobjManager_AddGOBJ(Backpack_00257F30*); } /* merge_units */
#define nGobjManager_AddGOBJ mu_func_00257F30::nGobjManager_AddGOBJ /* merge_units */


#if 0 /* merge_units */
Link_00257F30* cHotboxMan_CreateInteractBox(int,Backpack_00257F30*,int,int);
#endif /* merge_units */
namespace mu_func_00257F30 { extern "C" Link_00257F30* cHotboxMan_CreateInteractBox(int,Backpack_00257F30*,int,int); } /* merge_units */
#define cHotboxMan_CreateInteractBox mu_func_00257F30::cHotboxMan_CreateInteractBox /* merge_units */



int nGobjManager_LookupGOBJ_int_int(int,int);
void cTerrain_AddActivation(int,Backpack_00257F30*,int,int);
}
static inline int Read(Reader* r) {int v=*(int*)r->cur;r->cur+=4;return v;}
static inline void ReadFloat(Reader* r,float* out) {*out=*(float*)r->cur;r->cur+=4;}
static inline void Ensure(Backpack_00257F30* obj) {if(!obj->link){obj->active(1);nGobjManager_AddGOBJ(obj);if(!obj->link){obj->link=cHotboxMan_CreateInteractBox((int)g_HotboxTracker,obj,0,1);obj->link->id=obj->id;}}}
extern "C" Backpack_00257F30* cBackpack_ctor(Backpack_00257F30* obj0,Reader* r0) {
 int flag; int weapon;int slot;int n;int amount;Weapon* w;int j;Backpack_00257F30* obj=obj0;Reader* r=r0;
 int id=-1;
 V4 pos;
 cGOBJ_ctor(obj,&id,0,D_004F7F68);
 *(void**)obj=((char*)D_004DC350);obj->x304=-2;obj->x300=0;
 cBackpack_Clear(obj,0);obj->attach(g_IdentityMatrix,0);
 int hi=Read(r);int lo=Read(r);obj->id=lo|(hi<<16);
 ReadFloat(r,&pos.x);ReadFloat(r,&pos.y);ReadFloat(r,&pos.z);pos.w=1.0f;
 obj->transform->set(&pos);
 slot=0;do {
  weapon=Read(r);n=Read(r);amount=Read(r);
  if(r->version>=0x39) {flag=*(unsigned char*)r->cur;r->cur++;
   int remainder;char* ptr=r->cur;remainder=(int)((unsigned long long)(unsigned int)ptr&3);
   if(remainder)r->cur=ptr+(4-(int)remainder);
  }
  if(weapon>=0) {
   w=cWeaponDB_GetEntry(g_WeaponDatabase,weapon);
   if(amount>0 || !w->unit) {
    if(w->kind==1 || w->kind==7) {amount*=n;n=1;}
    j=0;if(0<n){do {cBackpack_AddWeapon(obj,weapon,(amount-1)*w->unit,w->unit,flag);j++;}while(j<n);}
   }
  }
 slot++;}while(slot<3);
 int item=Read(r);int copies=Read(r);
 if(copies>0 && item) {if(obj->count++==0){obj->a2e8=item;obj->a2ec=item;}Ensure(obj);}
 int region=Read(r);int child=Read(r);
 if(child!=-1 && region!=-1){int found=nGobjManager_LookupGOBJ_int_int(region,child);if(found)cTerrain_AddActivation(found,obj,1,0);else obj->active(1);}
 obj->x2f8=0;obj->dropped=0;obj->ready=1;Ensure(obj);
 obj->x30c=0;obj->timer=0;
 return obj;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef g_HotboxTracker /* merge_units */
#undef cGOBJ_ctor /* merge_units */
#undef cBackpack_Clear /* merge_units */
#undef cWeaponDB_GetEntry /* merge_units */
#undef cBackpack_AddWeapon /* merge_units */
#undef nGobjManager_AddGOBJ /* merge_units */
#undef cHotboxMan_CreateInteractBox /* merge_units */
static inline void merge_flush_func_00257F30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00257F30 */

/* merge_units: begin func_00258330 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_strength_reduction off
#pragma opt_unroll_loops off
#define F(p,o,t) (*(t*)((char*)(p)+(o)))
struct WeaponInfo{int a,b;int flags;int c;};
struct Tables{char pad[0x3524];WeaponInfo*weapons;};
struct World{char pad[0x30];Tables*tables;};
#if 0 /* merge_units */
extern "C" World*g_LocalPlayer;
#endif /* merge_units */
#define g_LocalPlayer (*(World **)&g_LocalPlayer) /* merge_units */


struct Id{volatile int value;Id(int v):value(v){}}; static inline const Id* Identity_00258330(const Id*p){return p;} static inline void Assign(Id*d,const Id*s){d->value=s->value;}
extern "C" void cBackpack_Clear(void*self,int preserve){
 WeaponInfo*weapons=g_LocalPlayer->tables->weapons;int i=0;char*p=(char*)self;
 do{int flags=weapons[F(p,0x64,unsigned char)].flags;if(!preserve||flags>-1){F(p,0x130,int)=0;F(p,0x134,unsigned char)=0;}i++;p+=0xD4;}while(i<3);
 if(!preserve){F(self,0x2FC,int)=0;F(self,0x30C,int)=2;}
 F(self,0x2E0,int)=3;F(self,0x2E4,int)=0;F(self,0x2F2,unsigned char)=0;F(self,0x300,int)=0;
 Assign(&F(self,0x304,Id),Identity_00258330(&Id(-1)));
 F(self,0x2F1,unsigned char)=0;F(self,0x2F3,unsigned char)=0;F(self,0x314,int)=0xBF800000;F(self,0x308,int)=0;F(self,0x2F4,unsigned char)=0;
}
/* merge_units: generate this block's code under its own pragmas */
#undef g_LocalPlayer /* merge_units */
static inline void merge_flush_func_00258330(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00258330 */

/* merge_units: begin func_002583F0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cInventoryMsg script natives and script type registration.
 */


extern int D_004F7EF8;
extern int D_004F7F00;
extern int cGOBJ_SOBJ_toInt(int who);
extern int* cMessage_SOBJ_getClassId(void);
extern void cScriptBase_declareParent(int type, int baseType);

int Script_cInventoryMsg_Who(cItemMsg** msg) {
    return cGOBJ_SOBJ_toInt((*msg)->who);
}

/* Volatile locals mirror the original stack temporaries. */
int Script_cInventoryMsg_Count(cItemMsg** msg) {
    volatile int count = (*msg)->count;
    return count;
}

int Script_cInventoryMsg_Taken(cItemMsg** msg) {
    volatile int taken = (*msg)->taken;
    return taken;
}

void cInventoryMsg_SOBJ_init(void) {
    int* base = cMessage_SOBJ_getClassId();
    cScriptBase_declareParent(D_004F7F00, *base);
}

int cInventoryMsg_v03(void) {
    return D_004F7EF8;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002583F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002583F0 */

/* merge_units: begin func_00258480 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
extern unsigned char* D_005061D0; /* network read cursor */

static inline short read16(void)
{
    unsigned char lo = *D_005061D0++;
    unsigned char hi = *D_005061D0++;
    return lo + (hi << 8);
}

static inline int read32(void)
{
    unsigned short lo = read16();
    return lo + ((unsigned short)read16() << 16);
}

typedef struct cInventoryMsg { char pad[0x20]; unsigned char received; char pad21[3]; int a; int b; char item[1]; } cInventoryMsg;
extern void cNetMsg_GetGOBJ(void* item);
extern void QueueMessage_cMessageR_cSystemP_int(cInventoryMsg* msg, void* target, int flags);

/* cInventoryMsg receive: reads the item and two 32-bit values, then dispatches to target. */
void cInventoryMsg_UnpackAndProcess(cInventoryMsg* self, void* target)
{
    cNetMsg_GetGOBJ(self->item);
    self->a = read32();
    self->b = read32();
    self->received = 1;
    QueueMessage_cMessageR_cSystemP_int(self, target, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00258480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00258480 */

/* merge_units: begin func_00258600 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
static inline void write16(int v)
{
    short s = v;
    *D_005061D0++ = s;
    *D_005061D0++ = s >> 8;
}

static inline void write32(int v)
{
    write16((unsigned short)v);
    write16(v >> 16);
}

typedef struct cInventoryMsg_00258600 { char pad[0x24]; int a; int b; void* item; } cInventoryMsg_00258600;
extern void cNetMsg_PutGOBJ(void* item);

/* cInventoryMsg virtual 4: serializes the item, then writes two 32-bit values. */
void cInventoryMsg_Pack(cInventoryMsg_00258600* self)
{
    cNetMsg_PutGOBJ(self->item);
    write32(self->a);
    write32(self->b);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00258600(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00258600 */

/* merge_units: begin func_00258770 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
typedef struct Visitor { void* vtable; char data[0x2C]; } Visitor; /* 0x30-byte stack object */
extern char D_004F7EE0[];
extern char D_004DC460[]; /* visitor vtable */
extern char D_004DCF10[]; /* base vtable */
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Visitor* v, const char* name);
#endif /* merge_units */




#if 0 /* merge_units */
extern void cInventoryMsg_UnpackAndProcess(Visitor* v, void* target);
#endif /* merge_units */






extern void* cMessage_dtor(void* v, short flags);


/* Runs a temporary visitor object over target. */
void cInventoryMsg_NetReceive(void* target)
{ extern void cMessage_ctor_cMessageNameR(Visitor* v, const char* name); extern void cInventoryMsg_UnpackAndProcess(Visitor* v, void* target); /* merge_units */
    Visitor v;
    cMessage_ctor_cMessageNameR(&v, D_004F7EE0);
    v.vtable = D_004DC460;
    cInventoryMsg_UnpackAndProcess(&v, target);
    v.vtable = D_004DCF10;
    cMessage_dtor(&v, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00258770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00258770 */

/* merge_units: begin func_002587D0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cCrateInteractMsg script natives and script type registration.
 */


extern int D_004F7EB8;
extern int D_004F7EC0;

int Script_cCrateInteractMsg_Who(cItemMsg** msg) {
    return cGOBJ_SOBJ_toInt((*msg)->who);
}

/* Volatile locals mirror the original stack temporaries. */
int Script_cCrateInteractMsg_Taken(cItemMsg** msg) {
    volatile int taken = (*msg)->taken;
    return taken;
}

int Script_cCrateInteractMsg_Given(cItemMsg** msg) {
    volatile int given = (*msg)->count;
    return given;
}

void cCrateInteractMsg_SOBJ_init(void) {
    int* base = cMessage_SOBJ_getClassId();
    cScriptBase_declareParent(D_004F7EC0, *base);
}

int cCrateInteractMsg_v03(void) {
    return D_004F7EB8;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002587D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002587D0 */

/* merge_units: begin func_00258860 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* cInventoryMsg receive: reads the item and two 32-bit values, then dispatches to target. */
void cCrateInteractMsg_UnpackAndProcess(cInventoryMsg* self, void* target)
{
    cNetMsg_GetGOBJ(self->item);
    self->a = read32();
    self->b = read32();
    self->received = 1;
    QueueMessage_cMessageR_cSystemP_int(self, target, 0);
}
static inline void merge_flush_func_00258860(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00258860 */

/* merge_units: begin func_002589E0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
static inline void writeFloat(float f)
{
    write32(*(int*)&f);
}

typedef struct cCrateInteractMsg { char pad[0x24]; int a; int b; void* crate; } cCrateInteractMsg;
extern void cNetMsg_PutGOBJ(void* crate);



/* cCrateInteractMsg virtual 4: serializes the crate, then writes both values little-endian. */
void cCrateInteractMsg_Pack(cCrateInteractMsg* self)
{
    cNetMsg_PutGOBJ(self->crate);
    write32(self->a);
    write32(self->b);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002589E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002589E0 */

/* merge_units: begin func_00258B50 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/* Stack message object: vtable followed by the base message data. */
typedef struct Msg {
    void* vtable;
    char data[0x2C];
} Msg;




extern char D_004F7EA0[];
extern char D_004DC480[];        /* derived message vtable */
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(Msg* msg, void* name);
#endif /* merge_units */





#if 0 /* merge_units */
extern void cCrateInteractMsg_UnpackAndProcess(Msg* msg, void* target);
#endif /* merge_units */





extern void* cMessage_dtor(void* msg, short flags);



/* Builds a temporary message, sends it to target, then destroys it. */
void cCrateInteractMsg_NetReceive(void* target) { extern void cMessage_ctor_cMessageNameR(Msg* msg, void* name); extern void cCrateInteractMsg_UnpackAndProcess(Msg* msg, void* target); /* merge_units */
    Msg msg;
    cMessage_ctor_cMessageNameR(&msg, D_004F7EA0);
    msg.vtable = D_004DC480;
    cCrateInteractMsg_UnpackAndProcess(&msg, target);
    msg.vtable = D_004DCF10;
    cMessage_dtor(&msg, 0);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00258B50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00258B50 */

/* merge_units: begin func_00258BB0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cInventoryMsg virtual slot.
 */


extern int D_004F7EE8;

int cInventoryMsg_v05(void) {
    return D_004F7EE8;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00258BB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00258BB0 */

/* merge_units: begin func_00258BC0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#include "msg_clone.h"
#if 0 /* merge_units */
extern "C" char D_004DC460[];
#endif /* merge_units */
#define D_004DC460 (*(char (*)[])&D_004DC460) /* merge_units */




#if 0 /* merge_units */
extern "C" char D_004DCF10[];
#endif /* merge_units */
#define D_004DCF10 (*(char (*)[])&D_004DCF10) /* merge_units */







extern "C" char D_004DFD80[];
MSG_CLONE_BEGIN(cInventoryMsg_Clone, 0x30, "backpack.hh", 0xCB)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = D_004DCF10;
    p->vt = D_004DC460;
    F(int, 0x24) = S(int, 0x24);
    F(int, 0x28) = S(int, 0x28);
    F(int, 0x2C) = S(int, 0x2C);
MSG_CLONE_END
#undef D_004DC460 /* merge_units */
#undef D_004DCF10 /* merge_units */
static inline void merge_flush_func_00258BC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00258BC0 */

/* merge_units: begin func_00258CE0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cCrateInteractMsg virtual slot.
 */


extern int D_004F7EA8;

int cCrateInteractMsg_v05(void) {
    return D_004F7EA8;
}
static inline void merge_flush_func_00258CE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00258CE0 */

/* merge_units: begin func_00258CF0 */
#pragma push /* merge_units */
#pragma dont_reuse_strings on /* merge_units */
#pragma cplusplus on
#if 0 /* merge_units */
extern "C" char D_004DC480[];
#endif /* merge_units */
#define D_004DC480 (*(char (*)[])&D_004DC480) /* merge_units */

#if 0 /* merge_units */
extern "C" char D_004DCF10[];
#endif /* merge_units */
#define D_004DCF10 (*(char (*)[])&D_004DCF10) /* merge_units */

MSG_CLONE_BEGIN(cCrateInteractMsg_v01, 0x30, "backpack.hh", 0xB4)
    p->vt = D_004DFD80;
    F(int, 0x4) = S(int, 0x4);
    F(int, 0x8) = S(int, 0x8);
    F(int, 0xC) = S(int, 0xC);
    F(int, 0x10) = S(int, 0x10);
    F(int, 0x14) = S(int, 0x14);
    F(int, 0x18) = S(int, 0x18);
    F(int, 0x1C) = S(int, 0x1C);
    F(char, 0x20) = S(char, 0x20);
    p->vt = D_004DCF10;
    p->vt = D_004DC480;
    F(int, 0x24) = S(int, 0x24);
    F(int, 0x28) = S(int, 0x28);
    F(int, 0x2C) = S(int, 0x2C);
MSG_CLONE_END
#undef D_004DC480 /* merge_units */
#undef D_004DCF10 /* merge_units */
static inline void merge_flush_func_00258CF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00258CF0 */
