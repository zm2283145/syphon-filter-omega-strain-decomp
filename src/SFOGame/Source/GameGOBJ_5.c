/*
 * SFOGame/Source/GameGOBJ: 25 files, 00215E40-002181C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00215E40 */
#pragma push /* merge_units */
#include "region.h"

#pragma cplusplus on

#include "buf_holder_dtor.h"

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_cGameGOBJPtr_dtor)
static inline void merge_flush_func_00215E40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00215E40 */

/* merge_units: begin func_00215F30 */
#pragma push /* merge_units */
/*
 * Matched functions from GameGOBJ.cc (byte-identical with the retail executable).
 */

#include "gobj_types.h"

Rel* std_vector_cGameGOBJPtr_ctor(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}
static inline void merge_flush_func_00215F30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00215F30 */

/* merge_units: begin func_00215F50 */
#pragma push /* merge_units */
#include "types.h"

/* library prototypes shared by the blocks below (C linkage) */
#if 0 /* merge_units */
int cMemMan_Deallocate();
#endif /* merge_units */



#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
extern char D_004DB040[];
extern char D_004A4550[];
extern unsigned char cDME_m_bIsMultiplayer;
void NetFreeObject(int a);
void** std_vector_charPtr_opIndex_uint(void* v, int i);
void* cFileMan_dtor(void* p, short flag);

void std_vector_cHotboxPtr_dtor(void* p, int flag);
void* std_vector_imp_dtor_13A040(void* p, short flag);
void std_vector_charPtr_dtor_void(void* p, int flag);
#if 0 /* merge_units */
void std_vector_cGameGOBJPtr_dtor(void* p, int flag);
#endif /* merge_units */
namespace mu_func_00215F50 { extern "C" void std_vector_cGameGOBJPtr_dtor(void* p, int flag); } /* merge_units */
#define std_vector_cGameGOBJPtr_dtor mu_func_00215F50::std_vector_cGameGOBJPtr_dtor /* merge_units */


#if 0 /* merge_units */
void* cPathedGOBJ_dtor(void* p, int flag);
#endif /* merge_units */
struct S_00219470; /* merge_units */
S_00219470* cPathedGOBJ_dtor(S_00219470* self, short flag); /* merge_units */
namespace mu_func_00215F50 { extern "C" void* cPathedGOBJ_dtor(void* p, int flag); } /* merge_units */
#define cPathedGOBJ_dtor mu_func_00215F50::cPathedGOBJ_dtor /* merge_units */

void operator_delete(void* p);

}
struct ElevSnd { char pad[0x48]; char a[0xE4 - 0x48]; char b[0x190 - 0xE4]; };
struct ElevHandle { char pad[0xC]; unsigned char c; char padD[0x1C - 0xD]; int h; };
struct cElevatorGOBJ_00215F50 {
    void* vt;
    char pad4[0xD0 - 4];
    void* pD0;
    char padD4[0xE8 - 0xD4];
    char mE8[0x10];
    char mF8[4];
    int nFC;
    void** p100;
    char pad104[4];
    char m108[0x10];
    char m118[0x10];
    ElevHandle* p128;
    char pad12C[0x150 - 0x12C];
    ElevSnd snd[4];
};
#pragma opt_strength_reduction off
static inline void Free_215F50(void* p, int line) { AllocGuard g; cMemMan_Deallocate(0, p, D_004A4550, line); }
static inline void SndDtor(ElevSnd* s) { if (s) { cFileMan_dtor(s->b, -1); cFileMan_dtor(s->a, -1); } }
#if REGION_KOR
/* Korean: the cleared slot is reached through the embedded vector's accessor */
struct VecF8_215F50 { int x0; int count; void** data; };
static inline void**& Data_215F50(VecF8_215F50* v) { return v->data; }
#endif
extern "C" cElevatorGOBJ_00215F50* cElevatorGOBJ_dtor(cElevatorGOBJ_00215F50* self, short flag)
{
    if (self) {
        int i;
        self->vt = D_004DB040;
        if (cDME_m_bIsMultiplayer) {
            ElevHandle* d = self->p128;
            if (d) {
                if (d->c) NetFreeObject(d->h);
                else Free_215F50(d, REGION_KSEL(REGION_SEL(0xCAD, 0xcb1), 0xcb1));
                self->p128 = 0;
            }
        } else {
            if (self->p128) {
                void* t = *(void* volatile*)&self->pD0;
                self->pD0 = 0;
                self->p128 = 0;
            }
        }
#if REGION_KOR
        for (i = 0; i < self->nFC; i++) {
            void* p = *std_vector_charPtr_opIndex_uint(self->mF8, i);
            Free_215F50(p, 0x5D8);
            Data_215F50((VecF8_215F50*)self->mF8)[i] = 0;
        }
#else
        for (i = 0; i < self->nFC; i++) {
            void* p = *std_vector_charPtr_opIndex_uint(self->mF8, i);
            Free_215F50(p, 0x5D8);
            self->p100[i] = 0;
        }
#endif
        SndDtor(&self->snd[3]);
        SndDtor(&self->snd[2]);
        SndDtor(&self->snd[1]);
        SndDtor(&self->snd[0]);
        if (self->m118) std_vector_cHotboxPtr_dtor(self->m118, -1);
        if (self->m108) std_vector_imp_dtor_13A040(self->m108, -1);
        if (self->mF8) std_vector_charPtr_dtor_void(self->mF8, -1);
        if (self->mE8) std_vector_cGameGOBJPtr_dtor(self->mE8, -1);
        cPathedGOBJ_dtor(self, 0);
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef std_vector_cGameGOBJPtr_dtor /* merge_units */
#undef cPathedGOBJ_dtor /* merge_units */
static inline void merge_flush_func_00215F50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00215F50 */

/* merge_units: begin func_00216230 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Vec { float x, y, z, w; };
struct Ctl {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void Update(); /* +0x58 */
    char pad04[0x44];
    float x48;
    char pad4C[4];
    unsigned char dirty;
};
struct Obj {
    char pad00[0x50];
    Ctl* ctl;
    Ctl* GetCtl() { Ctl* c = ctl; if (c->dirty) c->Update(); return c; }
};
struct Src {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36();
    virtual Vec GetPos(); /* +0xE4 */
};
struct cInteractGOBJ {
    char pad00[0x94];
    unsigned char x94;
    char pad95[0x13];
    Src* xA8;
    char padAC[4];
    unsigned char xB0;
    char padB1[3];
    Obj* riders[2];
};
struct Notice { char pad[0x30]; int who; };
static inline float Fabs(float x) { float r; asm { abs.s r, x } return r; }
extern "C" {
#if 0 /* merge_units */
extern Obj* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#endif /* merge_units */
void* nGobjManager_LookupGOBJ_cObjectIdR(int*); /* merge_units */
namespace mu_func_00216230 { extern "C" Obj* nGobjManager_LookupGOBJ_cObjectIdR(int* id); } /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR mu_func_00216230::nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */


#if 0 /* merge_units */
extern int nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(Obj* obj, int action, cInteractGOBJ* target, int arg, float time);
#endif /* merge_units */
int nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(void*, int, void*, int, float); /* merge_units */
namespace mu_func_00216230 { extern "C" int nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(Obj* obj, int action, cInteractGOBJ* target, int arg, float time); } /* merge_units */
#define nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc mu_func_00216230::nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc /* merge_units */


void cInteractGOBJ_HandleBuddyClimb(cInteractGOBJ* self, Notice* msg);
}
void cInteractGOBJ_HandleBuddyClimb(cInteractGOBJ* self, Notice* msg)
{
    int id;
    Obj* o;
    int i;
    float d0;
    float d1;
    if (self->xB0) return;
    id = msg->who;
    o = nGobjManager_LookupGOBJ_cObjectIdR(&id);
    if (self->riders[0] == o) {
        self->riders[0] = 0;
        if (self->x94) {
            nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(o, 0x36, self, 0, -1.0f);
        } else {
            nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(o, 0x32, self, 0, -1.0f);
        }
        self->x94 = 0;
        return;
    }
    for (i = 1; i < 2; i++) {
        if (self->riders[i] == o) return;
    }
    if (self->riders[0] == 0) {
        if (self->xA8 == 0) return;
        float d;
        {
            Ctl* c = o->GetCtl();
            d = self->xA8->GetPos().z - c->x48;
        }
        self->riders[0] = o;
        if (Fabs(d) < 5.0f) {
            self->x94 = 1;
            nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(o, 0x35, self, 0, -1.0f);
            return;
        } else {
            nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(o, 0x31, self, 0, -1.0f);
            return;
        }
    }
    if (self->riders[1]) return;
    {
        Ctl* c = self->riders[0]->GetCtl();
        d0 = self->xA8->GetPos().z - c->x48;
    }
    {
        Ctl* c = o->GetCtl();
        d1 = self->xA8->GetPos().z - c->x48;
    }
    if (Fabs(d0) < 5.0f && Fabs(d1) < 5.0f) return;
    self->xB0 = 1;
    self->riders[1] = o;
    if (Fabs(d1) < 5.0f) {
        nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(o, 0x38, self, 0, -1.0f);
        nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(self->riders[0], 0x37, self, 0, -1.0f);
        return;
    }
    if (self->x94) {
        nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(self->riders[0], 0x38, self, 0, -1.0f);
        nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(o, 0x37, self, 0, -1.0f);
        self->x94 = 0;
        return;
    }
    nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(o, 0x34, self, 0, -1.0f);
    nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(self->riders[0], 0x33, self, 0, -1.0f);
}
/* merge_units: generate this block's code under its own pragmas */
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc /* merge_units */
static inline void merge_flush_func_00216230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00216230 */

/* merge_units: begin func_00216580 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Msg_216580 {
    virtual void Destroy(int f);
    virtual Msg_216580* Clone();
};
struct Obj_216580 { char pad0[0xC]; int id; };
struct Rel_216580 { int a; int n; void** c; };
struct cInteractGOBJ_216580 {
    void* vtable;
    char pad04[0x94];
    Rel_216580 x98;
    unsigned char xA4;
    char padA5[0xB];
    unsigned char xB0;
    char padB1[3];
    Obj_216580* riders[2];
    Msg_216580* xBC;
};
struct In_216580 {
    void* vtable;
    char pad04[0x20];
    unsigned char kind;
    char pad25[7];
    Obj_216580* who;
    int id;
};
struct In2_216580 {
    void* vtable;
    char pad04[0x20];
    int kind;
    char pad28[4];
    Obj_216580* who;
};
struct LiftMsg_216580 { void* vtable; char base[0x1C]; unsigned char b20; char pad21[3]; int kind; int floor; int from; int to; char pad34[0xC]; };
extern "C" {
extern unsigned char cDME_m_bIsHost;
#if 0 /* merge_units */
extern int cGOBJTriggerEventMsg_mName;
#endif /* merge_units */
extern char cGOBJTriggerEventMsg_mName []; /* merge_units */
#define cGOBJTriggerEventMsg_mName (*(int*)&cGOBJTriggerEventMsg_mName) /* merge_units */

extern int nMSGLIB_cCharEventMsg_mName;
extern char cGOBJTriggerEventMsg_vtable[];
int* cMessage_Name(void* ev);
void cMessage_ctor_cMessageNameR(void* m, void* type);
void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
void* cMessage_dtor(void* m, short flags);
#if 0 /* merge_units */
Obj_216580* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
#endif /* merge_units */
namespace mu_func_00216580 { extern "C" Obj_216580* nGobjManager_LookupGOBJ_cObjectIdR(int* id); } /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR mu_func_00216580::nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */



#if 0 /* merge_units */
int nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(Obj_216580* obj, int action, cInteractGOBJ_216580* target, int arg, float time);
#endif /* merge_units */
namespace mu_func_00216580 { extern "C" int nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(Obj_216580* obj, int action, cInteractGOBJ_216580* target, int arg, float time); } /* merge_units */
#define nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc mu_func_00216580::nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc /* merge_units */



#if 0 /* merge_units */
void cInteractGOBJ_HandleBuddyClimb(cInteractGOBJ_216580* self, In_216580* msg);
#endif /* merge_units */
namespace mu_func_00216580 { extern "C" void cInteractGOBJ_HandleBuddyClimb(cInteractGOBJ_216580* self, In_216580* msg); } /* merge_units */
#define cInteractGOBJ_HandleBuddyClimb mu_func_00216580::cInteractGOBJ_HandleBuddyClimb /* merge_units */



void nCAS_StopPerformingAction(Obj_216580* o, int f);
#if 0 /* merge_units */
int cGOBJ_HandleMessage(cInteractGOBJ_216580* self, void* ev);
#endif /* merge_units */
int cGOBJ_HandleMessage(void*, void*); /* merge_units */
namespace mu_func_00216580 { extern "C" int cGOBJ_HandleMessage(cInteractGOBJ_216580* self, void* ev); } /* merge_units */
#define cGOBJ_HandleMessage mu_func_00216580::cGOBJ_HandleMessage /* merge_units */

}
#if REGION_KOR
/* Korean: the element accessor reads the array's data pointer through a reference; the address of the pointer is hoisted out of the loop. */
static inline void**& Data_216580(Rel_216580* r) { return r->c; }
static inline void* At_216580(Rel_216580* r, unsigned int i) { return Data_216580(r)[i]; }
#else
static inline void* At_216580(Rel_216580* r, unsigned int i) { return r->c[i]; }
#endif
static inline int IsAuth_216580(void) { return cDME_m_bIsMultiplayer ? cDME_m_bIsHost : 1; }
static inline int ObjId_216580(Obj_216580* o) { return o ? o->id : 0; }
static inline void Free_216580(Msg_216580* p, int line)
{
    AllocGuard g;
    p->Destroy(-1);
    cMemMan_Deallocate(0, p, D_004A4550, line);
}
extern "C" int cInteractGOBJ_HandleMessage(cInteractGOBJ_216580* self, In_216580* m)
{
    int t = *cMessage_Name(m);
    if (t == cGOBJTriggerEventMsg_mName) {
        if (!self->xBC) {
            int id = m->id;
            Obj_216580* o = nGobjManager_LookupGOBJ_cObjectIdR(&id);
            int k = m->kind;
            if (o) {
                switch (k) {
                case 7:
                    cInteractGOBJ_HandleBuddyClimb(self, m);
                    break;
                case 3:
                case 2:
                    break;
                default:
                    nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc(o, 0x25, self, 0, -1.0f);
                    self->xBC = ((Msg_216580*)m)->Clone();
                    break;
                }
            }
        }
        return 1;
    }
    t = *cMessage_Name(m);
    if (t == nMSGLIB_cCharEventMsg_mName) {
        In2_216580* m2 = (In2_216580*)m;
        switch (m2->kind) {
        case 14:
            if (self->xBC) {
                int i;
                for (i = 0; i < self->x98.n; i++)
                    QueueMessage_cMessageR_cSystemP_int(self->xBC, At_216580(&self->x98, i), 0);
                Free_216580(self->xBC, 0x4ED);
                self->xBC = 0;
            }
            break;
        case 13: {
            Obj_216580* who;
            int i;
            if (self->xBC) {
                Free_216580(self->xBC, 0x4F7);
                self->xBC = 0;
            }
            who = m2->who;
            self->xB0 = 0;
            for (i = 0; i < 2; i++) {
                Obj_216580* r = self->riders[i];
                if (r && r != who)
                    nCAS_StopPerformingAction(r, 1);
                self->riders[i] = 0;
            }
            if (IsAuth_216580()) {
                LiftMsg_216580 msg;
                Obj_216580* w = m2->who;
                LiftMsg_216580* p = &msg;
                cMessage_ctor_cMessageNameR(p, &cGOBJTriggerEventMsg_mName);
                msg.floor = 0;
                msg.vtable = cGOBJTriggerEventMsg_vtable;
                msg.kind = 3;
                p->to = ObjId_216580(w);
                p->from = ObjId_216580(0);
                msg.b20 = 1;
                QueueMessage_cMessageR_cSystemP_int(&msg, self, 0);
                msg.vtable = cGOBJTriggerEventMsg_vtable;
                cMessage_dtor(&msg, 0);
            }
            break;
        }
        case 15: {
            Obj_216580* who;
            unsigned char any;
            int i;
            if (self->xBC) {
                Free_216580(self->xBC, 0x526);
                self->xBC = 0;
            }
            who = m2->who;
            any = 0;
            for (i = 0; i < 2; i++) {
                Obj_216580* r = self->riders[i];
                if (r == who)
                    self->riders[i] = 0;
                else if (r)
                    any = 1;
            }
            if (!any)
                self->xB0 = 0;
            if (IsAuth_216580()) {
                LiftMsg_216580 msg;
                Obj_216580* w = m2->who;
                LiftMsg_216580* p = &msg;
                cMessage_ctor_cMessageNameR(p, &cGOBJTriggerEventMsg_mName);
                msg.floor = 0;
                msg.vtable = cGOBJTriggerEventMsg_vtable;
                msg.kind = 2;
                p->to = ObjId_216580(w);
                p->from = ObjId_216580(0);
                msg.b20 = 1;
                QueueMessage_cMessageR_cSystemP_int(&msg, self, 0);
                msg.vtable = cGOBJTriggerEventMsg_vtable;
                cMessage_dtor(&msg, 0);
            }
            break;
        }
        }
        return 1;
    }
    return cGOBJ_HandleMessage(self, m);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGOBJTriggerEventMsg_mName /* merge_units */
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef nCAS_PerformAction_WithObject_cSystemP_eAction_cGOBJP_float_etc /* merge_units */
#undef cInteractGOBJ_HandleBuddyClimb /* merge_units */
#undef cGOBJ_HandleMessage /* merge_units */
static inline void merge_flush_func_00216580(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00216580 */

/* merge_units: begin func_00216AE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma opt_strength_reduction off
struct Obj_00216AE0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F();
    virtual void v40(); virtual void v41();
    virtual void Activate(int on); /* +0x110 */
    char pad[0x64];
    int x68;
};
struct Rel_00216AE0 { int a; int b; Obj_00216AE0** c; Obj_00216AE0*& at(int i) { return c[i]; } };
struct RelFlag_00216AE0 { Rel_00216AE0 rel; unsigned char flag; };
struct cInteractGOBJ_00216AE0 {
    void* vtable;
    char pad04[0x64];
    int x68;
    char pad6C[4];
    int x70;
    Rel_00216AE0 x74;
    char pad80[0x14];
    unsigned char x94;
    char pad95[3];
    RelFlag_00216AE0 x98;
    Obj_00216AE0* xA8;
    Obj_00216AE0* xAC;
    unsigned char xB0;
    char padB1[3];
    int xB4;
    int xB8;
    int xBC;
};
extern "C" {
#if 0 /* merge_units */
extern void cGameGOBJ_ctor(cInteractGOBJ_00216AE0* self, void* a1, void* a2, int kind);
#endif /* merge_units */
void cGameGOBJ_ctor(void*, void*, void*, int); /* merge_units */
namespace mu_func_00216AE0 { extern "C" void cGameGOBJ_ctor(cInteractGOBJ_00216AE0* self, void* a1, void* a2, int kind); } /* merge_units */
#define cGameGOBJ_ctor mu_func_00216AE0::cGameGOBJ_ctor /* merge_units */

#if 0 /* merge_units */
extern Rel_00216AE0* std_vector_cGameGOBJPtr_ctor(Rel_00216AE0* r);
#endif /* merge_units */
namespace mu_func_00216AE0 { extern "C" Rel_00216AE0* std_vector_cGameGOBJPtr_ctor(Rel_00216AE0* r); } /* merge_units */
#define std_vector_cGameGOBJPtr_ctor mu_func_00216AE0::std_vector_cGameGOBJPtr_ctor /* merge_units */


#if 0 /* merge_units */
extern void std_vector_pod_int_resize(Rel_00216AE0* v, int n, int* fill);
#endif /* merge_units */
void std_vector_pod_int_resize(void*, int, void*); /* merge_units */
namespace mu_func_00216AE0 { extern "C" void std_vector_pod_int_resize(Rel_00216AE0* v, int n, int* fill); } /* merge_units */
#define std_vector_pod_int_resize mu_func_00216AE0::std_vector_pod_int_resize /* merge_units */

extern char cInteractGOBJ_vtable[];
cInteractGOBJ_00216AE0* cInteractGOBJ_ctor(cInteractGOBJ_00216AE0* self, void* a1, void* a2);
}
cInteractGOBJ_00216AE0* cInteractGOBJ_ctor(cInteractGOBJ_00216AE0* self, void* a1, void* a2)
{
    int i;
    cGameGOBJ_ctor(self, a1, a2, 5);
    self->vtable = cInteractGOBJ_vtable;
    {
        RelFlag_00216AE0* rf = &self->x98;
        std_vector_cGameGOBJPtr_ctor(&rf->rel);
        rf->flag = 1;
    }
    if (self->x70) {
        {
            int fill = 0;
            std_vector_pod_int_resize(&self->x98.rel, self->x70 - 2, &fill);
        }
        self->xA8 = self->x74.at(self->x70 - 2);
        self->xAC = self->x74.at(self->x70 - 1);
        self->x70 -= 2;
        for (i = 0; i < self->x70; i++) {
            self->x98.rel.c[i] = self->x74.c[i];
            self->x98.rel.c[i]->Activate(0);
            if (self->x98.rel.c[i]->x68 == 3) {
                self->x68 = 7;
            }
        }
        {
            int fill = 0;
            std_vector_pod_int_resize(&self->x74, 0, &fill);
        }
        self->x70 = 0;
    }
    self->xBC = 0;
    self->xB0 = 0;
    self->x94 = 0;
    self->xB4 = 0;
    self->xB8 = 0;
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGameGOBJ_ctor /* merge_units */
#undef std_vector_cGameGOBJPtr_ctor /* merge_units */
#undef std_vector_pod_int_resize /* merge_units */
static inline void merge_flush_func_00216AE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00216AE0 */

/* merge_units: begin func_00216C50 */
#pragma push /* merge_units */
/* Sets the word at +0x6C. */
void cGameGOBJ_SetParent(char* self, int value) {
    *(int*)(self + 0x6C) = value;
}
static inline void merge_flush_func_00216C50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00216C50 */

/* merge_units: begin func_00216C60 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vslot_pad.h"
#include "sound_event.h"
#pragma inline_depth(8)
#pragma opt_propagation off

struct Qt { float x, y, z, w; } __attribute__((aligned(16)));

struct V {
    float x, y, z, w;
    V() {}
    /* empty asm barrier: keeps a dead zero register (retail daddu v0,zero,zero after the copy) */
    V(const V& o) { const __int128* s = (const __int128*)&o; __int128* d = (__int128*)this; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; int z = 0; __asm__ volatile("" : "+r"(z)); }
    V& operator=(const V& o) { __int128* d = (__int128*)this; const __int128* s = (const __int128*)&o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; return *this; }
    V operator*(float k) const { V r; V* rp = &r; const V* tp = this; __int128 t = 0; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%1); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%2); .set reorder" : "+r"(t) : "r"(tp), "r"(rp), "f"(k) : "memory"); return r; }
    V& operator-=(const V& o) { V* tp = this; const V* op = &o; __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(tp), "r"(op) : "memory"); return *this; }
    V& operator+=(const V& o) { V* d = this; V* a = this; const V* b = &o; __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%2)" : : "r"(a), "r"(b), "r"(d) : "memory"); return *this; }
} __attribute__((aligned(16)));

