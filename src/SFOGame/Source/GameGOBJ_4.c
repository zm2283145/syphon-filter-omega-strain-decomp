/*
 * SFOGame/Source/GameGOBJ: 16 files, 00213FE0-00214BC0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_00213FE0 */
#pragma push /* merge_units */
typedef struct St_00213FE0 { int floor; } St_00213FE0;
typedef struct Door_00213FE0 { char pad0[0x68]; int x68; char pad6C[0x98 - 0x6C]; int x98; char pad9C[0xD0 - 0x9C]; int* xD0; char padD4[0xDC - 0xD4]; unsigned char xDC; } Door_00213FE0;
typedef struct Lift_00213FE0 { char pad0[0xEC]; int nDoors; Door_00213FE0** doors; char padF4[0x128 - 0xF4]; St_00213FE0* st; } Lift_00213FE0;
#pragma opt_strength_reduction off
#pragma opt_unroll_loops off
#if REGION_KOR
unsigned char cElevatorGOBJ_OutsideDoorsAreOpen(Lift_00213FE0* l)
{
    int i;
    int floor;
    unsigned char r;
    Door_00213FE0* d;
    Door_00213FE0*** pp;
    floor = l->st->floor;
    r = 1;
    if (floor < 0)
        return 0;
    floor = floor * 2;
    i = floor;
    floor++;
    pp = &l->doors;
    for (; i < l->nDoors && i <= floor; i++) {
        d = (*pp)[i];
        if (d->x68 == 2) {
            int f = d->x98 - 1;
            if (!d->xDC || f != *d->xD0) {
                r = 0; break; }
        }
    }
    return r;
}
#else
unsigned char cElevatorGOBJ_OutsideDoorsAreOpen(Lift_00213FE0* l)
{
    int i;
    int floor = l->st->floor;
    unsigned char r = 1;
    if (floor < 0)
        return 0;
    floor = floor * 2;
    i = floor;
    floor++;
    for (; i < l->nDoors && i <= floor; i++) {
        Door_00213FE0* d = l->doors[i];
        if (d->x68 == 2) {
            int f = d->x98 - 1;
            if (!d->xDC || f != *d->xD0) {
                r = 0; break; }
        }
    }
    return r;
}
#endif
static inline void merge_flush_func_00213FE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00213FE0 */

/* merge_units: begin func_00214080 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Obj4080 { char pad0[0x68]; int state; char pad1[0x98-0x6C]; int count; char pad2[0xD0-0x9C]; int* cur; char pad3[0xDC-0xD4]; unsigned char active; } Obj4080;
typedef struct Ent4080 { char pad0[0x4C]; int kind; } Ent4080;
typedef struct Lift4080 { char pad0[0x70]; int num; char vec[8]; Obj4080** objs; } Lift4080;
extern void* std_vector_cGOBJPtr_opIndex(void* vec, int i);
extern int cGameGOBJ_mSubclassId;
#pragma opt_strength_reduction off
unsigned char cElevatorGOBJ_InsideDoorsAreOpen(Lift4080* p) {
    unsigned char ok = 1;
    int i;
    Obj4080* o;
#if REGION_KOR
    i = 0;
    if (0 < p->num) {
        Obj4080*** pp = &p->objs;
        do {
            Ent4080** e = (Ent4080**)std_vector_cGOBJPtr_opIndex(p->vec, i);
            if ((*e)->kind == cGameGOBJ_mSubclassId) {
                o = (*pp)[i];
                if (o->state == 2) {
                    int c = o->count - 1;
                    if (!o->active || c != *o->cur) { ok = 0; break; }
                }
            }
            i++;
        } while (i < p->num);
    }
#else
    for (i = 0; i < p->num; i++) {
        Ent4080** e = (Ent4080**)std_vector_cGOBJPtr_opIndex(p->vec, i);
        if ((*e)->kind == cGameGOBJ_mSubclassId) {
            o = p->objs[i];
            if (o->state == 2) {
                int c = o->count - 1;
                if (!o->active || c != *o->cur) { ok = 0; break; }
            }
        }
    }
#endif
    return ok;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00214080(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00214080 */

