/*
 * SFOGame/Source/GameGOBJ: 7 files, 002129A0-00212AE0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002129A0 */
#pragma push /* merge_units */
#include "types.h"
typedef struct Prm_002129A0 { int priority; int count; int flags; unsigned char attr; } Prm_002129A0;
typedef struct Rec_002129A0 { char pad0[0x8]; int x8; char padC[2]; short xE; short x10; char pad12[2]; int x14; int x18; } Rec_002129A0;
extern int D_004F5488;
extern int NetObjectField(int* out, int off, int size, int count, int type, Prm_002129A0* prm);
unsigned char cPathedGOBJ_RegisterPathedGobj(Rec_002129A0* r)
{
    Prm_002129A0 prm;
    int db;
    unsigned char ok;
    int e;
    prm.priority = 500;
    ok = 0;
    prm.count = 1;
    prm.attr = 0x40;
    prm.flags = 0;
    if (NetObjectField(&db, (char*)&r->x14 - (char*)r, 4, 4, 1, &prm) == 0 &&
        NetObjectField(&db, (char*)&r->x18 - (char*)r, 4, 4, 1, &prm) == 0 &&
        NetObjectField(&db, (char*)&r->xE - (char*)r, 2, 3, 1, &prm) == 0 &&
        (e = NetObjectField(&db, (char*)&r->x10 - (char*)r, 2, 3, 1, &prm)) == 0) {
        if (!e) {
            e = NetObjectField(&db, (char*)&r->x8 - (char*)r, 4, 4, 1, &prm);
            D_004F5488 = db;
            if (!e)
                ok = 1;
        }
    }
    return ok;
}
static inline void merge_flush_func_002129A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002129A0 */

/* merge_units: begin func_00212AD0 */
#pragma push /* merge_units */
/*
 * Matched functions from GameGOBJ.cc (byte-identical with the retail executable).
 */

#include "gobj_types.h"

void cSoundGOBJ_NextFrame(void) {
}
static inline void merge_flush_func_00212AD0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00212AD0 */

/* merge_units: begin func_00212AE0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop
#include "vslot_pad.h"

typedef struct Str_00212AE0 { char d[0x9C]; } Str_00212AE0;
typedef struct {
    void* vt;
    char pad4[0x74];
    Str_00212AE0 s78;
    Str_00212AE0 s114;
    char pad1B0[0x20];
} __attribute__((aligned(16))) Snd2_00212AE0;
typedef struct SndObj_00212AE0 {
    char pad0[0x60]; char preset[0x1F0 - 0x60]; unsigned char playing; unsigned char active; unsigned char local;
} SndObj_00212AE0;
extern int g_LocalPlayer;
extern char g_Game[];
extern char D_004DADF0[];
extern int QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
extern void* cMessage_dtor(void* m, short flags);
extern void cStopSoundMsg_ctor_cSndFxR_cGOBJP(Snd2_00212AE0* e, void* preset, void* owner);
extern void* cFileMan_dtor(void* s, short flag);
extern void cGOBJ_Deactivate(SndObj_00212AE0* self, int arg);
void cSoundGOBJ_Deactivate(SndObj_00212AE0* self, int arg)
{
    Snd2_00212AE0 c;
    if (self->active) {
        SndObj_00212AE0* owner;
        if (self->local)
            owner = self;
        else if (g_LocalPlayer)
            owner = 0;
        else
            owner = self;
        cStopSoundMsg_ctor_cSndFxR_cGOBJP(&c, self->preset, owner);
        QueueMessage_cMessageR_cSystemP_int(&c, g_Game, 1);
        c.vt = D_004DADF0;
        cFileMan_dtor(&c.s114, -1);
        cFileMan_dtor(&c.s78, -1);
        cMessage_dtor(&c, 0);
        self->playing = 0;
    }
    cGOBJ_Deactivate(self, arg);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00212AE0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00212AE0 */