static inline void CopyM(void* dd, const void* ss) { void* d = dd; __int128 qa, qb; const void* s = ss; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
struct M {
    V r0, r1, r2, r3;
    M() {}
    M(const M& o) { CopyM(this, &o); }
    M(const Qt& q)
    {
        M* m = this;
        const Qt* qp = &q;
        __asm__ volatile(
            "lqc2 $vf1, 0x0(%1); vadd.xyzw $vf2, $vf1, $vf1; vaddw.xyz $vf3, $vf0, $vf0w; vmulx.w $vf8, $vf0, $vf0x; vmulx.w $vf9, $vf0, $vf0x;"
            "vmuly.xyzw $vf5, $vf1, $vf2y; vmulz.xyzw $vf6, $vf1, $vf2z; vmulx.xyzw $vf4, $vf1, $vf2x; vmulx.w $vf10, $vf0, $vf0x;"
            "vsubay.x $ACC, $vf3, $vf5y; vmsubz.x $vf8, $vf3, $vf6z; vsubw.x $vf9, $vf5, $vf6w; vaddw.x $vf10, $vf6, $vf5w;"
            "vaddw.y $vf8, $vf4, $vf6w; vsubax.y $ACC, $vf3, $vf4x; vmsubz.y $vf9, $vf3, $vf6z; vsubw.y $vf10, $vf6, $vf4w;"
            "vsubw.z $vf8, $vf4, $vf5w; vaddw.z $vf9, $vf5, $vf4w; vsubax.z $ACC, $vf3, $vf4x; vmsuby.z $vf10, $vf3, $vf5y;"
            "sqc2 $vf0, 0x30(%0); sqc2 $vf8, 0x0(%0); sqc2 $vf9, 0x10(%0); sqc2 $vf10, 0x20(%0)"
            : : "r"(m), "r"(qp) : "memory");
    }
    float* f() { return (float*)this; }
    const float* f() const { return (const float*)this; }
};

struct Plc : M {
    Plc(const M& m, const V& pos)
    {
        r0.x = m.r0.x; r0.y = m.r0.y; r0.z = m.r0.z;
        r1.x = m.r1.x; r1.y = m.r1.y; r1.z = m.r1.z;
        r2.x = m.r2.x; r2.y = m.r2.y; r2.z = m.r2.z;
        r0.w = m.r0.w; r1.w = m.r1.w; r2.w = m.r2.w;
        r3 = pos;
    }
};

static inline M MMul(M& a, M& b) { M r; M* rp = &r; M* bp = &b; M* ap = &a; __asm__ volatile("lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); lqc2 $vf8, 0x0(%2); lqc2 $vf9, 0x10(%2); lqc2 $vf10, 0x20(%2); lqc2 $vf11, 0x30(%2); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; vmulax.xyzw $ACC, $vf4, $vf9x; vmadday.xyzw $ACC, $vf5, $vf9y; vmaddaz.xyzw $ACC, $vf6, $vf9z; vmaddw.xyzw $vf13, $vf7, $vf9w; vmulax.xyzw $ACC, $vf4, $vf10x; vmadday.xyzw $ACC, $vf5, $vf10y; vmaddaz.xyzw $ACC, $vf6, $vf10z; vmaddw.xyzw $vf14, $vf7, $vf10w; vmulax.xyzw $ACC, $vf4, $vf11x; vmadday.xyzw $ACC, $vf5, $vf11y; vmaddaz.xyzw $ACC, $vf6, $vf11z; vmaddw.xyzw $vf15, $vf7, $vf11w; sqc2 $vf12, 0x0(%0); sqc2 $vf13, 0x10(%0); sqc2 $vf14, 0x20(%0); sqc2 $vf15, 0x30(%0)" : : "r"(rp), "r"(ap), "r"(bp) : "memory"); return r; }

struct Src_00216C60 {
    VPAD16(a) VPAD4(b)
    virtual void Refresh();
    char pad4[0xC];
    M xform;
    unsigned char dirty;
    M* Xform() { if (dirty) Refresh(); return &xform; }
};

struct Kid { char pad0[0x49]; unsigned char type; };
struct Cursor { int cur; int dir; };
struct Arr { int a; int n; int c; int d; int Size() { return n; } };

struct PathObj {
    VPAD32(a) VPAD2(b) VPAD1(c)
    virtual void SetPlacementI(M* p);
    VPAD4(d) VPAD1(e)
    virtual void SetPlacement(M* p);
    char pad4[0x4C];
    Src_00216C60* src;
    char pad54[0x1C];
    int nKids;
    char pad74[8];
    Kid** kids;
    char pad80[0x18];
    int nPts;
    char pad9C[8];
    Arr rots;
    Arr segs;
    float delay;
    float wait;
    int stopAt;
    Cursor* cur;
    float speed;
    int mode;
    unsigned char done;
    char padDD[3];
    float t;
    void* snd;
};

extern "C" {
extern char gGameSystem[];
extern char D_004DAE30[];
#if 0 /* merge_units */
extern char cGOBJTriggerEventMsg_mName[];
#endif /* merge_units */
#define cGOBJTriggerEventMsg_mName (*(char (*)[])&cGOBJTriggerEventMsg_mName) /* merge_units */



extern char cPathedNotice_mName[];
extern void* const cPathedNotice_vtable[];
#if 0 /* merge_units */
void cGOBJ_NextFrame(PathObj* o, float dt);
#endif /* merge_units */
void cGOBJ_NextFrame(void*, float); /* merge_units */
namespace mu_func_00216C60 { extern "C" void cGOBJ_NextFrame(PathObj* o, float dt); } /* merge_units */
#define cGOBJ_NextFrame mu_func_00216C60::cGOBJ_NextFrame /* merge_units */

#if 0 /* merge_units */
void PathObj_GetPoint(PathObj* o, V* out, int i);
#endif /* merge_units */
struct PathObj_00218EA0; /* merge_units */
struct V_00218EA0; /* merge_units */
void PathObj_GetPoint(PathObj_00218EA0* self, V_00218EA0* out, int idx); /* merge_units */
namespace mu_func_00216C60 { extern "C" void PathObj_GetPoint(PathObj* o, V* out, int i); } /* merge_units */
#define PathObj_GetPoint mu_func_00216C60::PathObj_GetPoint /* merge_units */

#if 0 /* merge_units */
void cMatrix_Copy_InvertRotTrans(M* out, M* in);
#endif /* merge_units */
void cMatrix_Copy_InvertRotTrans(void*, void*); /* merge_units */
namespace mu_func_00216C60 { extern "C" void cMatrix_Copy_InvertRotTrans(M* out, M* in); } /* merge_units */
#define cMatrix_Copy_InvertRotTrans mu_func_00216C60::cMatrix_Copy_InvertRotTrans /* merge_units */

#if 0 /* merge_units */
Qt* std_vector_cQuaternion_opIndex_uint(Arr* v, int i);
#endif /* merge_units */
Elem16* std_vector_cQuaternion_opIndex_uint(Elem16Vec* v, int i); /* merge_units */
namespace mu_func_00216C60 { extern "C" Qt* std_vector_cQuaternion_opIndex_uint(Arr* v, int i); } /* merge_units */
#define std_vector_cQuaternion_opIndex_uint mu_func_00216C60::std_vector_cQuaternion_opIndex_uint /* merge_units */

#if 0 /* merge_units */
int cArray_cQuaternion_Size(Arr* v);
#endif /* merge_units */
int cArray_cQuaternion_Size(Elem16Vec* v); /* merge_units */
namespace mu_func_00216C60 { extern "C" int cArray_cQuaternion_Size(Arr* v); } /* merge_units */
#define cArray_cQuaternion_Size mu_func_00216C60::cArray_cQuaternion_Size /* merge_units */

#if 0 /* merge_units */
float* SegVec_opIndex_2181E0(Arr* v, int i);
#endif /* merge_units */
int* SegVec_opIndex_2181E0(PtrVec* v, int i); /* merge_units */
namespace mu_func_00216C60 { extern "C" float* SegVec_opIndex_2181E0(Arr* v, int i); } /* merge_units */
#define SegVec_opIndex_2181E0 mu_func_00216C60::SegVec_opIndex_2181E0 /* merge_units */

#if 0 /* merge_units */
int SegVec_Size_2181F0(Arr* v);
#endif /* merge_units */
int SegVec_Size_2181F0(PtrVec* v); /* merge_units */
namespace mu_func_00216C60 { extern "C" int SegVec_Size_2181F0(Arr* v); } /* merge_units */
#define SegVec_Size_2181F0 mu_func_00216C60::SegVec_Size_2181F0 /* merge_units */

#if 0 /* merge_units */
void cPathedGOBJ_TransformAttached(PathObj* o, M m, int f);
#endif /* merge_units */
struct PathObj_00218200; /* merge_units */
struct M_00218200; /* merge_units */
void cPathedGOBJ_TransformAttached(PathObj_00218200* self, M_00218200 m, int msg); /* merge_units */
namespace mu_func_00216C60 { extern "C" void cPathedGOBJ_TransformAttached(PathObj* o, M m, int f); } /* merge_units */
#define cPathedGOBJ_TransformAttached mu_func_00216C60::cPathedGOBJ_TransformAttached /* merge_units */

#if 0 /* merge_units */
M cPathedGOBJ_GetAdjustedRot(PathObj* o, int a, int b, float t);
#endif /* merge_units */
struct cMatrix; /* merge_units */
struct cPathedGOBJ; /* merge_units */
cMatrix cPathedGOBJ_GetAdjustedRot(cPathedGOBJ* self, int fromPoint, int toPoint, float currFraction); /* merge_units */
namespace mu_func_00216C60 { extern "C" M cPathedGOBJ_GetAdjustedRot(PathObj* o, int a, int b, float t); } /* merge_units */
#define cPathedGOBJ_GetAdjustedRot mu_func_00216C60::cPathedGOBJ_GetAdjustedRot /* merge_units */

}

static inline int ObjId(Kid* o) { return o ? *(int*)((char*)o + 0xC) : 0; }

struct LiftMsg {
    CMSG_HEADER;
    int mkind;
    int floor;
    int from;
    int to;
    char pad34[4];
    LiftMsg(int k, int f)
    {
        LiftMsg* p = this;
        cMessage_ctor_cMessageNameR(p, cGOBJTriggerEventMsg_mName);
        p->vtable = cGOBJTriggerEventMsg_vtable;
        p->mkind = k;
        p->floor = f;
        p->to = ObjId(0);
        p->from = ObjId(0);
    }
    void Send(void* to) { QueueMessage_cMessageR_cSystemP_int(this, to, 0); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~LiftMsg() { vtable = cGOBJTriggerEventMsg_vtable; cMessage_dtor(this, 0); }
};

struct Notice_00216C60 {
    CMSG_HEADER;
    int nkind;
    int arg;
    char pad2C[4];
    Notice_00216C60(int k, int a) { Notice_00216C60* p = this; cMessage_ctor_cMessageNameR(p, cPathedNotice_mName); p->vtable = ((char*)cPathedNotice_vtable); p->nkind = k; p->arg = a; }
    Notice_00216C60(Cursor* c) { Notice_00216C60* p = this; int a = c->cur; cMessage_ctor_cMessageNameR(p, cPathedNotice_mName); p->vtable = ((char*)cPathedNotice_vtable); p->nkind = 0; p->arg = a; }
    void Send(void* to) { QueueMessage_cMessageR_cSystemP_int(this, to, 0); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~Notice_00216C60() { vtable = ((char*)cPathedNotice_vtable); cMessage_dtor(this, 0); }
};

static inline void Notify(PathObj* o, int kind, int arg) { Notice_00216C60 n(o->cur); n.Send(o); }

static inline int Clamp0(int i) { if (i < 0) i = 0; return i; }
static inline Qt* RotAt(PathObj* o, int idx)
{
    int i = Clamp0(idx);
    Qt* q;
    if (i < cArray_cQuaternion_Size(&o->rots)) q = std_vector_cQuaternion_opIndex_uint(&o->rots, i);
    else q = std_vector_cQuaternion_opIndex_uint(&o->rots, cArray_cQuaternion_Size(&o->rots) - 1);
    return q;
}
static inline float* SegAt(PathObj* o, int idx)
{
    int i = Clamp0(idx);
    float* q;
    if (i < SegVec_Size_2181F0(&o->segs)) q = SegVec_opIndex_2181E0(&o->segs, i);
    else q = SegVec_opIndex_2181E0(&o->segs, SegVec_Size_2181F0(&o->segs) - 1);
    return q;
}

extern "C" void cPathedGOBJ_NextFrame(PathObj* self, float dt)
{
    if (self->done || !self->nPts) {
        cGOBJ_NextFrame(self, dt);
        return;
    }
    if (self->wait > 0.0f) {
        self->wait -= dt;
        if (self->wait > 0.0f) return;
        if (self->snd) {
            SoundEventP ev;
            cPlaySoundMsg_ctor_cSndFxR(&ev, self->snd, self);
            ev.kind = 1;
            QueueMessage_cMessageR_cSystemP_int(&ev, gGameSystem, 1);
            ev.vtable = D_004DAE30;
            cFileMan_dtor(&ev.req.b, -1);
            cFileMan_dtor(&ev.req.a, -1);
            cMessage_dtor(&ev, 0);
        }
        for (int i = 0; i < self->nKids; i++) {
            if (self->kids[i]->type == 0xB) LiftMsg(0, 0).Send(self->kids[i]);
        }
    }
    float seg;
    if (self->cur->dir == 1) {
        seg = *SegAt(self, self->cur->cur);
    } else {
        if (self->cur->cur == -1) self->cur->cur = 0;
        if (self->cur->dir == -1 && self->cur->cur == 0) self->cur->dir = 0;
        if (self->cur->cur == self->segs.Size() && self->cur->dir == 1) self->cur->dir = 0;
        if (self->cur->cur >= self->segs.Size()) self->cur->cur = self->segs.Size() - 1;
        seg = *SegAt(self, self->cur->cur + self->cur->dir);
    }
    self->t += self->speed * dt / seg;
    if (self->t > 1.0f) self->t = 1.0f;
    V p0;
    PathObj_GetPoint(self, &p0, self->cur->cur);
    V p1;
    PathObj_GetPoint(self, &p1, self->cur->cur + self->cur->dir);
    p1 -= p0;
    V delta = p1 * self->t;
    if (self->t == 1.0f) {
        self->cur->cur += self->cur->dir;
        Notice_00216C60(2, self->cur->cur).Send(self);
        if (self->cur->cur == self->stopAt) {
            M inv;
            cMatrix_Copy_InvertRotTrans(&inv, self->src->Xform());
            V pt;
            PathObj_GetPoint(self, &pt, self->stopAt);
            Plc p(M(*RotAt(self, self->stopAt)), pt);
            self->SetPlacement(&p);
            cPathedGOBJ_TransformAttached(self, MMul(p, inv), 1);
            self->done = 1;
            Notify(self, 0, self->cur->cur);
            self->stopAt = -1;
            self->t = 0.0f;
        } else {
            self->t = 0.0f;
            int c = self->cur->cur;
            c = (c < self->rots.Size()) ? c : self->rots.Size() - 1;
            switch (self->mode) {
            case 1:
                if (self->cur->cur >= self->nPts - 1) {
                    self->done = 1;
                    Notify(self, 0, self->cur->cur);
                    self->wait = 0.0f;
                    self->cur->dir = -1;
                    self->cur->cur = self->nPts - 1;
                    M inv;
                    cMatrix_Copy_InvertRotTrans(&inv, self->src->Xform());
                    V pt;
                    PathObj_GetPoint(self, &pt, self->cur->cur);
                    Plc p(M(*RotAt(self, c)), pt);
                    self->SetPlacement(&p);
                    cPathedGOBJ_TransformAttached(self, MMul(p, inv), 1);
                } else if (self->cur->cur <= 0) {
                    M inv;
                    cMatrix_Copy_InvertRotTrans(&inv, self->src->Xform());
                    V pt;
                    PathObj_GetPoint(self, &pt, 0);
                    Plc p(M(*RotAt(self, 0)), pt);
                    self->SetPlacement(&p);
                    cPathedGOBJ_TransformAttached(self, MMul(p, inv), 1);
                    self->done = 1;
                    Notify(self, 0, self->cur->cur);
                    self->wait = 0.0f;
                    self->cur->dir = 1;
                    self->cur->cur = 0;
                }
                break;
            case 2:
                if (self->cur->cur >= self->nPts - 1) {
                    self->cur->cur = 0;
                    self->wait = self->delay;
                    M inv;
                    cMatrix_Copy_InvertRotTrans(&inv, self->src->Xform());
                    V pt;
                    PathObj_GetPoint(self, &pt, self->cur->cur);
                    Plc p(M(*RotAt(self, c)), pt);
                    self->SetPlacement(&p);
                    cPathedGOBJ_TransformAttached(self, MMul(p, inv), 1);
                }
                break;
            case 3:
                if (self->cur->cur >= self->nPts - 1) {
                    self->wait = self->delay;
                    self->cur->dir = -1;
                    self->cur->cur = self->nPts - 1;
                } else if (self->cur->cur <= 0) {
                    V pt;
                    PathObj_GetPoint(self, &pt, 0);
                    M p(*RotAt(self, 0));
                    p.r3 = pt;
                    self->SetPlacement(&p);
                    self->done = 1;
                    Notify(self, 0, self->cur->cur);
                    self->t = 1.0f;
                    self->wait = 0.0f;
                    self->cur->dir = 1;
                    self->cur->cur = 0;
                }
                break;
            case 4: {
                M inv;
                cMatrix_Copy_InvertRotTrans(&inv, self->src->Xform());
                V pt;
                PathObj_GetPoint(self, &pt, self->cur->cur);
                Plc p(M(*RotAt(self, c)), pt);
                self->SetPlacement(&p);
                cPathedGOBJ_TransformAttached(self, MMul(p, inv), 1);
                self->done = 1;
                Notify(self, 0, self->cur->cur);
                self->t = 1.0f;
                break;
            }
            }
        }
    } else {
        int next = self->cur->cur + self->cur->dir;
        V pt;
        PathObj_GetPoint(self, &pt, self->cur->cur);
        pt += delta;
        M inv;
        cMatrix_Copy_InvertRotTrans(&inv, self->src->Xform());
        Plc p(cPathedGOBJ_GetAdjustedRot(self, next, self->cur->cur, self->t), pt);
        self->SetPlacementI(&p);
        cPathedGOBJ_TransformAttached(self, MMul(p, inv), 0);
    }
    cGOBJ_NextFrame(self, dt);
}
#undef cGOBJTriggerEventMsg_mName /* merge_units */
#undef cGOBJ_NextFrame /* merge_units */
#undef PathObj_GetPoint /* merge_units */
#undef cMatrix_Copy_InvertRotTrans /* merge_units */
#undef std_vector_cQuaternion_opIndex_uint /* merge_units */
#undef cArray_cQuaternion_Size /* merge_units */
#undef SegVec_opIndex_2181E0 /* merge_units */
#undef SegVec_Size_2181F0 /* merge_units */
#undef cPathedGOBJ_TransformAttached /* merge_units */
#undef cPathedGOBJ_GetAdjustedRot /* merge_units */
static inline void merge_flush_func_00216C60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00216C60 */

/* merge_units: begin std_vector_cQuaternion_opIndex_uint */
#pragma push /* merge_units */
Elem16* std_vector_cQuaternion_opIndex_uint(Elem16Vec* v, int i) {
    return &v->data[i];
}

int cArray_cQuaternion_Size(Elem16Vec* v) {
    return v->count;
}

int* SegVec_opIndex_2181E0(PtrVec* v, int i) {
    return v->data + i;
}

int SegVec_Size_2181F0(PtrVec* v) {
    return v->count;
}
static inline void merge_flush_std_vector_cQuaternion_opIndex_uint(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_cQuaternion_opIndex_uint */

/* merge_units: begin func_00218200 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "cmessage.h"
#pragma inline_depth(8)
/* cPathedGOBJ_TransformAttached: pass the path object's new placement on to the
 * attached objects (teleport message or direct set; dead handles are erased)
 * and to the child sources (their transform times the new placement). */
struct V_00218200 {
    float x, y, z, w;
    V_00218200() {}
} __attribute__((aligned(16)));

/* lq/sq: 128-bit quadword moves have no C equivalent (asm). */

struct M_00218200 {
    V_00218200 r0, r1, r2, r3;
    M_00218200() {}
    M_00218200(const M_00218200& o) { CopyM(this, &o); }
};
static inline M_00218200 MMul_00218200(M_00218200& a, M_00218200& b) { M_00218200 r; M_00218200* rp = &r; M_00218200* bp = (M_00218200*)&b; M_00218200* ap = &a; __asm__ volatile("lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); lqc2 $vf8, 0x0(%2); lqc2 $vf9, 0x10(%2); lqc2 $vf10, 0x20(%2); lqc2 $vf11, 0x30(%2); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; vmulax.xyzw $ACC, $vf4, $vf9x; vmadday.xyzw $ACC, $vf5, $vf9y; vmaddaz.xyzw $ACC, $vf6, $vf9z; vmaddw.xyzw $vf13, $vf7, $vf9w; vmulax.xyzw $ACC, $vf4, $vf10x; vmadday.xyzw $ACC, $vf5, $vf10y; vmaddaz.xyzw $ACC, $vf6, $vf10z; vmaddw.xyzw $vf14, $vf7, $vf10w; vmulax.xyzw $ACC, $vf4, $vf11x; vmadday.xyzw $ACC, $vf5, $vf11y; vmaddaz.xyzw $ACC, $vf6, $vf11z; vmaddw.xyzw $vf15, $vf7, $vf11w; sqc2 $vf12, 0x0(%0); sqc2 $vf13, 0x10(%0); sqc2 $vf14, 0x20(%0); sqc2 $vf15, 0x30(%0)" : : "r"(rp), "r"(ap), "r"(bp) : "memory"); return r; }

struct PSrc {
    VPAD16(a) VPAD4(b)
    virtual void Refresh();
    char pad4[0xC];
    M_00218200 xform;
    unsigned char dirty;
    M_00218200* Xform() { if (dirty) Refresh(); return &xform; }
};
struct PMover {
    VPAD32(a) VPAD2(b) VPAD1(c)
    virtual void SetPlacement(M_00218200* p);
    VPAD4(d)
    virtual void SetPosition(V_00218200* p);
    char p04[0xC - 4]; int id;
};
struct PKid { char pad0[0x50]; PSrc* src; };
struct PHandle { PMover* object; int id; };
struct PHVec { int unk0; int count; PHandle* data; };
struct PathObj_00218200 {
    char pad0[0x70];
    int nKids;
    PtrVec kidv;
    char pad80[0x84 - 0x80];
    PHVec hv;
};
struct PTeleMsg {
    CMSG_HEADER;
    signed char mode; char pad25[0xB];
    M_00218200 matrix;
};
extern "C" {
extern char nMSGLIB_cMoveMsg_Template_1_mName[];
extern char nMSGLIB_cMoveMsg_Template_1_vtable[];
void* cMatrix_GetUnit();
void* cMatrix_ctor_cMatrixR_cVectorR(void* d, void* r, void* t);
V_00218200 cVector_Copy_WSet0(const V_00218200& v);
int* std_vector_cGOBJPtr_opIndex(PtrVec* v, int i);
#if 0 /* merge_units */
void cArray_cSafePtr_cGOBJ_PopBack(PHVec* v);
#endif /* merge_units */
void cArray_cSafePtr_cGOBJ_PopBack(IntFloatVec* v); /* merge_units */
namespace mu_func_00218200 { extern "C" void cArray_cSafePtr_cGOBJ_PopBack(PHVec* v); } /* merge_units */
#define cArray_cSafePtr_cGOBJ_PopBack mu_func_00218200::cArray_cSafePtr_cGOBJ_PopBack /* merge_units */



#if 0 /* merge_units */
PHandle* cSafePtr_cGOBJ_opAssign_cSafePtrR(PHandle* d, PHandle* s);
#endif /* merge_units */
IntFloat* cSafePtr_cGOBJ_opAssign_cSafePtrR(IntFloat* dst, IntFloat* src); /* merge_units */
namespace mu_func_00218200 { extern "C" PHandle* cSafePtr_cGOBJ_opAssign_cSafePtrR(PHandle* d, PHandle* s); } /* merge_units */
#define cSafePtr_cGOBJ_opAssign_cSafePtrR mu_func_00218200::cSafePtr_cGOBJ_opAssign_cSafePtrR /* merge_units */



#if 0 /* merge_units */
PHandle* std_vector_cSafePtr_cGOBJ_opIndex_uint(PHVec* v, int i);
#endif /* merge_units */
IntFloat* std_vector_cSafePtr_cGOBJ_opIndex_uint(IntFloatVec* v, int i); /* merge_units */
namespace mu_func_00218200 { extern "C" PHandle* std_vector_cSafePtr_cGOBJ_opIndex_uint(PHVec* v, int i); } /* merge_units */
#define std_vector_cSafePtr_cGOBJ_opIndex_uint mu_func_00218200::std_vector_cSafePtr_cGOBJ_opIndex_uint /* merge_units */



#if 0 /* merge_units */
int cArray_cSafePtr_cGOBJ_Size(PHVec* v);
#endif /* merge_units */
int cArray_cSafePtr_cGOBJ_Size(IntFloatVec* v); /* merge_units */
namespace mu_func_00218200 { extern "C" int cArray_cSafePtr_cGOBJ_Size(PHVec* v); } /* merge_units */
#define cArray_cSafePtr_cGOBJ_Size mu_func_00218200::cArray_cSafePtr_cGOBJ_Size /* merge_units */



void cPathedGOBJ_TransformAttached(PathObj_00218200* self, M_00218200 m, int msg);
}
static inline int IsNullNV(void* p) { return (p != 0) ^ 1; }
static inline int EqNV(int a, int b) { return (unsigned)(a ^ b) < 1; }
static inline PMover* WGet(PHandle* h) { bool ok = 1; if (!IsNullNV(h->object) && !EqNV(h->object->id, h->id)) ok = 0; unsigned char k = ok; return k ? h->object : 0; }
static inline void SetRT(void* d, void* r, const V_00218200& t) { cMatrix_ctor_cMatrixR_cVectorR(d, r, (void*)&t); }
static inline void SetPose(void* d, void* r, const V_00218200& p) { SetRT(d, r, cVector_Copy_WSet0(p)); }
static inline int** KData(PtrVec* v) { return &v->data; }
static inline void* KidAt(PtrVec* v, int i) { return (void*)(*KData(v))[i]; }
static inline void SetPose1(void* d, void* r, const V_00218200& p) { SetPose(d, r, p); }
static inline void Erase(PHVec* v, int i)
{
    int n = cArray_cSafePtr_cGOBJ_Size(v);
    if (i >= 0 && i < n) {
        for (int j = i + 1; j < n; j++)
            cSafePtr_cGOBJ_opAssign_cSafePtrR(std_vector_cSafePtr_cGOBJ_opIndex_uint(v, j - 1), std_vector_cSafePtr_cGOBJ_opIndex_uint(v, j));
        cArray_cSafePtr_cGOBJ_PopBack(v);
    }
}

void cPathedGOBJ_TransformAttached(PathObj_00218200* self, M_00218200 m, int msg)
{
    int n = self->hv.count;
    int i;
    for (i = 0; i < n; i++) {
        if (WGet(&self->hv.data[i])) {
            if (msg) {
                PTeleMsg t;
                PTeleMsg* tp = &t;
                V_00218200* pos = &m.r3;
                cMessage_ctor_cMessageNameR(tp, nMSGLIB_cMoveMsg_Template_1_mName);
                tp->vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
                tp->mode = 3;
                void* id = cMatrix_GetUnit();
                SetPose1(&tp->matrix, id, *pos);
                t.kind = 1;
                QueueMessage_cMessageR_cSystemP_int(&t, WGet(&self->hv.data[i]), 1);
                t.vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
                cMessage_dtor(&t, 0);
            } else {
                V_00218200* pos = &m.r3;
                WGet(&self->hv.data[i])->SetPosition(pos);
            }
        } else {
            Erase(&self->hv, i);
            n--;
            i--;
        }
    }
    for (i = 0; i < self->nKids; i++) {
        PSrc* s = ((PKid*)*std_vector_cGOBJPtr_opIndex(&self->kidv, i))->src;
        M_00218200 x;
        CopyM(&x, s->Xform());
        M_00218200 w = MMul_00218200(m, x);
        if (msg) {
            PTeleMsg t;
            PTeleMsg* tp = &t;
            cMessage_ctor_cMessageNameR(tp, nMSGLIB_cMoveMsg_Template_1_mName);
            tp->vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
            tp->mode = 2;
            CopyM(&tp->matrix, &w);
            t.kind = 1;
            QueueMessage_cMessageR_cSystemP_int(&t, KidAt(&self->kidv, i), 1);
            t.vtable = nMSGLIB_cMoveMsg_Template_1_vtable;
            cMessage_dtor(&t, 0);
        } else {
            ((PMover**)self->kidv.data)[i]->SetPlacement(&w);
        }
    }
}
#undef cArray_cSafePtr_cGOBJ_PopBack /* merge_units */
#undef cSafePtr_cGOBJ_opAssign_cSafePtrR /* merge_units */
#undef std_vector_cSafePtr_cGOBJ_opIndex_uint /* merge_units */
#undef cArray_cSafePtr_cGOBJ_Size /* merge_units */
static inline void merge_flush_func_00218200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00218200 */

/* merge_units: begin cArray_cSafePtr_cGOBJ_PopBack */
#pragma push /* merge_units */
void cArray_cSafePtr_cGOBJ_PopBack(IntFloatVec* v) {
    v->count = v->count - 1;
}

IntFloat* cSafePtr_cGOBJ_opAssign_cSafePtrR(IntFloat* dst, IntFloat* src) {
    dst->i = src->i;
    dst->f = src->f;
    return dst;
}

IntFloat* std_vector_cSafePtr_cGOBJ_opIndex_uint(IntFloatVec* v, int i) {
    return &v->data[i];
}

int cArray_cSafePtr_cGOBJ_Size(IntFloatVec* v) {
    return v->count;
}
static inline void merge_flush_cArray_cSafePtr_cGOBJ_PopBack(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cArray_cSafePtr_cGOBJ_PopBack */

/* merge_units: begin func_002186F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#pragma opt_propagation off


struct V_002186F0 {
    float x, y, z, w;
    V_002186F0() {}
    /* empty asm barrier: keeps a dead zero register (retail daddu v0,zero,zero after the copy) */
    V_002186F0(const V_002186F0& o) { const __int128* s = (const __int128*)&o; __int128* d = (__int128*)this; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; int z = 0; __asm__ volatile("" : "+r"(z)); }
    V_002186F0& operator=(const V_002186F0& o) { __int128* d = (__int128*)this; const __int128* s = (const __int128*)&o; __int128 t; __asm__ volatile("lq %0, 0x0(%1)" : "=r"(t) : "r"(s)); *d = t; return *this; }
    V_002186F0 operator*(float k) const { V_002186F0 r; V_002186F0* rp = &r; const V_002186F0* tp = this; __int128 t = 0; __asm__ volatile(".set noreorder; lqc2 $vf1, 0x0(%1); mfc1 %0, %3; qmtc2.ni %0, $vf2; vmulx.xyzw $vf1, $vf1, $vf2x; sqc2 $vf1, 0x0(%2); .set reorder" : "+r"(t) : "r"(tp), "r"(rp), "f"(k) : "memory"); return r; }
    V_002186F0& operator-=(const V_002186F0& o) { V_002186F0* tp = this; const V_002186F0* op = &o; __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(tp), "r"(op) : "memory"); return *this; }
    V_002186F0& operator+=(const V_002186F0& o) { V_002186F0* d = this; V_002186F0* a = this; const V_002186F0* b = &o; __asm__ volatile("lqc2 $vf1, 0x0(%0); lqc2 $vf2, 0x0(%1); vadd.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%2)" : : "r"(a), "r"(b), "r"(d) : "memory"); return *this; }
} __attribute__((aligned(16)));
struct M_002186F0 {
    V_002186F0 r0, r1, r2, r3;
    M_002186F0() {}
    M_002186F0(const M_002186F0& o) { CopyM(this, &o); }
    M_002186F0(const Qt& q)
    {
        M_002186F0* m = this;
        const Qt* qp = &q;
        __asm__ volatile(
            "lqc2 $vf1, 0x0(%1); vadd.xyzw $vf2, $vf1, $vf1; vaddw.xyz $vf3, $vf0, $vf0w; vmulx.w $vf8, $vf0, $vf0x; vmulx.w $vf9, $vf0, $vf0x;"
            "vmuly.xyzw $vf5, $vf1, $vf2y; vmulz.xyzw $vf6, $vf1, $vf2z; vmulx.xyzw $vf4, $vf1, $vf2x; vmulx.w $vf10, $vf0, $vf0x;"
            "vsubay.x $ACC, $vf3, $vf5y; vmsubz.x $vf8, $vf3, $vf6z; vsubw.x $vf9, $vf5, $vf6w; vaddw.x $vf10, $vf6, $vf5w;"
            "vaddw.y $vf8, $vf4, $vf6w; vsubax.y $ACC, $vf3, $vf4x; vmsubz.y $vf9, $vf3, $vf6z; vsubw.y $vf10, $vf6, $vf4w;"
            "vsubw.z $vf8, $vf4, $vf5w; vaddw.z $vf9, $vf5, $vf4w; vsubax.z $ACC, $vf3, $vf4x; vmsuby.z $vf10, $vf3, $vf5y;"
            "sqc2 $vf0, 0x30(%0); sqc2 $vf8, 0x0(%0); sqc2 $vf9, 0x10(%0); sqc2 $vf10, 0x20(%0)"
            : : "r"(m), "r"(qp) : "memory");
    }
    float* f() { return (float*)this; }
    const float* f() const { return (const float*)this; }
};

struct Plc_002186F0 : M_002186F0 {
    Plc_002186F0(const M_002186F0& m, const V_002186F0& pos)
    {
        r0.x = m.r0.x; r0.y = m.r0.y; r0.z = m.r0.z;
        r1.x = m.r1.x; r1.y = m.r1.y; r1.z = m.r1.z;
        r2.x = m.r2.x; r2.y = m.r2.y; r2.z = m.r2.z;
        r0.w = m.r0.w; r1.w = m.r1.w; r2.w = m.r2.w;
        r3 = pos;
    }
};

static inline M_002186F0 MMul_002186F0(M_002186F0& a, M_002186F0& b) { M_002186F0 r; M_002186F0* rp = &r; M_002186F0* bp = &b; M_002186F0* ap = &a; __asm__ volatile("lqc2 $vf4, 0x0(%1); lqc2 $vf5, 0x10(%1); lqc2 $vf6, 0x20(%1); lqc2 $vf7, 0x30(%1); lqc2 $vf8, 0x0(%2); lqc2 $vf9, 0x10(%2); lqc2 $vf10, 0x20(%2); lqc2 $vf11, 0x30(%2); vmulax.xyzw $ACC, $vf4, $vf8x; vmadday.xyzw $ACC, $vf5, $vf8y; vmaddaz.xyzw $ACC, $vf6, $vf8z; vmaddw.xyzw $vf12, $vf7, $vf8w; vmulax.xyzw $ACC, $vf4, $vf9x; vmadday.xyzw $ACC, $vf5, $vf9y; vmaddaz.xyzw $ACC, $vf6, $vf9z; vmaddw.xyzw $vf13, $vf7, $vf9w; vmulax.xyzw $ACC, $vf4, $vf10x; vmadday.xyzw $ACC, $vf5, $vf10y; vmaddaz.xyzw $ACC, $vf6, $vf10z; vmaddw.xyzw $vf14, $vf7, $vf10w; vmulax.xyzw $ACC, $vf4, $vf11x; vmadday.xyzw $ACC, $vf5, $vf11y; vmaddaz.xyzw $ACC, $vf6, $vf11z; vmaddw.xyzw $vf15, $vf7, $vf11w; sqc2 $vf12, 0x0(%0); sqc2 $vf13, 0x10(%0); sqc2 $vf14, 0x20(%0); sqc2 $vf15, 0x30(%0)" : : "r"(rp), "r"(ap), "r"(bp) : "memory"); return r; }

struct Src_002186F0 {
    VPAD16(a) VPAD4(b)
    virtual void Refresh();
    char pad4[0xC];
    M_002186F0 xform;
    unsigned char dirty;
    M_002186F0* Xform() { if (dirty) Refresh(); return &xform; }
};

struct PathObj_002186F0 {
    VPAD32(a) VPAD2(b) VPAD1(c)
    virtual void SetPlacementI(M_002186F0* p);
    VPAD4(d) VPAD1(e)
    virtual void SetPlacement(M_002186F0* p);
    char pad4[0x4C];
    Src_002186F0* src;
    char pad54[0x1C];
    int nKids;
    char pad74[8];
    Kid** kids;
    char pad80[0x18];
    int nPts;
    char pad9C[8];
    Arr rots;
    Arr segs;
    float delay;
    float wait;
    int stopAt;
    Cursor* cur;
    float speed;
    int mode;
    unsigned char done;
    char padDD[3];
    float t;
    void* snd;
};

extern "C" {
#if 0 /* merge_units */
extern char cGOBJTriggerEventMsg_mName[];
#endif /* merge_units */
#define cGOBJTriggerEventMsg_mName (*(char (*)[])&cGOBJTriggerEventMsg_mName) /* merge_units */

#if 0 /* merge_units */
void cGOBJ_NextFrame(PathObj_002186F0* o, float dt);
#endif /* merge_units */
namespace mu_func_002186F0 { extern "C" void cGOBJ_NextFrame(PathObj_002186F0* o, float dt); } /* merge_units */
#define cGOBJ_NextFrame mu_func_002186F0::cGOBJ_NextFrame /* merge_units */

#if 0 /* merge_units */
void PathObj_GetPoint(PathObj_002186F0* o, V_002186F0* out, int i);
#endif /* merge_units */
struct PathObj_00218EA0; /* merge_units */
struct V_00218EA0; /* merge_units */
namespace mu_func_002186F0 { extern "C" void PathObj_GetPoint(PathObj_002186F0* o, V_002186F0* out, int i); } /* merge_units */
#define PathObj_GetPoint mu_func_002186F0::PathObj_GetPoint /* merge_units */



#if 0 /* merge_units */
void cMatrix_Copy_InvertRotTrans(M_002186F0* out, M_002186F0* in);
#endif /* merge_units */
namespace mu_func_002186F0 { extern "C" void cMatrix_Copy_InvertRotTrans(M_002186F0* out, M_002186F0* in); } /* merge_units */
#define cMatrix_Copy_InvertRotTrans mu_func_002186F0::cMatrix_Copy_InvertRotTrans /* merge_units */



#if 0 /* merge_units */
Qt* std_vector_cQuaternion_opIndex_uint(Arr* v, int i);
#endif /* merge_units */
namespace mu_func_002186F0 { extern "C" Qt* std_vector_cQuaternion_opIndex_uint(Arr* v, int i); } /* merge_units */
#define std_vector_cQuaternion_opIndex_uint mu_func_002186F0::std_vector_cQuaternion_opIndex_uint /* merge_units */



#if 0 /* merge_units */
int cArray_cQuaternion_Size(Arr* v);
#endif /* merge_units */
namespace mu_func_002186F0 { extern "C" int cArray_cQuaternion_Size(Arr* v); } /* merge_units */
#define cArray_cQuaternion_Size mu_func_002186F0::cArray_cQuaternion_Size /* merge_units */



#if 0 /* merge_units */
float* SegVec_opIndex_2181E0(Arr* v, int i);
#endif /* merge_units */
namespace mu_func_002186F0 { extern "C" float* SegVec_opIndex_2181E0(Arr* v, int i); } /* merge_units */
#define SegVec_opIndex_2181E0 mu_func_002186F0::SegVec_opIndex_2181E0 /* merge_units */



#if 0 /* merge_units */
int SegVec_Size_2181F0(Arr* v);
#endif /* merge_units */
namespace mu_func_002186F0 { extern "C" int SegVec_Size_2181F0(Arr* v); } /* merge_units */
#define SegVec_Size_2181F0 mu_func_002186F0::SegVec_Size_2181F0 /* merge_units */



#if 0 /* merge_units */
void cPathedGOBJ_TransformAttached(PathObj_002186F0* o, M_002186F0 m, int f);
#endif /* merge_units */
namespace mu_func_002186F0 { extern "C" void cPathedGOBJ_TransformAttached(PathObj_002186F0* o, M_002186F0 m, int f); } /* merge_units */
#define cPathedGOBJ_TransformAttached mu_func_002186F0::cPathedGOBJ_TransformAttached /* merge_units */



void cPathedGOBJ_ResetAndTrigger(PathObj_002186F0* o);
#if 0 /* merge_units */
M_002186F0 cPathedGOBJ_GetAdjustedRot(PathObj_002186F0* o, int a, int b, float t);
#endif /* merge_units */
struct cMatrix; /* merge_units */
struct cPathedGOBJ; /* merge_units */
namespace mu_func_002186F0 { extern "C" M_002186F0 cPathedGOBJ_GetAdjustedRot(PathObj_002186F0* o, int a, int b, float t); } /* merge_units */
#define cPathedGOBJ_GetAdjustedRot mu_func_002186F0::cPathedGOBJ_GetAdjustedRot /* merge_units */



}

struct Notice_002186F0 {
    CMSG_HEADER;
    int nkind;
    int arg;
    char pad2C[4];
    Notice_002186F0(int k, int a) { Notice_002186F0* p = this; cMessage_ctor_cMessageNameR(p, cPathedNotice_mName); p->vtable = ((char*)cPathedNotice_vtable); p->nkind = k; p->arg = a; }
    Notice_002186F0(Cursor* c) { Notice_002186F0* p = this; int a = c->cur; cMessage_ctor_cMessageNameR(p, cPathedNotice_mName); p->vtable = ((char*)cPathedNotice_vtable); p->nkind = 0; p->arg = a; }
    void Send(void* to) { QueueMessage_cMessageR_cSystemP_int(this, to, 0); }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~Notice_002186F0() { vtable = ((char*)cPathedNotice_vtable); cMessage_dtor(this, 0); }
};

static inline void Notify_002186F0(PathObj_002186F0* o, int kind, int arg) { Notice_002186F0 n(o->cur); n.Send(o); }
static inline Qt* RotAt_002186F0(PathObj_002186F0* o, int idx)
{
    int i = Clamp0(idx);
    Qt* q;
    if (i < cArray_cQuaternion_Size(&o->rots)) q = std_vector_cQuaternion_opIndex_uint(&o->rots, i);
    else q = std_vector_cQuaternion_opIndex_uint(&o->rots, cArray_cQuaternion_Size(&o->rots) - 1);
    return q;
}
static inline float* SegAt_002186F0(PathObj_002186F0* o, int idx)
{
    int i = Clamp0(idx);
    float* q;
    if (i < SegVec_Size_2181F0(&o->segs)) q = SegVec_opIndex_2181E0(&o->segs, i);
    else q = SegVec_opIndex_2181E0(&o->segs, SegVec_Size_2181F0(&o->segs) - 1);
    return q;
}

/* cPathedGOBJ_ResetAndTrigger: put the path object back on its first point
 * (placement from point 0 and the first rotation key), pass the movement on,
 * rewind the cursor and send the trigger message to itself. */
/* the trigger message is a temporary of a helper: it gets the lowest frame slot, below the MMul temp */
/* the trigger message is a helper temporary: it gets the lowest frame slot, below the MMul temp */
static inline void Trigger(PathObj_002186F0* o) { LiftMsg(0, 0).Send(o); }
extern "C" void cPathedGOBJ_ResetAndTrigger(PathObj_002186F0* self)
{
    M_002186F0 inv;
    cMatrix_Copy_InvertRotTrans(&inv, self->src->Xform());
    int i = 0;
    V_002186F0 pt;
    PathObj_GetPoint(self, &pt, i);
    Qt* q;
    if (i < cArray_cQuaternion_Size(&self->rots)) q = std_vector_cQuaternion_opIndex_uint(&self->rots, i);
    else q = std_vector_cQuaternion_opIndex_uint(&self->rots, cArray_cQuaternion_Size(&self->rots) - 1);
    Plc_002186F0 p(M_002186F0(*q), pt);
    self->SetPlacement(&p);
    cPathedGOBJ_TransformAttached(self, MMul_002186F0(p, inv), 1);
    self->cur->dir = 1;
    self->cur->cur = i;
    self->t = 0.0f;
    Trigger(self);
}
#undef cGOBJTriggerEventMsg_mName /* merge_units */
#undef cGOBJ_NextFrame /* merge_units */
#undef PathObj_GetPoint /* merge_units */
#undef cMatrix_Copy_InvertRotTrans /* merge_units */
#undef std_vector_cQuaternion_opIndex_uint /* merge_units */
#undef cArray_cQuaternion_Size /* merge_units */
#undef SegVec_opIndex_2181E0 /* merge_units */
#undef SegVec_Size_2181F0 /* merge_units */
#undef cPathedGOBJ_TransformAttached /* merge_units */
#undef cPathedGOBJ_GetAdjustedRot /* merge_units */
static inline void merge_flush_func_002186F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002186F0 */

/* merge_units: begin func_002189E0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
static inline void VCopyN(void* d, const void* s) {
    __int128 t;
    asm { lq t, 0(s) }
    asm { sq t, 0(d) }
}
/* 16-byte lq/sq copy as GCC-style volatile asm (house idiom, c57da): MW keeps the
   later vcall receiver in a0 (`lw t9,0(a0)`) as retail does. */
static inline void VCopyFF(void* d, const void* s) {
    __int128 t;
    __asm__ volatile("lq %0,0(%2)\n sq %0,0(%1)" : "=&r"(t) : "r"(d), "r"(s) : "memory");
}
struct Mtx { V4 r[4]; };
struct Plc_002189E0 { float m[3][4]; V4 pos; };
inline void* operator new(unsigned int, void* p) { return p; }
struct Src_002189E0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Refresh();
    char pad4[0xC]; Mtx xform; unsigned char dirty;
};typedef struct Elem16_002189E0 { char pad[0x10]; } Elem16_002189E0;
struct Obj_002189E0;
extern "C" {
#if 0 /* merge_units */
void PathObj_GetPoint(Obj_002189E0* o, V4* out, int i);
#endif /* merge_units */
struct PathObj_00218EA0; /* merge_units */
struct V_00218EA0; /* merge_units */
namespace mu_func_002189E0 { extern "C" void PathObj_GetPoint(Obj_002189E0* o, V4* out, int i); } /* merge_units */
#define PathObj_GetPoint mu_func_002189E0::PathObj_GetPoint /* merge_units */




#if 0 /* merge_units */
void cMatrix_Copy_InvertRotTrans(Mtx* out, Mtx* in);
#endif /* merge_units */
namespace mu_func_002189E0 { extern "C" void cMatrix_Copy_InvertRotTrans(Mtx* out, Mtx* in); } /* merge_units */
#define cMatrix_Copy_InvertRotTrans mu_func_002189E0::cMatrix_Copy_InvertRotTrans /* merge_units */



#if 0 /* merge_units */
Elem16_002189E0* std_vector_cQuaternion_opIndex_uint(void* v, int i);
#endif /* merge_units */
namespace mu_func_002189E0 { extern "C" Elem16_002189E0* std_vector_cQuaternion_opIndex_uint(void* v, int i); } /* merge_units */
#define std_vector_cQuaternion_opIndex_uint mu_func_002189E0::std_vector_cQuaternion_opIndex_uint /* merge_units */



#if 0 /* merge_units */
int cArray_cQuaternion_Size(void* v);
#endif /* merge_units */
namespace mu_func_002189E0 { extern "C" int cArray_cQuaternion_Size(void* v); } /* merge_units */
#define cArray_cQuaternion_Size mu_func_002189E0::cArray_cQuaternion_Size /* merge_units */



#if 0 /* merge_units */
void cPathedGOBJ_TransformAttached(Obj_002189E0* o, Mtx m, int f);
#endif /* merge_units */
namespace mu_func_002189E0 { extern "C" void cPathedGOBJ_TransformAttached(Obj_002189E0* o, Mtx m, int f); } /* merge_units */
#define cPathedGOBJ_TransformAttached mu_func_002189E0::cPathedGOBJ_TransformAttached /* merge_units */



void cPathedGOBJ_TeleportToPathPoint(Obj_002189E0* self, int idx);
}
struct Obj_002189E0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void SetPlacement(Plc_002189E0* p);
    char pad4[0x4C]; Src_002189E0* src; char pad54[0xA4 - 0x54]; char vecA4[0xD0 - 0xA4]; int* pD0; char padD4[0xC]; float fE0;
};static inline Mtx* GetXform(Src_002189E0* s) {
    if (s->dirty) s->Refresh();
    return &s->xform;
}
static inline void QToM(Mtx* m, Elem16_002189E0* q) {
    asm {
        lqc2 vf1, 0x0(q)
        vadd.xyzw vf2, vf1, vf1
        vaddw.xyz vf3, vf0, vf0w
        vmulx.w vf8, vf0, vf0x
        vmulx.w vf9, vf0, vf0x
        vmuly.xyzw vf5, vf1, vf2y
        vmulz.xyzw vf6, vf1, vf2z
        vmulx.xyzw vf4, vf1, vf2x
        vmulx.w vf10, vf0, vf0x
        vsubay.x ACC, vf3, vf5y
        vmsubz.x vf8, vf3, vf6z
        vsubw.x vf9, vf5, vf6w
        vaddw.x vf10, vf6, vf5w
        vaddw.y vf8, vf4, vf6w
        vsubax.y ACC, vf3, vf4x
        vmsubz.y vf9, vf3, vf6z
        vsubw.y vf10, vf6, vf4w
        vsubw.z vf8, vf4, vf5w
        vaddw.z vf9, vf5, vf4w
        vsubax.z ACC, vf3, vf4x
        vmsuby.z vf10, vf3, vf5y
        sqc2 vf0, 0x30(m)
        sqc2 vf8, 0x0(m)
        sqc2 vf9, 0x10(m)
        sqc2 vf10, 0x20(m)
    }
}
static inline void Mul(Mtx* po, Mtx* b, Mtx* a) {
    Mtx* pa = a; Mtx* pb = b;
    asm {
        lqc2 vf4, 0x0(pb)
        lqc2 vf5, 0x10(pb)
        lqc2 vf6, 0x20(pb)
        lqc2 vf7, 0x30(pb)
        lqc2 vf8, 0x0(pa)
        lqc2 vf9, 0x10(pa)
        lqc2 vf10, 0x20(pa)
        lqc2 vf11, 0x30(pa)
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
        sqc2 vf12, 0x0(po)
        sqc2 vf13, 0x10(po)
        sqc2 vf14, 0x20(po)
        sqc2 vf15, 0x30(po)
    }
}
static inline void MCopy(Mtx* d, Mtx* ss) { __int128 qa; __int128 qb; Mtx* s = ss; asm {
 lq qa, 0x0(s)
 lq qb, 0x10(s)
 sq qa, 0x0(d)
 lq qa, 0x20(s)
 sq qb, 0x10(d)
 lq qb, 0x30(s)
 sq qa, 0x20(d)
 sq qb, 0x30(d)
 } }
#pragma opt_common_subs off
void cPathedGOBJ_TeleportToPathPoint(Obj_002189E0* self, int idx) {
    V4 oldPos;
    V4 pt;
    Mtx inv;
    Plc_002189E0 p;
    Mtx mat;
    Elem16_002189E0* q;
    int i;
    { Src_002189E0* s = self->src; if (s->dirty) s->Refresh(); VCopyFF(&oldPos, &s->xform.r[3]); }
    PathObj_GetPoint(self, &pt, idx);
    pt.w = 1.0f;
    cMatrix_Copy_InvertRotTrans(&inv, GetXform(self->src));
    i = idx;
    if (idx < 0) i = 0;
    if (i < cArray_cQuaternion_Size(self->vecA4)) q = std_vector_cQuaternion_opIndex_uint(self->vecA4, i);
    else q = std_vector_cQuaternion_opIndex_uint(self->vecA4, cArray_cQuaternion_Size(self->vecA4) - 1);
    QToM(&mat, q);
    p.m[0][0] = mat.r[0].x; p.m[0][1] = mat.r[0].y; p.m[0][2] = mat.r[0].z;
    p.m[1][0] = mat.r[1].x; p.m[1][1] = mat.r[1].y; p.m[1][2] = mat.r[1].z;
    p.m[2][0] = mat.r[2].x; p.m[2][1] = mat.r[2].y; p.m[2][2] = mat.r[2].z;
    p.m[0][3] = mat.r[0].w; p.m[1][3] = mat.r[1].w; p.m[2][3] = mat.r[2].w;
    VCopyN(&p.pos, &pt);
    self->SetPlacement(&p);
    { Mtx m; Mtx t; Mul(&t, (Mtx*)&p, &inv); MCopy(&m, &t); cPathedGOBJ_TransformAttached(self, m, 1); }
    *self->pD0 = idx;
    self->fE0 = 1.0f;
}
#undef PathObj_GetPoint /* merge_units */
#undef cMatrix_Copy_InvertRotTrans /* merge_units */
#undef std_vector_cQuaternion_opIndex_uint /* merge_units */
#undef cArray_cQuaternion_Size /* merge_units */
#undef cPathedGOBJ_TransformAttached /* merge_units */
static inline void merge_flush_func_002189E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002189E0 */

/* merge_units: begin func_00218C80 */
#pragma push /* merge_units */
#pragma cplusplus on

struct cQuaternion {
    float x, y, z, w;
    cQuaternion() {}
} __attribute__((aligned(16)));

struct cMatrix {
    float m[16];
    cMatrix() {}
    cMatrix(const cQuaternion& q)
    {
        cMatrix* m = this;
        const cQuaternion* qp = &q;
        __asm__(
            "lqc2 $vf1, 0x0(%1); vadd.xyzw $vf2, $vf1, $vf1; vaddw.xyz $vf3, $vf0, $vf0w; vmulx.w $vf8, $vf0, $vf0x; vmulx.w $vf9, $vf0, $vf0x;"
            "vmuly.xyzw $vf5, $vf1, $vf2y; vmulz.xyzw $vf6, $vf1, $vf2z; vmulx.xyzw $vf4, $vf1, $vf2x; vmulx.w $vf10, $vf0, $vf0x;"
            "vsubay.x $ACC, $vf3, $vf5y; vmsubz.x $vf8, $vf3, $vf6z; vsubw.x $vf9, $vf5, $vf6w; vaddw.x $vf10, $vf6, $vf5w;"
            "vaddw.y $vf8, $vf4, $vf6w; vsubax.y $ACC, $vf3, $vf4x; vmsubz.y $vf9, $vf3, $vf6z; vsubw.y $vf10, $vf6, $vf4w;"
            "vsubw.z $vf8, $vf4, $vf5w; vaddw.z $vf9, $vf5, $vf4w; vsubax.z $ACC, $vf3, $vf4x; vmsuby.z $vf10, $vf3, $vf5y;"
            "sqc2 $vf0, 0x30(%0); sqc2 $vf8, 0x0(%0); sqc2 $vf9, 0x10(%0); sqc2 $vf10, 0x20(%0)"
            : : "r"(m), "r"(qp) : "memory");
    }
} __attribute__((aligned(16)));

extern "C" {
float cVector_DotXYZW(const cQuaternion* a, const cQuaternion* b);
cQuaternion cQuaternion_opSub(const cQuaternion* q);
cQuaternion LerpAndNormalize(const cQuaternion* a, const cQuaternion* b, float t);
}

static inline cQuaternion Interp(const cQuaternion& q0, const cQuaternion& q1, float t)
{
    if (cVector_DotXYZW(&q0, &q1) >= 0.0f) return LerpAndNormalize(&q0, &q1, t);
    return LerpAndNormalize(&q0, &cQuaternion_opSub(&q1), t);
}

struct cArray {
    int mUnk;
    volatile int mCount;
    cQuaternion* volatile mData;
    int mCap;
    int Size() const { return mCount; }
    const cQuaternion& Get(int i) const
    {
        if (i < 0) i = 0;
        int n = mCount;
        if (i < n) { int o = i * (int)sizeof(cQuaternion); return *(const cQuaternion*)((const char*)mData + o); }
        i = n - 1;
        int o = i * (int)sizeof(cQuaternion);
        return *(const cQuaternion*)((const char*)mData + o);
    }
};

struct cGOBJ_00218C80 {
    VPAD8(a) VPAD1(b)
    virtual cMatrix GetRot();
};

struct cPathedGOBJ {
    char pad0[0x50];
    cGOBJ_00218C80* mGob;
    char pad54[0x50];
    cArray mPathQuats;
};

#pragma opt_propagation off
extern "C" cMatrix cPathedGOBJ_GetAdjustedRot(cPathedGOBJ* self, int fromPoint, int toPoint, float currFraction)
{
    if (self->mPathQuats.Size()) {
        const cQuaternion& a = self->mPathQuats.Get(toPoint);
        const cQuaternion& b = self->mPathQuats.Get(fromPoint);
        cQuaternion currQuat = Interp(a, b, currFraction);
        return cMatrix(currQuat);
    }
    return self->mGob->GetRot();
}
static inline void merge_flush_func_00218C80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00218C80 */

/* merge_units: begin func_00218E30 */
#pragma push /* merge_units */
typedef struct Src40 {
    char pad[0x10];
    float m[12];
} Src40;

extern void cMatrix_ctor_float_float_float_float_etc(void*, float, float, float, float, float, float, float, float,
                          float, float, float, float, float, float, float, float);

/* Forwards a 3x4 transform from src (+0x10) to cMatrix_ctor_float_float_float_float_etc with (0, 0, 0, 1) appended. */
void cXform_GetRotationMatrix_ParentRelative(void* self, Src40* src) {
    cMatrix_ctor_float_float_float_float_etc(self, src->m[0], src->m[1], src->m[2], src->m[3], src->m[4], src->m[5], src->m[6], src->m[7],
                  src->m[8], src->m[9], src->m[10], src->m[11], 0.0f, 0.0f, 0.0f, 1.0f);
}
static inline void merge_flush_func_00218E30(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00218E30 */

/* merge_units: begin func_00218EA0 */
#pragma push /* merge_units */
#pragma cplusplus on
static inline void QC(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct V_00218EA0 {
    float x, y, z, w;
    V_00218EA0() {}
    V_00218EA0(const V_00218EA0& o) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(this), "r"(&o) : "memory"); }
} __attribute__((aligned(16)));
struct M_00218EA0 { V_00218EA0 r[4]; M_00218EA0() {} M_00218EA0(const M_00218EA0& o); };
static inline V_00218EA0 Add(const V_00218EA0& a0, const V_00218EA0& b0) {
    V_00218EA0 r; V_00218EA0* p = &r; const V_00218EA0* a = &a0; const V_00218EA0* b = &b0;
    asm {
        lqc2 vf1, 0x0(a)
        lqc2 vf2, 0x0(b)
        vadd.xyzw vf1, vf1, vf2
        sqc2 vf1, 0x0(p)
    }
    return r;
}
struct Vec_00218EA0 { int pad; };
class ObjB {
public:
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1C(); virtual void f20(); virtual void f24();
    virtual void f28(); virtual M_00218EA0 GetMatrix(); virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3C(); virtual void f40(); virtual void f44();
    virtual void f48(); virtual void f4C(); virtual void f50(); virtual void f54(); virtual void Update();
};
class Obj_00218EA0 : public ObjB {
public:
    char pad4[0x3C];
    V_00218EA0 m40;
    unsigned char b50;
};
struct Holder { char pad[0x50]; Obj_00218EA0* p50; };
struct PathObj_00218EA0 { char pad[0x6C]; Holder* p6C; char pad70[0x24]; Vec_00218EA0 v94; };
extern "C" {
#if 0 /* merge_units */
V_00218EA0* std_vector_cVector_opIndex(Vec_00218EA0* v, int i);
#endif /* merge_units */
Elem16* std_vector_cVector_opIndex(Elem16Vec* v, int i); /* merge_units */
namespace mu_func_00218EA0 { extern "C" V_00218EA0* std_vector_cVector_opIndex(Vec_00218EA0* v, int i); } /* merge_units */
#define std_vector_cVector_opIndex mu_func_00218EA0::std_vector_cVector_opIndex /* merge_units */


#if 0 /* merge_units */
int cArray_cVector_Size(Vec_00218EA0* v);
#endif /* merge_units */
int cArray_cVector_Size(Elem16Vec* v); /* merge_units */
namespace mu_func_00218EA0 { extern "C" int cArray_cVector_Size(Vec_00218EA0* v); } /* merge_units */
#define cArray_cVector_Size mu_func_00218EA0::cArray_cVector_Size /* merge_units */


V_00218EA0* cVector_ctor_cVectorR(V_00218EA0* d, V_00218EA0* s);
V_00218EA0* cVector_Transform_cMatrixR(V_00218EA0* v, M_00218EA0* m);
}
static inline V_00218EA0* At(Vec_00218EA0* v, int i) {
    if (i < 0) i = 0;
    if (i < cArray_cVector_Size(v)) return std_vector_cVector_opIndex(v, i);
    return std_vector_cVector_opIndex(v, cArray_cVector_Size(v) - 1);
}
/* Tf is wrapped once more (Tf2) so its temp lands below Add's result on the stack */
static inline void Tf(V_00218EA0* t2, V_00218EA0* p, M_00218EA0* m) { V_00218EA0 t; cVector_ctor_cVectorR(t2, cVector_Transform_cMatrixR(cVector_ctor_cVectorR(&t, p), m)); }
static inline void Tf2(V_00218EA0* t2, V_00218EA0* p, M_00218EA0* m) { Tf(t2, p, m); }
static inline V_00218EA0 Calc2(V_00218EA0* p, M_00218EA0* m, const V_00218EA0& pos) {
    V_00218EA0 t2;
    Tf2(&t2, p, m);
    { void* xx = &t2; /* dead on purpose: retail keeps this addiu */ }
    V_00218EA0* pt = &t2;
    return Add(*pt, pos);
}
extern "C" void PathObj_GetPoint(PathObj_00218EA0* self, V_00218EA0* out, int idx)
{
    if (self->p6C) {
        Obj_00218EA0* o = self->p6C->p50;
        if (o->b50) o->Update();
        V_00218EA0 pos;
        { const V_00218EA0* ps = &o->m40; V_00218EA0* pp = &pos; QC(pp, ps); }
        M_00218EA0 m = o->GetMatrix();
        V_00218EA0 r2 = Calc2(At(&self->v94, idx), &m, pos);
        QC(out, &r2);
        out->w = 1.0f;
    } else {
        QC(out, At(&self->v94, idx));
    }
}
#undef std_vector_cVector_opIndex /* merge_units */
#undef cArray_cVector_Size /* merge_units */
static inline void merge_flush_func_00218EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00218EA0 */

/* merge_units: begin func_00219050 */
#pragma push /* merge_units */
Elem16* std_vector_cVector_opIndex(Elem16Vec* v, int i) {
    return &v->data[i];
}

int cArray_cVector_Size(Elem16Vec* v) {
    return v->count;
}
static inline void merge_flush_func_00219050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00219050 */

/* merge_units: begin func_00219070 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "gobj_v07_register.h"
#pragma pop
#pragma push
#pragma cplusplus on
#include "gobj_v06_update.h"
#pragma pop

#pragma cplusplus on
typedef struct Obj_00219070 { char pad[0xC]; int id; } Obj_00219070;
typedef struct Str_00219070 { char d[0x9C]; } Str_00219070;
typedef struct {
    void* vt;
    char pad4[0x1C];
    unsigned char flag;
    char pad21[0x57];
    Str_00219070 s78;
    Str_00219070 s114;
    char pad1B0[0x10];
} __attribute__((aligned(16))) Snd_00219070;
typedef struct LiftMsg_00219070 { void* vtable; char base[0x20]; int kind; int floor; int from; int to; char pad34[0xC]; } LiftMsg_00219070;
typedef struct Notice_00219070 { void* vtable; char base[0x20]; int kind; int arg; char pad2C[4]; } Notice_00219070;
typedef struct Node_00219070 { char pad[0x49]; unsigned char type; } Node_00219070;
struct Handler_00219070 { virtual void v0(); virtual void Receive(void* ev); };
typedef struct Path_00219070 {
    char pad0[0x64]; Handler_00219070* handler; char pad68[8]; int count; char pad74[8]; Node_00219070** nodes;
    char pad80[0xDC - 0x80]; unsigned char bDC; char padDD[3]; int fE0; void* preset;
} Path_00219070;
#if 0 /* merge_units */
extern int cGOBJTriggerEventMsg_mName;
#endif /* merge_units */
#define cGOBJTriggerEventMsg_mName (*(int*)&cGOBJTriggerEventMsg_mName) /* merge_units */


extern "C" {
extern int nMSGLIB_cMoveMsg_Template_mName;
#if 0 /* merge_units */
extern int nMSGLIB_cMoveMsg_Template_1_mName;
#endif /* merge_units */
extern char nMSGLIB_cMoveMsg_Template_1_mName []; /* merge_units */
#define nMSGLIB_cMoveMsg_Template_1_mName (*(int*)&nMSGLIB_cMoveMsg_Template_1_mName) /* merge_units */


extern int* cMessage_Name(void* ev);
extern void cMessage_ctor_cMessageNameR(void* m, void* type);
extern void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
extern void* cMessage_dtor(void* m, short flags);
#if 0 /* merge_units */
extern void cPlaySoundMsg_ctor_cSndFxR(Snd_00219070* e, void* preset, void* owner);
#endif /* merge_units */
namespace mu_func_00219070 { extern "C" void cPlaySoundMsg_ctor_cSndFxR(Snd_00219070* e, void* preset, void* owner); } /* merge_units */
#define cPlaySoundMsg_ctor_cSndFxR mu_func_00219070::cPlaySoundMsg_ctor_cSndFxR /* merge_units */


extern void* cFileMan_dtor(void* s, short flag);


#if 0 /* merge_units */
extern int cGOBJ_HandleMessage(Path_00219070* self, void* ev);
#endif /* merge_units */
namespace mu_func_00219070 { extern "C" int cGOBJ_HandleMessage(Path_00219070* self, void* ev); } /* merge_units */
#define cGOBJ_HandleMessage mu_func_00219070::cGOBJ_HandleMessage /* merge_units */

}
#if REGION_KOR
/* Korean: the element accessor reads the array's data pointer through a reference; the address of the pointer is hoisted out of the loop. */
struct NodeArr_00219070 { int x0; int count; Node_00219070** data; };
static inline Node_00219070**& NodeData_00219070(NodeArr_00219070* v) { return v->data; }
#define NODES_00219070(s) NodeData_00219070((NodeArr_00219070*)((char*)(s) + 0x74))
#else
#undef NODES_00219070 /* merge_units */
#define NODES_00219070(s) ((s)->nodes)
#endif
static inline int ObjId_00219070(Obj_00219070* o) { return o ? o->id : 0; }
#pragma opt_strength_reduction off
extern "C" int cPathedGOBJ_HandleMessage(Path_00219070* self, void* ev)
{
    int t = *cMessage_Name(ev);
    if (t == cGOBJTriggerEventMsg_mName) {
        int i;
        Snd_00219070 s;
        LiftMsg_00219070 msg;
        Notice_00219070 n;
        {
            self->bDC = 0;
            cMessage_ctor_cMessageNameR(&n, cPathedNotice_mName);
            n.vtable = ((char*)cPathedNotice_vtable);
            n.kind = 1;
            n.arg = -1;
            QueueMessage_cMessageR_cSystemP_int(&n, self, 0);
            n.vtable = ((char*)cPathedNotice_vtable);
            cMessage_dtor(&n, 0);
        }
        self->fE0 = 0;
        if (self->preset) {
            cPlaySoundMsg_ctor_cSndFxR(&s, self->preset, self);
            s.flag = 1;
            QueueMessage_cMessageR_cSystemP_int(&s, gGameSystem, 1);
            s.vt = D_004DAE30;
            cFileMan_dtor(&s.s114, -1);
            cFileMan_dtor(&s.s78, -1);
            cMessage_dtor(&s, 0);
        }
        for (i = 0; i < self->count; i++) {
            if (NODES_00219070(self)[i]->type == 0xB) {
                LiftMsg_00219070* m = &msg;
                cMessage_ctor_cMessageNameR(m, &cGOBJTriggerEventMsg_mName);
                msg.vtable = cGOBJTriggerEventMsg_vtable;
                msg.kind = 0;
                msg.floor = 0;
                m->to = ObjId_00219070(0);
                m->from = ObjId_00219070(0);
                QueueMessage_cMessageR_cSystemP_int(&msg, NODES_00219070(self)[i], 0);
                msg.vtable = cGOBJTriggerEventMsg_vtable;
                cMessage_dtor(&msg, 0);
            }
        }
        return 1;
    }
    t = *cMessage_Name(ev);
    if (t == nMSGLIB_cMoveMsg_Template_mName || (t = *cMessage_Name(ev), t == nMSGLIB_cMoveMsg_Template_1_mName)) {
        Handler_00219070* h = self->handler;
        if (h)
            h->Receive(ev);
        return cGOBJ_HandleMessage(self, ev);
    }
    return cGOBJ_HandleMessage(self, ev);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cGOBJTriggerEventMsg_mName /* merge_units */
#undef nMSGLIB_cMoveMsg_Template_1_mName /* merge_units */
#undef cPlaySoundMsg_ctor_cSndFxR /* merge_units */
#undef cGOBJ_HandleMessage /* merge_units */
static inline void merge_flush_func_00219070(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00219070 */

/* merge_units: begin func_002192F0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* GOBJ virtual 7: notify attached object, update, register. */
DEFINE_GOBJ_V07_REGISTER(cPathedGOBJ_NetDeactivate)
static inline void merge_flush_func_002192F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002192F0 */

/* merge_units: begin func_00219350 */
#pragma push /* merge_units */
#pragma cplusplus on

/* GOBJ virtual 6: notify attached object, update, call slot 47. */
DEFINE_GOBJ_V06_UPDATE(cPathedGOBJ_NetActivate)
static inline void merge_flush_func_00219350(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00219350 */

/* merge_units: begin func_002193B0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of Path: only the slots used here are named (vtable offset in comments). */
struct Path {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void Method60(); /* +0x60 */
};

typedef struct cPathedGOBJ_002193B0 { char pad[0x64]; Path* path; /* +0x64 */ } cPathedGOBJ_002193B0;


extern char gTargetManager[];
extern "C" void cGOBJ_Deactivate(cPathedGOBJ_002193B0* self, void* arg);
#if 0 /* merge_units */
extern "C" void cTargetManager_RemoveGobj(void* list, cPathedGOBJ_002193B0* obj);
#endif /* merge_units */
namespace mu_func_002193B0 { extern "C" void cTargetManager_RemoveGobj(void* list, cPathedGOBJ_002193B0* obj); } /* merge_units */
#define cTargetManager_RemoveGobj mu_func_002193B0::cTargetManager_RemoveGobj /* merge_units */






/* Notifies the path (virtual +0x60), runs the base handler, then cTargetManager_RemoveGobj(gTargetManager, self). */
extern "C" void cPathedGOBJ_Deactivate(cPathedGOBJ_002193B0* self, void* arg)
{
    if (self->path)
        self->path->Method60();
    cGOBJ_Deactivate(self, arg);
    cTargetManager_RemoveGobj(gTargetManager, self);
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTargetManager_RemoveGobj /* merge_units */
static inline void merge_flush_func_002193B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002193B0 */

/* merge_units: begin func_00219410 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

struct Door {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void Method5C(); /* +0x5C */
};

struct cPathedGOBJ_00219410 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D();
    virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E();
    virtual void MethodC4(); /* +0xC4 */
    char pad04[0x64 - 4];
    Door* door; /* +0x64 */
};

extern "C" void cGOBJ_Activate(cPathedGOBJ_00219410* self, void* arg);

/* Notifies the door object (+0x64, virtual +0x5C), runs cGOBJ_Activate and virtual +0xC4. */
extern "C" void cPathedGOBJ_Activate(cPathedGOBJ_00219410* self, void* arg)
{
    if (self->door)
    self->door->Method5C();
    cGOBJ_Activate(self, arg);
    self->MethodC4();
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00219410(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00219410 */

/* merge_units: begin func_00219470 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
extern "C" void cGOBJ_ReceiveDamage();
extern "C" void cGOBJ_UpdateMotion();
extern "C" void cGOBJ_CriticalUpdateMotion();
extern "C" void cGOBJ_Die();
extern "C" void cGOBJ_IsEnabled();
extern "C" void cGOBJ_CreateXform();
extern "C" void cGOBJ_ScriptGetRealObj();
#if 0 /* merge_units */
extern "C" void cPathedGOBJ_HandleMessage();
#endif /* merge_units */
namespace mu_func_00219470 { extern "C" void cPathedGOBJ_HandleMessage(); } /* merge_units */
#define cPathedGOBJ_HandleMessage mu_func_00219470::cPathedGOBJ_HandleMessage /* merge_units */




extern "C" void cPathedGOBJ_ScriptHandleMessage();
#if 0 /* merge_units */
extern "C" void cPathedGOBJ_NextFrame();
#endif /* merge_units */
namespace mu_func_00219470 { extern "C" void cPathedGOBJ_NextFrame(); } /* merge_units */
#define cPathedGOBJ_NextFrame mu_func_00219470::cPathedGOBJ_NextFrame /* merge_units */

#if 0 /* merge_units */
extern "C" void cPathedGOBJ_NetActivate();
#endif /* merge_units */
namespace mu_func_00219470 { extern "C" void cPathedGOBJ_NetActivate(); } /* merge_units */
#define cPathedGOBJ_NetActivate mu_func_00219470::cPathedGOBJ_NetActivate /* merge_units */




#if 0 /* merge_units */
extern "C" void cPathedGOBJ_NetDeactivate();
#endif /* merge_units */
namespace mu_func_00219470 { extern "C" void cPathedGOBJ_NetDeactivate(); } /* merge_units */
#define cPathedGOBJ_NetDeactivate mu_func_00219470::cPathedGOBJ_NetDeactivate /* merge_units */




extern "C" void cPathedGOBJ_getSOBJClassId();
#if 0 /* merge_units */
extern "C" void cPathedGOBJ_Activate();
#endif /* merge_units */
namespace mu_func_00219470 { extern "C" void cPathedGOBJ_Activate(); } /* merge_units */
#define cPathedGOBJ_Activate mu_func_00219470::cPathedGOBJ_Activate /* merge_units */




#if 0 /* merge_units */
extern "C" void cPathedGOBJ_Deactivate();
#endif /* merge_units */
namespace mu_func_00219470 { extern "C" void cPathedGOBJ_Deactivate(); } /* merge_units */
#define cPathedGOBJ_Deactivate mu_func_00219470::cPathedGOBJ_Deactivate /* merge_units */




extern "C" void cPathedGOBJ_InitNetwork();
extern "C" void cSystem_ScriptGetObjectId();
extern "C" void cSystem_SendCreated();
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
extern "C" void cGOBJ_GetSubTargetAimAdjust();
extern "C" void cGOBJ_GetNumSubTargets();
extern "C" void cGOBJ_IsAimed();
extern "C" void cGOBJ_CheckBullet();
extern "C" void cGameGOBJ_GetBBox();
extern "C" void cGameGOBJ_GetTargetPriority();
#if 0 /* merge_units */
extern "C" void cGameGOBJ_SetParent();
#endif /* merge_units */
namespace mu_func_00219470 { extern "C" void cGameGOBJ_SetParent(); } /* merge_units */
#define cGameGOBJ_SetParent mu_func_00219470::cGameGOBJ_SetParent /* merge_units */

extern "C" void cGameGOBJ_Render();
extern "C" void cGameGOBJ_CriticalNextFrame();
extern "C" void cGameGOBJ_Disable();
extern "C" void cGameGOBJ_Enable();
extern "C" void cGameGOBJ_NetEnable();
extern "C" void cGameGOBJ_NetDisable();
extern "C" void cGameGOBJ_GetCollisionModel();
extern "C" void cGameGOBJ_IsNetworked();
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
extern "C" void cGOBJ_ApplyTranslation();
extern "C" void cGOBJ_ApplyLocalRotation();
extern "C" void cGOBJ_ApplyTransform();
extern "C" void cGOBJ_SetTranslation();
extern "C" void cGOBJ_SetRotation();
extern "C" void cGOBJ_SetTransform();
extern "C" void cGOBJ_Load();
extern "C" void cGOBJ_Init();
extern "C" void cGOBJ_ProcessMessage();
extern void * const D_004DB280[];
#if 0 /* merge_units */
void cMemMan_Deallocate(int heap, void* p, char* file, int line);
#endif /* merge_units */
namespace mu_func_00219470 { extern "C" void cMemMan_Deallocate(int heap, void* p, char* file, int line); } /* merge_units */
#define cMemMan_Deallocate mu_func_00219470::cMemMan_Deallocate /* merge_units */

void cGameGOBJ_dtor(void* p, int flag);
void std_vector_deleter_cVector_dtor(void* p, short flag);
int GameGOBJ_GetNetGlobal_211DA0(void);
#if 0 /* merge_units */
void std_vector_float_dtor(void* p, int flag);
#endif /* merge_units */
void* std_vector_float_dtor(void* self, short deleteFlag); /* merge_units */
namespace mu_func_00219470 { extern "C" void std_vector_float_dtor(void* p, int flag); } /* merge_units */
#define std_vector_float_dtor mu_func_00219470::std_vector_float_dtor /* merge_units */



void std_vector_deleter_cQuaternion_dtor(void* p, int flag);
}
struct E_00219470 { char pad[0x48]; char m48[0xE4 - 0x48]; char mE4[4]; };
struct D_00219470s { char pad[0xC]; unsigned char c; };
struct S_00219470 { void* vt; char pad4[0x90]; char m94[0x10]; char mA4[0x10]; char mB4[0x1C]; D_00219470s* pD0; char padd4[0x10]; E_00219470* pE4; };
static inline void Free_00219470(void* p, int line) { AllocGuard g; cMemMan_Deallocate(0, p, D_004A4550, line); }
static inline void M3_0021C090(void* m) { if (m) { if (m) { if (m) std_vector_deleter_cQuaternion_dtor(m, 0); } } }
static inline void M3_001810D0(void* m) { if (m) { if (m) { if (m) std_vector_deleter_cVector_dtor(m, 0); } } }
extern "C" S_00219470* cPathedGOBJ_dtor(S_00219470* self, short flag)
{
    if (self) {
        void* m;
        E_00219470* e;
        D_00219470s* d;
        self->vt = ((char*)D_004DB280);
        e = self->pE4;
        if (e) {
            AllocGuard g;
            if (e) {
                cFileMan_dtor(e->mE4, -1);
                cFileMan_dtor(e->m48, -1);
            }
            cMemMan_Deallocate(0, e, D_004A4550, 0x266);
        }
        if (cDME_m_bIsMultiplayer) {
            d = self->pD0;
            if (d) {
                if (d->c) NetFreeObject(GameGOBJ_GetNetGlobal_211DA0());
                else Free_00219470(d, REGION_KSEL(REGION_SEL(0xB83, 0xb87), 0xb87));
                self->pD0 = 0;
            }
        } else {
            d = self->pD0;
            if (d) {
                Free_00219470(d, 0x270);
                self->pD0 = 0;
            }
        }
        m = self->mB4; if (m) std_vector_float_dtor(m, -1);
        M3_0021C090(self->mA4);
        M3_001810D0(self->m94);
        cGameGOBJ_dtor(self, 0);
        if (flag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004DB280[72] = { (void*)0x0, (void*)0x0, (void*)cPathedGOBJ_dtor, (void*)cPathedGOBJ_HandleMessage, (void*)cSystem_ScriptGetObjectId, (void*)cGOBJ_ScriptGetRealObj, (void*)cGameGOBJ_IsNetworked, (void*)cSystem_SendCreated, (void*)cPathedGOBJ_NetActivate, (void*)cPathedGOBJ_NetDeactivate, (void*)cGameGOBJ_NetEnable, (void*)cGameGOBJ_NetDisable, (void*)cSystem_IsDeliverable, (void*)cPathedGOBJ_getSOBJClassId, (void*)cPathedGOBJ_ScriptHandleMessage, (void*)cGOBJ_ProcessMessage, (void*)cGOBJ_Init, (void*)cGOBJ_Load, (void*)cPathedGOBJ_NextFrame, (void*)cGameGOBJ_CriticalNextFrame, (void*)cGOBJ_UpdateMotion, (void*)cGOBJ_CriticalUpdateMotion, (void*)cGameGOBJ_Render, (void*)cPathedGOBJ_Activate, (void*)cPathedGOBJ_Deactivate, (void*)cGameGOBJ_Enable, (void*)cGameGOBJ_Disable, (void*)cGOBJ_IsEnabled, (void*)cGOBJ_HasHeadset, (void*)cGOBJ_SetStatus, (void*)cGOBJ_GetStatus, (void*)cGOBJ_IsGeneratorCreated, (void*)cGOBJ_GetChildList_void_2, (void*)cGOBJ_GetChildList_void, (void*)cGameGOBJ_GetBBox, (void*)cGOBJ_ScaleBBox, (void*)cGOBJ_CreateXform, (void*)cGOBJ_SetTransform, (void*)cGOBJ_SetRotation, (void*)cGOBJ_SetTranslation, (void*)cGOBJ_ApplyTransform, (void*)cGOBJ_ApplyLocalRotation, (void*)cGOBJ_ApplyTranslation, (void*)cGOBJ_SetTransform_ResetPhysics, (void*)cGOBJ_SetRotation_ResetPhysics, (void*)cGOBJ_SetTranslation_ResetPhysics, (void*)cGameGOBJ_GetCollisionModel, (void*)cGOBJ_GetLosPosition, (void*)cGOBJ_GetTargetPosition, (void*)cGameGOBJ_GetTargetPriority, (void*)cGOBJ_GetMovementState_140E90, (void*)cGOBJ_GetSubTargetAimAdjust, (void*)cGOBJ_GetNumSubTargets, (void*)cGOBJ_IsAimed, (void*)cGOBJ_GetMatrix, (void*)cGOBJ_v35, (void*)cGOBJ_GetActivationPoint, (void*)cGOBJ_GetCenterOfMass, (void*)cGOBJ_GetTransform_ForTeleporting, (void*)cGOBJ_GetTransform_ForCameraTracking, (void*)cGOBJ_GetCameraCollisionReferencePoint, (void*)cGOBJ_GetTransform_ForFloorTravel, (void*)cGOBJ_GetFloorPlane, (void*)cPathedGOBJ_InitNetwork, (void*)cGOBJ_ReceiveDamage, (void*)cGOBJ_CheckBullet, (void*)cGOBJ_GetHealthState, (void*)cGOBJ_Die, (void*)cGameGOBJ_SetParent, (void*)0x0, (void*)0x0, (void*)0x0 };
#undef cPathedGOBJ_HandleMessage /* merge_units */
#undef cPathedGOBJ_NextFrame /* merge_units */
#undef cPathedGOBJ_NetActivate /* merge_units */
#undef cPathedGOBJ_NetDeactivate /* merge_units */
#undef cPathedGOBJ_Activate /* merge_units */
#undef cPathedGOBJ_Deactivate /* merge_units */
#undef cGameGOBJ_SetParent /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
#undef std_vector_float_dtor /* merge_units */
static inline void merge_flush_func_00219470(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00219470 */

/* merge_units: begin func_00219730 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Destroy a buffer holder: free its buffer, optionally delete. */
DEFINE_BUF_HOLDER_DTOR(std_vector_float_dtor)
static inline void merge_flush_func_00219730(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00219730 */

/* merge_units: begin func_00219820 */
#pragma push /* merge_units */
#pragma opt_addtogetherconstantpartsoftreeexpressions off
#pragma cplusplus on
struct V_00219820 {
    float x, y, z, w;
    V_00219820() {}
    V_00219820& operator=(const V_00219820& o) { const V_00219820* s = &o; V_00219820* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); return *this; }
    V_00219820(const V_00219820& o) { const V_00219820* s = &o; V_00219820* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
    float Length() const {
        int t; float r = 0.0f;
        __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(this) : "memory");
        return r;
    }
    static void VU0Subtract(V_00219820& vecOut, const V_00219820& vecIn0, const V_00219820& vecIn1) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&vecOut), "r"(&vecIn0), "r"(&vecIn1) : "memory"); }
    V_00219820 operator-(const V_00219820& vector) const { V_00219820 result; VU0Subtract(result, *this, vector); return result; }
} __attribute__((aligned(16)));
static inline V_00219820 Sub(const V_00219820& a, const V_00219820& b)
{
    V_00219820 r;
    __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(&r), "r"(&a), "r"(&b) : "memory");
    return r;
}
static inline float Len(V_00219820 v) { return v.Length(); }
static inline void SubTo(V_00219820* r, const V_00219820* a, const V_00219820* b) { __asm__ volatile("lqc2 $vf1, 0x0(%1); lqc2 $vf2, 0x0(%2); vsub.xyzw $vf1, $vf1, $vf2; sqc2 $vf1, 0x0(%0)" : : "r"(r), "r"(a), "r"(b) : "memory"); }
struct Stream { char pad[0xC]; char* cur; };
static inline void ReadF(Stream* s, float* out) { *out = *(float*)s->cur; s->cur += 4; }
struct VVec { int pad; int count; V_00219820* data; unsigned char flag; char pad_d[3]; V_00219820*& Data() { return data; } V_00219820& At(int i) { return Data()[i]; } V_00219820& operator[](int i) { return data[i]; } };
struct FVec { int pad; int count; float* data; unsigned char flag; char pad_d[3]; };
struct Link { int f0; int f4; int f8; unsigned char fC; char pad[0x13]; };
struct PathObj_00219820 {
    void* vt;
    char pad4[0x2C];
    int f30;
    char pad34[0x60];
    VVec pts;
    VVec v2;
    FVec lens;
    float fC4;
    float fC8;
    int fCC;
    Link* link;
    float fD4;
    int type;
    unsigned char fDC;
    char padDD[3];
    float fE0;
    int fE4;
};
/* Built in the same compiler invocation as human_39.c (config/same_invocation.json; docs/MATCHING_TECHNIQUES.md,
 * "Compiler state between source files"): the functions of GameGOBJ.cc before this one make no two-GPR helper call;
 * the nearest earlier source in retail link order that does is human.cc (cHuman::NextFrame's implicit double add,
 * human_39.c). It leaves a1 marked in mwccps2's helper-call argument masks, so the values live across the implicit
 * float-to-double conversion below avoid a1. Compiled alone, cPathedGOBJ_ctor differs in 22 words. */
extern "C" {
extern float D_0048A9B8[];
extern unsigned char cTimerDisable_m_bEnable;
extern int g_ProfileLockDepth;
#if 0 /* merge_units */
void cGameGOBJ_ctor(PathObj_00219820* self, void* a1, Stream* s, int kind);
#endif /* merge_units */
namespace mu_func_00219820 { extern "C" void cGameGOBJ_ctor(PathObj_00219820* self, void* a1, Stream* s, int kind); } /* merge_units */
#define cGameGOBJ_ctor mu_func_00219820::cGameGOBJ_ctor /* merge_units */

void std_vector_cVector_ctor(VVec* v);
void std_vector_cQuaternion_ctor(VVec* v);
void std_vector_float_ctor(FVec* v);
void cGOBJ_CreateMovementInfo_void(PathObj_00219820* self);
void std_vector_imp_cVector_resize(VVec* v, int n, V_00219820* fill);
void std_vector_imp_cQuaternion_resize(VVec* v, int n, V_00219820* fill);
#if 0 /* merge_units */
void std_vector_pod_int_resize(FVec* v, int n, float* fill);
#endif /* merge_units */
namespace mu_func_00219820 { extern "C" void std_vector_pod_int_resize(FVec* v, int n, float* fill); } /* merge_units */
#define std_vector_pod_int_resize mu_func_00219820::std_vector_pod_int_resize /* merge_units */

void cPathedGOBJ_CreatePathedGobjInfo(PathObj_00219820* self);
#if 0 /* merge_units */
int Alloc_Lock(int);
#endif /* merge_units */
namespace mu_func_00219820 { extern "C" int Alloc_Lock(int); } /* merge_units */
#define Alloc_Lock mu_func_00219820::Alloc_Lock /* merge_units */


#if 0 /* merge_units */
int EnableIntc(int);
#endif /* merge_units */
namespace mu_func_00219820 { extern "C" int EnableIntc(int); } /* merge_units */
#define EnableIntc mu_func_00219820::EnableIntc /* merge_units */


void* cMemMan_Allocate(int, int, char*, int);
PathObj_00219820* cPathedGOBJ_ctor(PathObj_00219820* self, void* a1, Stream* s);
}
PathObj_00219820* cPathedGOBJ_ctor(PathObj_00219820* self, void* a1, Stream* s)
{
    V_00219820 e;
    int n;
    V_00219820 now, then;
    V_00219820 f1, f2;
    { V_00219820* pe = &e; }
    cGameGOBJ_ctor(self, a1, s, 2);
    self->vt = ((char*)D_004DB280);
    { VVec* v = &self->pts; std_vector_cVector_ctor(v); v->flag = 1; }
    { VVec* v = &self->v2; std_vector_cQuaternion_ctor(v); v->flag = 1; }
    { FVec* v = &self->lens; std_vector_float_ctor(v); v->flag = 1; }
    cGOBJ_CreateMovementInfo_void(self);
    self->f30 = 0;
    self->type = *(int*)s->cur;
    s->cur += 4;
    self->fD4 = *(float*)s->cur;
    s->cur += 4;
    self->fD4 *= 2.0f;
    self->fC4 = *(float*)s->cur;
    s->cur += 4;
    n = *(int*)s->cur;
    s->cur += 4;
    {
        std_vector_imp_cVector_resize(&self->pts, n, &f1);
    }
    for (int i = 0; i < n; i++) {
        ReadF(s, &self->pts.data[i].x);
        ReadF(s, &self->pts.data[i].y);
        ReadF(s, &self->pts.data[i].z);
        self->pts.data[i].w = 1.0f;
    }
    std_vector_pod_int_resize(&self->lens, n, D_0048A9B8);
    for (int i = 0; i < n - 1; i++) {
        now = self->pts.At(i);
        then = self->pts.At(i + 1);
        float dist = (now - then).Length();
        dist = (dist <= 0.01) ? 1.0f : dist;
        self->lens.data[i] = dist;
    }
    std_vector_imp_cQuaternion_resize(&self->v2, n, &f2);
    for (int i = 0; i < n; i++) {
        ReadF(s, &self->v2.data[i].x);
        ReadF(s, &self->v2.data[i].y);
        ReadF(s, &self->v2.data[i].z);
        ReadF(s, &self->v2.data[i].w);
    }
    if (cDME_m_bIsMultiplayer) {
        self->link = 0;
        cPathedGOBJ_CreatePathedGobjInfo(self);
    } else {
        Link* p;
        if (cTimerDisable_m_bEnable) Alloc_Lock(9);
        g_ProfileLockDepth++;
        p = (Link*)cMemMan_Allocate(0, 0x20, D_004A4550, 0x247);
        if (cTimerDisable_m_bEnable) EnableIntc(9);
        g_ProfileLockDepth--;
        if (p) {
            p->f0 = 0;
            p->f4 = 0;
            p->fC = 0;
        }
        self->link = p;
    }
    self->link->f4 = 1;
    self->link->f0 = 0;
    if (self->type == 1 || self->type == 3 || self->type == 4) {
        self->fDC = 1;
        self->fC8 = 0.0f;
        self->fE0 = 1.0f;
    } else {
        self->fDC = 0;
        self->fE0 = 0.0f;
        self->fC8 = 1e-5f;
    }
    self->fE4 = 0;
    self->link->f8 = -1;
    self->fCC = -1;
    return self;
}
#undef cGameGOBJ_ctor /* merge_units */
#undef std_vector_pod_int_resize /* merge_units */
#undef Alloc_Lock /* merge_units */
#undef EnableIntc /* merge_units */
static inline void merge_flush_func_00219820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00219820 */