/* merge_units: begin func_00214160 */
#pragma push /* merge_units */
int cElevatorGOBJ_DoorsAreClosed(int a0) {
    extern int cElevatorGOBJ_OutsideDoorsAreClosed(int);
    extern int cElevatorGOBJ_InsideDoorsAreClosed(int);
    int s0, v0;
    int cond;

    s0 = a0;
    v0 = cElevatorGOBJ_InsideDoorsAreClosed(a0);
    v0 = v0 & 255;
    cond = v0 == 0;
    a0 = s0;
    if (cond) goto L00214190;
    v0 = cElevatorGOBJ_OutsideDoorsAreClosed(a0);
    v0 = v0 & 255;
L00214190:;
    goto ret;
ret:
    return v0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00214160(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00214160 */

/* merge_units: begin func_002141A0 */
#pragma push /* merge_units */
#include "region.h"
#include "types.h"

#pragma opt_strength_reduction off
typedef struct LObj_c7 { char pad[0x68]; int type; char pad2[0x64]; int* p; char pad3[0x8]; unsigned char flag; } LObj_c7;
typedef struct Lift_c7 { char pad[0xEC]; int count; LObj_c7** objs; char pad2[0x34]; int* index; } Lift_c7;
unsigned char cElevatorGOBJ_OutsideDoorsAreClosed(Lift_c7* self) {
    int idx = *self->index;
    unsigned char r = 1;
    int i;
#if REGION_KOR
    LObj_c7*** pp;
#endif
    int count;
    if (idx < 0) {
        r = 0;
    } else {
        count = self->count;
        idx = idx * 2;
        i = idx;
        idx = idx + 1;
#if REGION_KOR
        {
        pp = &self->objs;
        for (; i < count && i <= idx; i++) {
            LObj_c7* o = (*pp)[i];
            if (o->type == 2) {
                if (!o->flag || *o->p != 0) { r = 0; break; }
            }
        }
        }
#else
        for (; i < count && i <= idx; i++) {
            LObj_c7* o = self->objs[i];
            if (o->type == 2) {
                if (!o->flag || *o->p != 0) { r = 0; break; }
            }
        }
#endif
    }
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002141A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002141A0 */

/* merge_units: begin func_00214240 */
#pragma push /* merge_units */
typedef struct F214Def { char pad[0x4C]; int type; } F214Def;
typedef struct F214Ent { F214Def* def; } F214Ent;
typedef struct F214Obj { char pad[0xD0]; int* state; char padd4[8]; unsigned char active; } F214Obj;
typedef struct F214Hdr { char pad[0x68]; int kind; } F214Hdr;
typedef struct F214Mgr {
    char pad0[0x70];
    int count;
    char list[8];
    F214Obj** objs;
} F214Mgr;
#if 0 /* merge_units */
extern F214Ent* std_vector_cGOBJPtr_opIndex(void*, int);
#endif /* merge_units */
void* std_vector_cGOBJPtr_opIndex(void*, int); /* merge_units */

extern int cGameGOBJ_mSubclassId;
#pragma opt_strength_reduction off
unsigned char cElevatorGOBJ_InsideDoorsAreClosed(F214Mgr* m)
{ extern F214Ent* std_vector_cGOBJPtr_opIndex(void*, int); /* merge_units */
    unsigned char result = 1;
    int i;
#if REGION_KOR
    i = 0;
    if (0 < m->count) {
        F214Obj*** pp = &m->objs;
        do {
            F214Ent* e = std_vector_cGOBJPtr_opIndex(m->list, i);
            if (e->def->type == cGameGOBJ_mSubclassId) {
                F214Obj* o = (*pp)[i];
                if (((F214Hdr*)o)->kind == 2) {
                    if (!o->active || *o->state) {
                        result = 0;
                        break;
                    }
                }
            }
            i++;
        } while (i < m->count);
    }
#else
    for (i = 0; i < m->count; i++) {
        F214Ent* e = std_vector_cGOBJPtr_opIndex(m->list, i);
        if (e->def->type == cGameGOBJ_mSubclassId) {
            F214Obj* o = m->objs[i];
            if (((F214Hdr*)o)->kind == 2) {
                if (!o->active || *o->state) {
                    result = 0;
                    break;
                }
            }
        }
    }
#endif
    return result;
}
#pragma opt_strength_reduction reset
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00214240(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00214240 */

/* merge_units: begin func_00214310 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Obj214310 { char pad0[0xC]; int id; };
struct Car214310 { char p[0x68]; int kind; };
struct Msg214310 { void* vtable; char base[0x1C]; unsigned char b20; char pad21[3]; int kind; int floor; int from; int to; char pad34[4]; };
struct State214310 { int cur; };
struct Lift214310 { char p[0xEC]; int count; Car214310** cars; char pF4[0x34]; State214310* state; };
extern "C" {
extern char cGOBJTriggerEventMsg_mName[];
extern char cGOBJTriggerEventMsg_vtable[];
void cMessage_ctor_cMessageNameR(void* m, void* type);
void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
void* cMessage_dtor(void* m, short flags);
}
static inline int ObjId214310(Obj214310* o) { return o ? o->id : 0; }
#pragma push
#pragma opt_rotateloops off
#pragma opt_strength_reduction off

extern "C" unsigned char cElevatorGOBJ_ToggleOutsideDoors(Lift214310* l)
{
    unsigned char found = 0;
    int base = l->state->cur * 2;
    int i;
#if REGION_KOR
    Car214310*** pc = &l->cars;
#endif
    for (i = base; i < l->count && i <= base + 1; i++) {
        found = 1;
#if REGION_KOR
        if ((*pc)[i]->kind == 2) {
#else
        if (l->cars[i]->kind == 2) {
#endif
            Msg214310 m;
            Msg214310* p = &m;
            cMessage_ctor_cMessageNameR(&m, cGOBJTriggerEventMsg_mName);
            m.vtable = cGOBJTriggerEventMsg_vtable;
            m.kind = 0;
            m.floor = 0;
            p->to = ObjId214310(0);
            p->from = ObjId214310(0);
            m.b20 = 1;
#if REGION_KOR
            QueueMessage_cMessageR_cSystemP_int(&m, (*pc)[i], 0);
#else
            QueueMessage_cMessageR_cSystemP_int(&m, l->cars[i], 0);
#endif
            m.vtable = cGOBJTriggerEventMsg_vtable;
            cMessage_dtor(&m, 0);
        }
    }
    return found;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00214310(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00214310 */

/* merge_units: begin func_00214470 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Obj214470 { char pad0[0xC]; int id; };
struct Car214470 { char p[0x68]; int kind; };
struct Ent214470 { char p[0x4C]; int type; };
struct Msg214470 { void* vtable; char base[0x1C]; unsigned char b20; char pad21[3]; int kind; int floor; int from; int to; char pad34[4]; };
typedef struct ElevatorMsg214470 {
    void* vtable;
    char pad004[0x78 - 4];
    char memberA[0x114 - 0x78];
    char memberB[0x1D0 - 0x114];
} ElevatorMsg214470;
struct Lift214470 { char p[0x70]; int count; char list[8]; Car214470** cars; char p80[0x2E0 - 0x80]; int floors; };
extern "C" {
extern char gGameSystem[];
extern char nMSGGAME_cStopSoundMsg_vtable[];
#if 0 /* merge_units */
void cStopSoundMsg_ctor_cSndFxR_cGOBJP(ElevatorMsg214470* msg, int* floors, Lift214470* self);
#endif /* merge_units */
void cStopSoundMsg_ctor_cSndFxR_cGOBJP(void*, int*, void*); /* merge_units */
namespace mu_func_00214470 { extern "C" void cStopSoundMsg_ctor_cSndFxR_cGOBJP(ElevatorMsg214470* msg, int* floors, Lift214470* self); } /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_cGOBJP mu_func_00214470::cStopSoundMsg_ctor_cSndFxR_cGOBJP /* merge_units */

void* cFileMan_dtor(void* member, short flag);
#if 0 /* merge_units */
Ent214470** std_vector_cGOBJPtr_opIndex(void* list, int i);
#endif /* merge_units */
namespace mu_func_00214470 { extern "C" Ent214470** std_vector_cGOBJPtr_opIndex(void* list, int i); } /* merge_units */
#define std_vector_cGOBJPtr_opIndex mu_func_00214470::std_vector_cGOBJPtr_opIndex /* merge_units */


}
static inline int ObjId214470(Obj214470* o) { return o ? o->id : 0; }
#pragma push
#pragma opt_rotateloops off
#pragma opt_strength_reduction off

extern "C" unsigned char cElevatorGOBJ_ToggleInsideDoors(Lift214470* l)
{
    unsigned char found = 0;
    int i;
#if REGION_KOR
    Msg214470* p;
    Car214470*** pc;
#endif
    Msg214470 m;
    {
        ElevatorMsg214470 msg;
        cStopSoundMsg_ctor_cSndFxR_cGOBJP(&msg, &l->floors, l);
        QueueMessage_cMessageR_cSystemP_int(&msg, gGameSystem, 1);
        msg.vtable = nMSGGAME_cStopSoundMsg_vtable;
        cFileMan_dtor(msg.memberB, -1);
        cFileMan_dtor(msg.memberA, -1);
        cMessage_dtor(&msg, 0);
    }
    for (i = 0; i < l->count; i++) {
        found = 1;
#if REGION_KOR
        pc = &l->cars;
#endif
        Ent214470* e = *std_vector_cGOBJPtr_opIndex(l->list, i); if (e->type == cGameGOBJ_mSubclassId) {
#if REGION_KOR
            if ((*pc)[i]->kind == 2) {
#else
            if (l->cars[i]->kind == 2) {
#endif
#if REGION_KOR
                p = &m;
#else
                Msg214470* p = &m;
#endif
                cMessage_ctor_cMessageNameR(&m, cGOBJTriggerEventMsg_mName);
                m.vtable = cGOBJTriggerEventMsg_vtable;
                m.kind = 0;
                m.floor = 0;
                p->to = ObjId214470(0);
                p->from = ObjId214470(0);
                m.b20 = 1;
#if REGION_KOR
                QueueMessage_cMessageR_cSystemP_int(&m, (*pc)[i], 0);
#else
                QueueMessage_cMessageR_cSystemP_int(&m, l->cars[i], 0);
#endif
                m.vtable = cGOBJTriggerEventMsg_vtable;
                cMessage_dtor(&m, 0);
            }
        }
    }
    return found;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
#undef cStopSoundMsg_ctor_cSndFxR_cGOBJP /* merge_units */
#undef std_vector_cGOBJPtr_opIndex /* merge_units */
static inline void merge_flush_func_00214470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00214470 */

/* merge_units: begin func_00214640 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Ctl_00214640 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual int IsPlayer();
};
struct Obj_00214640 { char pad0[0xC]; int id; char pad10[4]; unsigned char b14; char pad15[0x58 - 0x15]; Ctl_00214640* ctl; };
struct LiftMsg_00214640 { void* vtable; char base[0x1C]; unsigned char b20; char pad21[3]; int kind; int floor; int from; int to; char pad34[4]; };
struct In_00214640 { char pad[0x20]; unsigned char b20; char pad21[3]; unsigned char kind; char pad25[3]; int floor; char pad2C[4]; int id; };
struct In2_00214640 { char pad[0x24]; Obj_00214640* who; int floor; };
struct State_00214640 { int cur; int dir; char pad8[0x18]; int target; char pad24[4]; int busy; };
struct Snd_00214640 { int pad0; void* h; };
struct Lift_00214640 {
    char pad0[0xC]; int id; char pad10[0x128 - 0x10]; State_00214640* state; int queue[5]; int nQueue;
    char pad144[0x790 - 0x144]; Snd_00214640* snd;
};
extern "C" {
extern unsigned char cDME_m_bIsMultiplayer;
extern unsigned char cDME_m_bIsHost;
#if 0 /* merge_units */
extern int cGOBJTriggerEventMsg_mName;
#endif /* merge_units */
extern char cGOBJTriggerEventMsg_mName []; /* merge_units */
#define cGOBJTriggerEventMsg_mName (*(int*)&cGOBJTriggerEventMsg_mName) /* merge_units */


extern int D_004F7E48;
int* cMessage_Name(void* ev);
Obj_00214640* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#if 0 /* merge_units */
void cElevatorGOBJ_SeekFloor(Lift_00214640* l, int floor, unsigned char a2, int a3);
#endif /* merge_units */
struct Lift_00214C90; /* merge_units */
void cElevatorGOBJ_SeekFloor(Lift_00214C90* l, int floor, int a2, int a3); /* merge_units */
namespace mu_func_00214640 { extern "C" void cElevatorGOBJ_SeekFloor(Lift_00214640* l, int floor, unsigned char a2, int a3); } /* merge_units */
#define cElevatorGOBJ_SeekFloor mu_func_00214640::cElevatorGOBJ_SeekFloor /* merge_units */

void cElevatorGOBJ_SetLockState(Lift_00214640* l, int floor, int lock);
int cPathedGOBJ_HandleMessage(Lift_00214640* l, void* ev);
void cNetObj_SendMessage_int_cMessageR_int_int(int target, LiftMsg_00214640* msg, int a, int b);
#if 0 /* merge_units */
void Game_IsMultiplayer_214BC0();
#endif /* merge_units */
int Game_IsMultiplayer_214BC0(void); /* merge_units */
namespace mu_func_00214640 { extern "C" void Game_IsMultiplayer_214BC0(); } /* merge_units */
#define Game_IsMultiplayer_214BC0 mu_func_00214640::Game_IsMultiplayer_214BC0 /* merge_units */

void NetReleaseObjectPrivateOwnership(void* h);
}
static inline int IsAuth_00214640(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }
static inline int ObjId_00214640(Obj_00214640* o) { return o ? o->id : 0; }
static inline unsigned char IsPlayerCtl_00214640(Obj_00214640* o)
{
    unsigned char r = 0;
    Ctl_00214640* c = o->ctl;
    if (c && c->IsPlayer())
        r = 1;
    return r;
}
static inline void Enqueue_00214640(Lift_00214640* l, int floor)
{
    if (l->state->target != floor && floor != -1) {
        unsigned char found;
        int i;
        int* q;
        int n = l->nQueue;
        if (n < 5) {
            found = 0;
            i = 0;
            if (0 < n) {
                q = (int*)l;
                do {
                    if (q[0x12C / 4] == floor) {
                        found = 1;
                        break;
                    }
                    i++;
                    q++;
                } while (i < n);
            }
            if (!found) {
                l->queue[n] = floor;
                l->nQueue++;
            }
        }
    }
}
extern "C" int Lift_Receive(Lift_00214640* l, In_00214640* m)
{
    int floor;
    Obj_00214640* o;
    int id1;
    int id10;
    LiftMsg_00214640 msgB;
    LiftMsg_00214640 msg;
    int t = *cMessage_Name(m);
    if (t == cGOBJTriggerEventMsg_mName) {
        switch (m->kind) {
        case 4:
        case 1:
            if (cDME_m_bIsMultiplayer) {
                unsigned char isPlayer;
                id1 = m->id;
                o = nGobjManager_LookupGOBJ_cObjectIdR(&id1);
                isPlayer = 0;
                if (o->b14 && IsPlayerCtl_00214640(o))
                    isPlayer = 1;
                floor = m->floor;
                if (floor >= 0 && l->state->busy) {
                    Enqueue_00214640(l, floor);
                } else {
                    cElevatorGOBJ_SeekFloor(l, floor, isPlayer, 0);
                    if (floor >= 0)
                        l->state->busy = 1;
                }
                if (IsAuth_00214640()) {
                    m->b20 = 4;
                    QueueMessage_cMessageR_cSystemP_int(m, l, 0);
                }
            } else {
                floor = m->floor;
                if (floor >= 0 && l->state->busy) {
                    Enqueue_00214640(l, floor);
                } else {
                    cElevatorGOBJ_SeekFloor(l, floor, 1, 0);
                    if (floor >= 0)
                        l->state->busy = 1;
                }
            }
            break;
        case 5:
            cElevatorGOBJ_SetLockState(l, m->floor, 1);
            break;
        case 6:
            cElevatorGOBJ_SetLockState(l, m->floor, 0);
            break;
        case 10: {
            id10 = m->id;
            o = nGobjManager_LookupGOBJ_cObjectIdR(&id10);
            if (o) {
                if (o->b14 && IsPlayerCtl_00214640(o)) {
                    cElevatorGOBJ_SeekFloor(l, -1, 1, 0);
                } else {
                    LiftMsg_00214640* p = &msg;
                    int dest;
                    int tid;
                    cMessage_ctor_cMessageNameR(p, &cGOBJTriggerEventMsg_mName);
                    msg.vtable = cGOBJTriggerEventMsg_vtable;
                    msg.kind = 1;
                    msg.floor = -1;
                    p->to = ObjId_00214640(o);
                    p->from = ObjId_00214640(0);
                    tid = l->id;
                    if (cDME_m_bIsMultiplayer) {
                        if (IsPlayerCtl_00214640(o))
                            dest = ((unsigned int)(o->id & 0x7F000000) >> 24) - 1;
                        else
                            dest = -1;
                    } else {
                        dest = 0;
                    }
                    cNetObj_SendMessage_int_cMessageR_int_int(tid, &msg, 0, dest);
                    msg.vtable = cGOBJTriggerEventMsg_vtable;
                    cMessage_dtor(&msg, 0);
                }
            }
            break;
        }
        default:
            return cPathedGOBJ_HandleMessage(l, m);
        }
        return 1;
    }
    t = *cMessage_Name(m);
    if (t == D_004F7E48) {
        if (Game_IsMultiplayer_214BC0 && l->snd && ((In2_00214640*)m)->floor == -0xFF) {
            NetReleaseObjectPrivateOwnership(l->snd->h);
            return 1;
        }
        {
            floor = ((In2_00214640*)m)->floor;
            if (floor != -0xFF) {
                Obj_00214640* who = ((In2_00214640*)m)->who;
                LiftMsg_00214640* p = &msgB;
                cMessage_ctor_cMessageNameR(p, &cGOBJTriggerEventMsg_mName);
                msgB.floor = floor;
                msgB.vtable = cGOBJTriggerEventMsg_vtable;
                msgB.kind = 1;
                p->to = ObjId_00214640(who);
                p->from = ObjId_00214640(0);
                QueueMessage_cMessageR_cSystemP_int(&msgB, l, 0);
                msgB.vtable = cGOBJTriggerEventMsg_vtable;
                cMessage_dtor(&msgB, 0);
            }
        }
        return 1;
    }
    return cPathedGOBJ_HandleMessage(l, m);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGOBJTriggerEventMsg_mName /* merge_units */
#undef cElevatorGOBJ_SeekFloor /* merge_units */
#undef Game_IsMultiplayer_214BC0 /* merge_units */
static inline void merge_flush_func_00214640(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00214640 */

/* merge_units: begin Game_IsMultiplayer_214BC0 */
#pragma push /* merge_units */
/*
 * Matched functions from GameGOBJ.cc (byte-identical with the retail executable).
 */

#include "gobj_types.h"


int Game_IsMultiplayer_214BC0(void) {
    return cDME_m_bIsMultiplayer;
}
static inline void merge_flush_Game_IsMultiplayer_214BC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end Game_IsMultiplayer_214BC0 */

/* merge_units: begin func_00214BD0 */
#pragma push /* merge_units */
/* library prototypes shared by the blocks below (C linkage) */
#include "SFOLobby_helpers.h"
int cMemMan_Deallocate();
int strlen(const char *);

typedef struct E214 { char pad[0xFC]; int n; int* items; char pad2[0x24]; int* f128; } E214;
extern void* g_LocalPlayer;
extern void cPlayer_SetMenuReceiver(void*, E214*);
extern void cPlayer_SetMenuDefault(void*, int);
extern void cPlayer_SetMenuTitle_2(void*, char*);
extern void cPlayer_AddMenuChoice_2(void*, int);
extern void cPlayer_LaunchChooseMenu_2(void*);
extern char* nGlobalization_GetString_charP(char*);
#pragma opt_strength_reduction off
void cElevatorGOBJ_ChooseFloor(E214* e) {
    void* m = g_LocalPlayer;
    int i;
    cPlayer_SetMenuReceiver(m, e);
    cPlayer_SetMenuDefault(m, *e->f128);
    cPlayer_SetMenuTitle_2(m, nGlobalization_GetString_charP("ElevChooseFloor"));
#if REGION_KOR
    i = 0;
    if (0 < e->n) {
        int** pp = &e->items;
        do {
            cPlayer_AddMenuChoice_2(m, (*pp)[i]);
            i++;
        } while (i < e->n);
    }
#else
    for (i = 0; i < e->n; i++) cPlayer_AddMenuChoice_2(m, e->items[i]);
#endif
    cPlayer_LaunchChooseMenu_2(m);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00214BD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00214BD0 */

/* merge_units: begin func_00214C90 */
#pragma push /* merge_units */
typedef struct Obj_00214C90 { char pad[0xC]; int id; } Obj_00214C90;
typedef struct LiftMsg_00214C90 { void* vtable; char base[0x1C]; unsigned char b20; char pad21[3]; int kind; int floor; int from; int to; char pad34[0xC]; } LiftMsg_00214C90;
typedef struct Notice_00214C90 { void* vtable; char base[0x20]; int kind; int arg; char pad2C[4]; } Notice_00214C90;
typedef struct State_00214C90 { int cur; int dir; char pad8[0x18]; int target; } State_00214C90;
typedef struct Snd_00214C90 { int pad0; void* h; } Snd_00214C90;
typedef struct Lift_00214C90 {
    char pad0[0xC]; int id; char pad10[0x10C - 0x10]; int nFloors; int* locked;
    char pad114[0x128 - 0x114]; State_00214C90* state; char pad12C[0x790 - 0x12C]; Snd_00214C90* snd;
} Lift_00214C90;
extern char cElevatorNotice_mName[];
extern char cElevatorNotice_vtable[];
extern void cMessage_ctor_cMessageNameR(void* m, void* type);
extern void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
extern void* cMessage_dtor(void* m, short flags);
#if 0 /* merge_units */
extern void cElevatorGOBJ_ChooseFloor(Lift_00214C90* l);
#endif /* merge_units */




extern void NetRequestObjectPrivateOwnership(void* h);
extern void cElevatorGOBJ_DisableCallboxes(Lift_00214C90* l);
extern unsigned char cElevatorGOBJ_OpenDoors(Lift_00214C90* l);
static inline int IsAuth_00214C90(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }
static inline int ObjId_00214C90(Obj_00214C90* o) { return o ? o->id : 0; }
void cElevatorGOBJ_SeekFloor(Lift_00214C90* l, int floor, int a2, int a3)
{ extern void cElevatorGOBJ_ChooseFloor(Lift_00214C90* l); /* merge_units */
    if (cDME_m_bIsMultiplayer && IsAuth_00214C90()) {
        LiftMsg_00214C90 msg;
        LiftMsg_00214C90* m = &msg;
        cMessage_ctor_cMessageNameR(m, cGOBJTriggerEventMsg_mName);
        msg.floor = floor;
        msg.vtable = cGOBJTriggerEventMsg_vtable;
        msg.kind = 1;
        m->to = ObjId_00214C90((Obj_00214C90*)l);
        m->from = ObjId_00214C90(0);
        msg.b20 = 4;
        QueueMessage_cMessageR_cSystemP_int(&msg, l, 0);
        msg.vtable = cGOBJTriggerEventMsg_vtable;
        cMessage_dtor(&msg, 0);
    }
    if (a2 && floor < 0) {
        if (cDME_m_bIsMultiplayer) {
            if (a3) {
                cElevatorGOBJ_ChooseFloor(l);
            } else {
                Snd_00214C90* s = l->snd;
                if (s)
                    NetRequestObjectPrivateOwnership(s->h);
            }
        } else {
            cElevatorGOBJ_ChooseFloor(l);
        }
    } else if (floor >= 0) {
        unsigned char blocked;
        if (floor >= 0 && floor < l->nFloors)
            blocked = l->locked[floor] != 0;
        else
            blocked = 1;
        if (!blocked) {
            State_00214C90* st;
            l->state->target = floor;
            st = l->state;
            if (st->target > st->cur) {
                Notice_00214C90 n;
                cMessage_ctor_cMessageNameR(&n, cElevatorNotice_mName);
                n.vtable = cElevatorNotice_vtable;
                n.kind = 1;
                n.arg = floor;
                QueueMessage_cMessageR_cSystemP_int(&n, l, 0);
                n.vtable = cElevatorNotice_vtable;
                cMessage_dtor(&n, 0);
                l->state->dir = 1;
                cElevatorGOBJ_DisableCallboxes(l);
            } else if (st->target < st->cur) {
                Notice_00214C90 n;
                cMessage_ctor_cMessageNameR(&n, cElevatorNotice_mName);
                n.vtable = cElevatorNotice_vtable;
                n.kind = 1;
                n.arg = floor;
                QueueMessage_cMessageR_cSystemP_int(&n, l, 0);
                n.vtable = cElevatorNotice_vtable;
                cMessage_dtor(&n, 0);
                l->state->dir = -1;
                cElevatorGOBJ_DisableCallboxes(l);
            } else {
                st->dir = 0;
                cElevatorGOBJ_OpenDoors(l);
            }
        } else {
            Notice_00214C90 n;
            cMessage_ctor_cMessageNameR(&n, cElevatorNotice_mName);
            n.vtable = cElevatorNotice_vtable;
            n.kind = 4;
            n.arg = floor;
            QueueMessage_cMessageR_cSystemP_int(&n, l, 0);
            n.vtable = cElevatorNotice_vtable;
            cMessage_dtor(&n, 0);
        }
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00214C90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00214C90 */

/* merge_units: begin func_00214FA0 */
#pragma push /* merge_units */
typedef struct ElevState { char pad[0x28]; int state; } ElevState;
typedef struct ElevGobj { char pad[0x128]; ElevState* st; } ElevGobj;

extern int cElevatorGOBJ_DoorsAreOpen(ElevGobj* self);
int cElevatorGOBJ_GetState(ElevGobj* self)
{
    if (self->st->state == 1)
        return 1;
    if (cElevatorGOBJ_DoorsAreClosed((int)self) || cElevatorGOBJ_DoorsAreOpen(self))
        return 0;
    return 2;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00214FA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00214FA0 */

/* merge_units: begin func_00215010 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"

extern "C" {
void* cMemMan_Allocate(int, int, char*, int);
extern char D_004A4550[];
}

typedef struct NameVec {
    int unk0;
    int count;
    char** data;
} NameVec;

#if 0 /* merge_units */
extern "C" char** std_vector_charPtr_opIndex_uint(NameVec* v, int i);
#endif /* merge_units */
extern "C" int* std_vector_charPtr_opIndex_uint(PtrVec* v, int i); /* merge_units */
namespace mu_func_00215010 { extern "C" char** std_vector_charPtr_opIndex_uint(NameVec* v, int i); } /* merge_units */
#define std_vector_charPtr_opIndex_uint mu_func_00215010::std_vector_charPtr_opIndex_uint /* merge_units */



typedef struct cElevatorGOBJ_00215010 {
    char pad[0xF8];
    NameVec names;
} cElevatorGOBJ_00215010;

extern "C" void cElevatorGOBJ_SetFloorName(cElevatorGOBJ_00215010* self, int i, char* name) {
    char* p;
    char* q;
    char** slot;
    int n;
    char*** pd;
    if (i >= 0 && i < self->names.count) {
        pd = &self->names.data;
        if ((*pd)[i]) {
            p = *std_vector_charPtr_opIndex_uint(&self->names, i);
            AllocGuard g;
            cMemMan_Deallocate(0, p, D_004A4550, REGION_KSEL(REGION_SEL(0x697, 0x69b), 0x69b));
        }
        slot = &(*pd)[i];
        n = strlen(name) + 1;
        {
            AllocGuard g;
            q = (char*)cMemMan_Allocate(0, n, D_004A4550, REGION_KSEL(REGION_SEL(0x699, 0x69d), 0x69d));
        }
        *slot = q;
        Libc_Strcpy((*pd)[i], name);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_charPtr_opIndex_uint /* merge_units */
static inline void merge_flush_func_00215010(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00215010 */

/* merge_units: begin func_002151B0 */
#pragma push /* merge_units */
/*
 * Matched functions from GameGOBJ.cc (byte-identical with the retail executable).
 */


int* std_vector_charPtr_opIndex_uint(PtrVec* v, int i) {
    return v->data + i;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002151B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002151B0 */

/* merge_units: begin func_002151C0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of Door: only the slots used here are named (vtable offset in comments). */
struct Door {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void Method60(int flag); /* +0x60 */
};

typedef struct cElevatorGOBJ_002151C0 {
    char pad[0x64];
    Door* door; /* +0x64 */
    char pad68[0x2E0 - 0x68];
    int floors; /* +0x2E0 */
} cElevatorGOBJ_002151C0;

/* Elevator notification message built on the stack (0x1D0 bytes); its destructor is inlined. */
typedef struct ElevatorMsg {
    void* vtable;           /* +0x000 */
    char pad004[0x78 - 4];
    char memberA[0x114 - 0x78]; /* +0x078 */
    char memberB[0x1D0 - 0x114]; /* +0x114 */
} ElevatorMsg;
extern char gTargetManager[];
#if 0 /* merge_units */
extern "C" void cStopSoundMsg_ctor_cSndFxR_cGOBJP(ElevatorMsg* msg, int* floors, cElevatorGOBJ_002151C0* self);
#endif /* merge_units */
namespace mu_func_002151C0 { extern "C" void cStopSoundMsg_ctor_cSndFxR_cGOBJP(ElevatorMsg* msg, int* floors, cElevatorGOBJ_002151C0* self); } /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_cGOBJP mu_func_002151C0::cStopSoundMsg_ctor_cSndFxR_cGOBJP /* merge_units */

#if 0 /* merge_units */
extern "C" void QueueMessage_cMessageR_cSystemP_int(ElevatorMsg* msg, void* queue, int flag);
#endif /* merge_units */
namespace mu_func_002151C0 { extern "C" void QueueMessage_cMessageR_cSystemP_int(ElevatorMsg* msg, void* queue, int flag); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_002151C0::QueueMessage_cMessageR_cSystemP_int /* merge_units */


extern "C" void* cFileMan_dtor(void* member, short flag);
extern "C" void* cMessage_dtor(void* msg, short flag);

extern "C" void cTargetManager_RemoveGobj(void* list, cElevatorGOBJ_002151C0* obj);
extern "C" void cGOBJ_NetDeactivate(cElevatorGOBJ_002151C0* self);

/* Lift virtual 0x07: posts an elevator message, notifies the door (virtual +0x60), runs the base handler and unregisters. */
extern "C" void cElevatorGOBJ_NetDeactivate(cElevatorGOBJ_002151C0* self)
{
    ElevatorMsg msg;
    cStopSoundMsg_ctor_cSndFxR_cGOBJP(&msg, &self->floors, self);
    QueueMessage_cMessageR_cSystemP_int(&msg, gGameSystem, 1);
    /* ~ElevatorMsg() */
    msg.vtable = nMSGGAME_cStopSoundMsg_vtable;
    cFileMan_dtor(msg.memberB, -1);
    cFileMan_dtor(msg.memberA, -1);
    cMessage_dtor(&msg, 0);
    if (self->door)
        self->door->Method60(1);
    cGOBJ_NetDeactivate(self);
    cTargetManager_RemoveGobj(gTargetManager, self);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cStopSoundMsg_ctor_cSndFxR_cGOBJP /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_002151C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002151C0 */

/* merge_units: begin func_00215270 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "gobj_v06_update.h"

/* GOBJ virtual 6: notify attached object, update, call slot 47. */
DEFINE_GOBJ_V06_UPDATE(cElevatorGOBJ_NetActivate)
static inline void merge_flush_func_00215270(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00215270 */