/* merge_units: begin func_00212BB0 */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
#if 0 /* merge_units */
int QueueMessage_cMessageR_cSystemP_int(char **, char *, int);
#endif /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int(a0, a1, a2) (QueueMessage_cMessageR_cSystemP_int((void *)(a0), (void *)(a1), (a2))) /* merge_units */

                         
int cGOBJ_Activate(char * , int);                       
int cPlaySoundMsg_ctor_cSndFxR(char **, char * , char * );  
#if 0 /* merge_units */
void* cMessage_dtor(void*, short);
#endif /* merge_units */
#define cMessage_dtor(a0, a1) (cMessage_dtor((void *)(a0), (a1))) /* merge_units */

                           
#if 0 /* merge_units */
void* cFileMan_dtor(void*, short);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((Str_00212AE0 *)(a0), (a1))) /* merge_units */

                            
extern char D_004DAE30;
#if 0 /* merge_units */
extern char g_Game;
#endif /* merge_units */
#define g_Game (*(char*)&g_Game) /* merge_units */


void func_001C6700(); /* gsynth: address taken */

#pragma opt_common_subs off
void cSoundGOBJ_Activate(char * arg0, int arg1) {
    struct { char * f30[8]; signed char f50[88]; int fA8[39]; int f144[43]; } sl;
    char * var_a2;

    if (F_(arg0, 0x1F1, unsigned char) != 0) {
        var_a2 = NULL;
        if (F_(arg0, 0x1F2, unsigned char) != 0) {
            var_a2 = arg0;
        }
        if (F_(arg0, 0x1F0, unsigned char) == 0) {
            F_(arg0, 0x1F0, unsigned char) = 1U;
            cPlaySoundMsg_ctor_cSndFxR(sl.f30, arg0 + 0x60, var_a2);
            if (&func_001C6700 == NULL) {
                sl.f50[0] = 1;
            }
            QueueMessage_cMessageR_cSystemP_int(sl.f30, &g_Game, 1);
            sl.f30[0] = &D_004DAE30;
            cFileMan_dtor(sl.f144, -1);
            cFileMan_dtor(sl.fA8, -1);
            cMessage_dtor(sl.f30, 0);
        }
    }
    cGOBJ_Activate(arg0, arg1);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00212BB0(void) {}
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cMessage_dtor /* merge_units */
#undef cFileMan_dtor /* merge_units */
#undef g_Game /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00212BB0 */

/* merge_units: begin func_00212C80 */
#pragma push /* merge_units */
typedef struct Str_00212C80 { char d[0x9C]; } Str_00212C80;
typedef struct {
    void* vt;
    char pad4[0x1C];
    unsigned char flag;
    char pad21[0x57];
    Str_00212C80 s78;
    Str_00212C80 s114;
    char pad1B0[0x10];
} __attribute__((aligned(16))) Snd_00212C80;
typedef struct {
    void* vt;
    char pad4[0x74];
    Str_00212C80 s78;
    Str_00212C80 s114;
    char pad1B0[0x20];
} __attribute__((aligned(16))) Snd2_00212C80;
typedef struct SndObj_00212C80 {
    char pad0[0x60]; char preset[0x1F0 - 0x60]; unsigned char playing; char pad1F1; unsigned char local;
} SndObj_00212C80;
extern int g_TriggerMsgKey;
extern int g_cEnableMsgClass;
extern int g_cDisableMsgClass;
#if 0 /* merge_units */
extern char D_004DAE30[];
#endif /* merge_units */
#define D_004DAE30 ((char*)&D_004DAE30) /* merge_units */


extern int* cMessage_Name(void* ev);
#if 0 /* merge_units */
extern int cPlaySoundMsg_ctor_cSndFxR(Snd_00212C80* e, void* preset, void* owner);
#endif /* merge_units */
#define cPlaySoundMsg_ctor_cSndFxR(a0, a1, a2) (cPlaySoundMsg_ctor_cSndFxR((char * *)(a0), (char *)(a1), (char *)(a2))) /* merge_units */


#if 0 /* merge_units */
extern void cStopSoundMsg_ctor_cSndFxR_cGOBJP(Snd2_00212C80* e, void* preset, void* owner);
#endif /* merge_units */
#define cStopSoundMsg_ctor_cSndFxR_cGOBJP(a0, a1, a2) (cStopSoundMsg_ctor_cSndFxR_cGOBJP((Snd2_00212AE0 *)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern void* cFileMan_dtor(void* s, short flag);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((Str_00212AE0 *)(a0), (a1))) /* merge_units */


extern void func_001C6700();
extern int cGOBJ_HandleMessage(SndObj_00212C80* self, void* ev);
static inline SndObj_00212C80* Owner_00212C80(SndObj_00212C80* o) { return o->local ? o : 0; }
static inline void Play_00212C80(SndObj_00212C80* self, Snd_00212C80* s)
{
    SndObj_00212C80* owner = Owner_00212C80(self);
    if (!self->playing) {
        self->playing = 1;
        cPlaySoundMsg_ctor_cSndFxR(s, self->preset, owner);
        if (!func_001C6700)
            s->flag = 1;
        QueueMessage_cMessageR_cSystemP_int(s, g_Game, 1);
        s->vt = D_004DAE30;
        cFileMan_dtor(&s->s114, -1);
        cFileMan_dtor(&s->s78, -1);
        cMessage_dtor(s, 0);
    }
}
int cSoundGOBJ_HandleMessage(SndObj_00212C80* self, void* ev)
{
    Snd_00212C80 a;
    Snd_00212C80 b;
    Snd2_00212C80 c;
    int t = *cMessage_Name(ev);
    if (t == g_TriggerMsgKey) {
        Play_00212C80(self, &a);
        return 1;
    }
    t = *cMessage_Name(ev);
    if (t == g_cEnableMsgClass) {
        if (!self->local) {
            Play_00212C80(self, &b);
            return 1;
        }
    } else {
        t = *cMessage_Name(ev);
        if (t == g_cDisableMsgClass && !self->local) {
            SndObj_00212C80* owner;
            if (self->local)
                owner = self;
            else if (g_LocalPlayer)
                owner = 0;
            else
                owner = self;
            cStopSoundMsg_ctor_cSndFxR_cGOBJP(&c, self->preset, owner);
            QueueMessage_cMessageR_cSystemP_int(&c, g_Game, 1);
            c.vt = D_004DADF0;
            cFileMan_dtor(&c.s114, -1);
            cFileMan_dtor(&c.s78, -1);
            cMessage_dtor(&c, 0);
            self->playing = 0;
            return 1;
        }
    }
    return cGOBJ_HandleMessage(self, ev);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00212C80(void) {}
#undef D_004DAE30 /* merge_units */
#undef cPlaySoundMsg_ctor_cSndFxR /* merge_units */
#undef cStopSoundMsg_ctor_cSndFxR_cGOBJP /* merge_units */
#undef cFileMan_dtor /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00212C80 */

/* merge_units: begin func_00212EE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma exceptions off
/* undocumented mwcc pragma: keeps the temp handle copy as addiu+lw 0(reg) like retail */
#pragma opt_prelinearize off
struct V4 { float x, y, z, w; };
struct Mtx { V4 r[4]; };
struct H_212EE0 { int v; };
struct HT_212EE0 { int v; HT_212EE0() { v = -1; } };
struct Act_212EE0 {
    int id;
    char pad04[0xC];
    __int128 mask;
    int w20;
    H_212EE0 h24;
    char pad28[8];
    int w30, w34, w38;
    char pad3C[0x0C];
    char memberA[0x9C];
    char memberB[0x9C];
    int w180;
    short h184;
    unsigned char b186;
    char pad187[9];
};
struct Node_212EE0 { int a; int b; int c; };
struct Reader { int version; int a, b; char* cur; };
struct SoundGOBJ {
    VPAD16(a) VPAD4(b) VPAD2(c) virtual void Enable(int); VPAD8(d) VPAD2(e) VPAD1(f) virtual void SetMatrix(Mtx*, int);
    char p4[8]; int id; char p10[8]; Node_212EE0* node; char p1c[0x60 - 0x1C];
    Act_212EE0 snd;
    unsigned char b1F0; unsigned char type; unsigned char b1F2;
};
extern "C" {
extern char D_004F54B8[], D_004DAF30[], D_0049C088[];
void cGOBJ_ctor(SoundGOBJ*, int*, int, void*);
void cFileMan_ctor_void(void* m);
void* cMemMan_Allocate(int, int, char*, int);
void cScriptVars_initScriptlet(Node_212EE0* n, char* name);
void cMatrix_SetAxes(Mtx* m, V4* a, V4* b, V4* c);
void cMatrix_SetTranslation(Mtx* m, V4* t);
void cSndFx_SetSndFx(void* action, int kind, char* name, void* a, int b);
void cGOBJ_DestroyXform(SoundGOBJ*);
int nGobjManager_LookupGOBJ_int_int(int, int);
void cTerrain_AddActivation(int, SoundGOBJ*, int, int);
}
static inline int Read(Reader* r) { int v = *(int*)r->cur; r->cur += 4; return v; }
static inline void ReadInt(Reader* r, int* out) { *out = *(int*)r->cur; r->cur += 4; }
static inline float ReadF(Reader* r) { float v = *(float*)r->cur; r->cur += 4; return v; }
static inline void Align(Reader* r)
{
    int rem;
    char* ptr = r->cur;
    rem = (int)((unsigned long long)(unsigned int)ptr & 3);
    if (rem) r->cur = ptr + (4 - rem);
}
static inline void ReadV(Reader* r, V4* v, float w)
{
    float x = ReadF(r);
    float y = ReadF(r);
    float z = ReadF(r);
    v->x = x; v->y = y; v->z = z; v->w = w;
}
#pragma push
//#pragma opt_propagation off
extern "C" SoundGOBJ* cSoundGOBJ_ctor(SoundGOBJ* obj, Reader* r, unsigned char type)
{
    int regions[0x100];
    int ids[0x100];
    V4 r0, r1, r2, pos;
    Mtx m;
    int hi, lo, n, i, ver;
    char* name;
    char* tag;
    Act_212EE0* p;
    int gid = -1;
    cGOBJ_ctor(obj, &gid, 0xB, D_004F54B8);
    *(void**)obj = D_004DAF30;
    p = &obj->snd;
    obj->snd.h24.v = -2;
    obj->snd.w20 = 0;
    cFileMan_ctor_void(p->memberA);
    cFileMan_ctor_void(p->memberB);
    p->id = -1;
    p->mask = -1;
    p->w20 = 0;
    p->h24 = *(H_212EE0*)&HT_212EE0();
    p->w30 = 0;
    p->w34 = 0;
    p->w38 = 0;
    p->h184 = -1;
    p->w180 = 0;
    p->b186 = 0;
    ReadInt(r, &hi);
    ReadInt(r, &lo);
    name = r->cur;
    while (*r->cur++) ;
    Align(r);
    tag = r->cur;
    while (*r->cur++) ;
    if (tag) {
        if (!obj->node) {
            Node_212EE0* nd;
            {
                AllocGuard g;
                nd = (Node_212EE0*)cMemMan_Allocate(0, 12, D_0049C088, 0x49);
            }
            if (nd) { nd->a = 0; nd->b = 0; nd->c = -1; }
            obj->node = nd;
        }
        cScriptVars_initScriptlet(obj->node, tag);
    }
    Align(r);
    ReadV(r, &pos, 1.0f);
    ReadV(r, &r0, 0.0f);
    ReadV(r, &r1, 0.0f);
    ReadV(r, &r2, 0.0f);
    cMatrix_SetAxes(&m, &r0, &r1, &r2);
    cMatrix_SetTranslation(&m, &pos);
    obj->id = lo | (hi << 16);
    n = Read(r);
    for (i = 0; i < n; i++) {
        ReadInt(r, &regions[i]);
        ReadInt(r, &ids[i]);
    }
    obj->type = type;
    obj->b1F2 = *(unsigned char*)r->cur;
    r->cur++;
    Align(r);
    ver = 0;
    if (r->version > 0x34) ver = Read(r);
    cSndFx_SetSndFx(&obj->snd, ver, name, obj, 0);
    cGOBJ_DestroyXform(obj);
    obj->SetMatrix(&m, 0);
    obj->Enable(1);
    for (i = 0; i < n; i++) {
        if (regions[i] != -1 && ids[i] != -1) {
            int c = nGobjManager_LookupGOBJ_int_int(regions[i], ids[i]);
            if (c) cTerrain_AddActivation(c, obj, 1, c);
        }
    }
    obj->b1F0 = 0;
    return obj;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00212EE0(void) {}
#pragma pop /* merge_units */
/* merge_units: end func_00212EE0 */

/* merge_units: begin func_002135C0 */
#pragma push /* merge_units */
#pragma cplusplus on
typedef struct LuStr { char d[0x9C]; } LuStr;
typedef struct {
    void* vt;
    char pad4[0x1C];
    unsigned char flag;
    char pad21[0x57];
    LuStr s78;
    LuStr s114;
    char pad1B0[0x10];
} __attribute__((aligned(16))) LuSnd;
typedef struct LuMsg { void* vtable; char base[0x20]; int kind; int arg; } LuMsg;
struct LuShm { int f0; int f4; };
struct LuSeg { char pad[0x1C]; LuShm* p1C; };
struct LuCtl { int f0; char pad4[0x1C]; int f20; char pad24[4]; int f28; };
struct LuQ { __int128 q; LuQ() {} LuQ(const LuQ& o) { const LuQ* s = &o; LuQ* d = this; __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); } };
struct LuSub {
    VPAD16(a) VPAD4(b)
    virtual void Sync();
    char pad4[0x40 - 4];
    LuQ pos;
    unsigned char f50;
};
struct LuIt { void** p; };
struct LuVec;
struct Lift {
    VPAD32(a)
    virtual void Refresh();
    char pad4[8];
    int fC;
    char pad10[0x50 - 0x10];
    LuSub* sub;
    char pad54[0x70 - 0x54];
    int f70;
    char pad74[0xDC - 0x74];
    unsigned char fDC;
    char padDD[3];
    int fE0;
    char padE4[0x128 - 0xE4];
    LuCtl* ctl;
    int floors[5];
    int nFloors;
    char pad144[0x2E0 - 0x144];
    char preset2[0x470 - 0x2E0];
    char preset1[0x790 - 0x470];
    LuShm* shm;
};
extern "C" {
extern unsigned char g_IsMultiplayer;
extern unsigned char D_005721C0;
extern unsigned char D_005721D0;
extern int D_004F54A0;
extern int D_0048AAE8;
extern char D_004A44D0[];
extern char D_004A44F0[];
extern char D_004F5448[];
extern char D_004DAED0[];
#if 0 /* merge_units */
extern char D_004DAE30[];
#endif /* merge_units */
#define D_004DAE30 ((char*)&D_004DAE30) /* merge_units */


int cDME_GetTime(int a);
int NetCreateObject(int* h, int a, int b, int c, int d, int e, int f, void* buf, char* name, int size);
int NetGetObject(LuSeg** o, int h);
void printf(char* s, int h, int n);
void NetReleaseObjectPrivateOwnership(int h);
void* nGobjManager_GetGOBJList(void);
LuVec* cObjList_cGOBJPtr_GetList(void* arr);
void cArray_cGOBJPtr_End(LuIt* out, LuVec* v);
void cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(LuIt* out, LuIt* in);
void cPathedGOBJ_NextFrame(Lift* l, float dt);
int cElevatorGOBJ_DoorsAreOpen(Lift* l);
int cElevatorGOBJ_DoorsAreClosed(Lift* l);
void cElevatorGOBJ_CloseDoors(Lift* l);
void cElevatorGOBJ_OpenDoors(Lift* l);
void cElevatorGOBJ_DoorlessArrive(Lift* l);
void cElevatorGOBJ_EnableCallboxes(Lift* l);
void cElevatorGOBJ_SeekFloor(Lift* l, int floor, int a2, int a3);
void cMessage_ctor_cMessageNameR(LuMsg* m, void* type);
int QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
void* cMessage_dtor(void* m, short flags);
#if 0 /* merge_units */
int cPlaySoundMsg_ctor_cSndFxR(LuSnd* e, void* preset, Lift* l);
#endif /* merge_units */
#define cPlaySoundMsg_ctor_cSndFxR(a0, a1, a2) (cPlaySoundMsg_ctor_cSndFxR((char * *)(a0), (char *)(a1), (char *)(a2))) /* merge_units */


#if 0 /* merge_units */
void* cFileMan_dtor(void* s, short flag);
#endif /* merge_units */
#define cFileMan_dtor(a0, a1) (cFileMan_dtor((Str_00212AE0 *)(a0), (a1))) /* merge_units */


}
static inline bool LuIsHost(void) { unsigned char r; if (g_IsMultiplayer) r = D_005721C0; else r = true; return r; }
static inline LuShm* LuCreate(void)
{
    int h;
    LuSeg* seg;
    LuShm* r = 0;
    if (!LuIsHost() || !D_005721D0) return 0;
    {
        if (!NetCreateObject(&h, 2, 3, 0, 0, 0, 0, 0, D_004A44D0, D_0048AAE8)) {
            if (!NetGetObject(&seg, h)) {
                r = seg->p1C;
                r->f4 = h;
                printf(D_004A44F0, h, 8);
            }
        }
    }
    return r;
}
static inline void LuGetEnd(LuIt* o, LuVec* v) { LuIt te; cArray_cGOBJPtr_End(&te, v); cArray_cGOBJPtr_ConstIterator_ctor_IteratorR(o, &te); }
extern "C" void cElevatorGOBJ_NextFrame(Lift* l, float dt)
{
    LuIt it;
    if (g_IsMultiplayer && LuIsHost()) {
        if (!l->shm && D_004F54A0 < cDME_GetTime(1)) {
            l->shm = LuCreate();
            if (l->shm) {
                int id = l->fC;
                l->shm->f0 = id;
                NetReleaseObjectPrivateOwnership(l->shm->f4);
            }
            D_004F54A0 = cDME_GetTime(1) + 500;
        }
    }
    LuGetEnd(&it, cObjList_cGOBJPtr_GetList(nGobjManager_GetGOBJList()));
    LuSub* s = l->sub;
    if (s->f50) s->Sync();
    LuQ p = s->pos;
    l->Refresh();
    cPathedGOBJ_NextFrame(l, dt);
    LuCtl* c = l->ctl;
    switch (c->f28) {
    case 0:
        if (c->f20 != c->f0) c->f28 = 1;
        break;
    case 1:
        if (!l->fDC) break;
        if (c->f20 != c->f0) {
            if (l->f70 > 0 && cElevatorGOBJ_DoorsAreOpen(l)) {
                cElevatorGOBJ_CloseDoors(l);
                break;
            }
            if (!cElevatorGOBJ_DoorsAreClosed(l) && l->f70 > 0) break;
            {
                LuSnd ev1;
                LuSnd ev2;
                cPlaySoundMsg_ctor_cSndFxR(&ev1, l->preset1, l);
                ev1.flag = 1;
                cPlaySoundMsg_ctor_cSndFxR(&ev2, l->preset2, l);
                ev2.flag = 1;
                QueueMessage_cMessageR_cSystemP_int(&ev1, g_Game, 1);
                QueueMessage_cMessageR_cSystemP_int(&ev2, g_Game, 1);
                l->fDC = 0;
                l->fE0 = 0;
                ev2.vt = D_004DAE30;
                cFileMan_dtor(&ev2.s114, -1);
                cFileMan_dtor(&ev2.s78, -1);
                cMessage_dtor(&ev2, 0);
                ev1.vt = D_004DAE30;
                cFileMan_dtor(&ev1.s114, -1);
                cFileMan_dtor(&ev1.s78, -1);
                cMessage_dtor(&ev1, 0);
            }
            break;
        }
        if (l->f70 <= 0) cElevatorGOBJ_DoorlessArrive(l);
        if (l->f70 > 0 && cElevatorGOBJ_DoorsAreClosed(l)) {
            if (!g_IsMultiplayer || LuIsHost()) {
                LuMsg msg;
                LuMsg* m = &msg;
                cMessage_ctor_cMessageNameR(m, D_004F5448);
                m->vtable = D_004DAED0;
                m->kind = 0;
                m->arg = 0;
                QueueMessage_cMessageR_cSystemP_int(m, l, 0);
                msg.vtable = D_004DAED0;
                cMessage_dtor(m, 0);
            }
            cElevatorGOBJ_OpenDoors(l);
            break;
        }
        if (!cElevatorGOBJ_DoorsAreOpen(l) && l->f70 > 0) break;
        l->ctl->f28 = 0;
        cElevatorGOBJ_EnableCallboxes(l);
        {
            int f = -1;
            if (l->nFloors) {
                l->nFloors--;
                f = l->floors[l->nFloors];
            }
            if (f != -1) cElevatorGOBJ_SeekFloor(l, f, 1, 0);
        }
        break;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_002135C0(void) {}
#undef D_004DAE30 /* merge_units */
#undef cPlaySoundMsg_ctor_cSndFxR /* merge_units */
#undef cFileMan_dtor /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002135C0 */
