/*
 * SFOGame/Source/NetNPC: 6 files, 002D5160-002D5EE0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002D5160 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma inline_depth(8)
#include "types.h"
#include "vslot_pad.h"
#include "cmessage.h"
#include "alloc_guard.h"
extern "C" char g_NpcDeadList[], g_TeleportMsgClass[], D_004D9360[], D_004D9340[], D_004EE550[];
typedef struct V4 { float x, y, z, w; V4& operator-=(const V4& o); } __attribute__((aligned(16))) V4;
typedef struct M4 { V4 r[4]; V4& T() { return r[3]; } } M4;
struct Obj {
    VPAD16(a) VPAD4(b) VPAD2(c) virtual void f60(int);
    VPAD32(d) VPAD4(e) virtual M4 Mtx();
    VPAD4(f) virtual unsigned char State();
    char p4[0x28]; unsigned char b2C; unsigned char b2D; unsigned char b2E; char p2F[9]; int x38;
};
struct PNode { char p0[0x60]; Obj* obj; };
struct Path { char p0[0x40]; float f40; char p44[0xC]; int x50; char p54[0xC]; unsigned char pb0 : 1; unsigned char pb1 : 1; unsigned char pb2 : 1; unsigned char hold : 1; };
struct Ref { char p0[8]; int id; signed char c; };
struct Flag { char p0[4]; unsigned char on; };
struct Slot { int a, b, id, c; };
struct Inv { Slot s[8]; char p80[4]; unsigned char cur; };
struct Tgt { char p0[0x3C]; float f3C; float ang; float px, py, pz; };
struct Rdy { char p0[0x2C8]; float f2C8; };
struct Ctl { char p0[0x30E0]; float f30E0; char p30E4[0x320C - 0x30E4]; int x320C; int x3210; char p3214[0x3310 - 0x3214]; Rdy* rdy; char p3314[0x3524 - 0x3314]; Inv* inv; char p3528[0x3584 - 0x3528]; Tgt* tgt; };
struct Self {
    VPAD8(a) VPAD4(b) VPAD2(c) VPAD1(d) virtual int f44();
    VPAD4(e) VPAD2(f) virtual void f60(Obj*, int, signed char);
    char p4[0x2C]; Obj* obj; char p34[0x84 - 0x34]; float f84; float f88; char p8C[0xF4 - 0x8C]; int xF4;
    char pF8[0x150 - 0xF8]; unsigned short x150; char p152[6]; unsigned char b158; char p159[0x1B0 - 0x159]; Path* path;
    char p1B4[0x1E0 - 0x1B4]; Ref* ref; Flag* flag; PNode* node; char p1EC[2]; unsigned char b1EE; char p1EF[0x200 - 0x1EF];
    float f200; float f204; int x208; char p20C[8]; unsigned char bf0 : 1; unsigned char bf1 : 1; unsigned char bf2 : 1;
};
struct Msg : CMsg { unsigned char b24; char p25[0xB]; char data[0x40]; };
struct CV : V4 { CV(float a, float b, float c) { x = a; y = b; z = c; w = 1.0f; } };
struct FMsg : CMsg { unsigned char b24; char p25[3]; int x28;
    FMsg() { FMsg* f = this; cMessage_ctor_cMessageNameR(f, D_004EE550); f->vtable = D_004D9340; f->b24 = 2; f->x28 = -1; }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~FMsg() { vtable = D_004D9340; cMessage_dtor(this, 0); } };
extern "C" {

#if 0 /* merge_units */
Obj* nGobjManager_LookupGOBJ_cObjectIdR(int*);
#endif /* merge_units */
char* nGobjManager_LookupGOBJ_cObjectIdR(unsigned short* id); /* merge_units */
#define nGobjManager_LookupGOBJ_cObjectIdR(a0) ((Obj *)nGobjManager_LookupGOBJ_cObjectIdR((unsigned short *)(a0))) /* merge_units */

#if 0 /* merge_units */
Ctl* cNPC_Human(Self*);
#endif /* merge_units */
void* cNPC_Human(...); /* merge_units */
#define cNPC_Human(a0) ((Ctl *)cNPC_Human((Self *)(a0))) /* merge_units */

int cWeapon_Ready(Inv*);
void cNetNPC_AimFireWeapon(Self*, Obj*);
float cVector_X_void(V4*);
float cVector_Y_void(V4*);
float cVector_Z_void(V4*);
void cMatrix_SetWithAxisAngle(M4*, float, float, float, float);
V4 cNode_GetLoc(PNode*);
int cMoveMsg_Template_1_HasDeltaPosition(Msg* m);
void* cMatrix_GetTranslation(void* obj);
void cVector_Copy_WSet0(V4* out, void* v);
void cVector_Copy_WSet1(V4* out, void* v);
void cMatrix_ctor_cMatrixR_cVectorR(void* data, void* obj, V4* v);
void cPathNavigator_ResolvePathAfterTeleport(Path*, int);
void cNPC_Follow_cMessageR(Self*, FMsg*);
M4* cMatrix_GetUnit();
int cPathNavigator_GetRelativePathPosition(Path*, int);
#if 0 /* merge_units */
PNode* cAIPathData_GetNode(int);
#endif /* merge_units */
int cAIPathData_GetNode(int n); /* merge_units */
#define cAIPathData_GetNode(a0) ((PNode *)cAIPathData_GetNode((a0))) /* merge_units */

void cNetObjectMgr_TerrainActivation(Obj*);
#if 0 /* merge_units */
void cNPC_RemoveFromActiveList(Obj*);
#endif /* merge_units */
void cNPC_RemoveFromActiveList(void*); /* merge_units */
#define cNPC_RemoveFromActiveList(a0) (cNPC_RemoveFromActiveList((void *)(a0))) /* merge_units */

void std_list_cNPCPtr_push_back(void*, Self**);
int Npc_IsDeadRemovalAllowed(Self*);
void cNPC_UpdateMovement(Self*);
Word* cLListIterator_cNPCPtr_ctor_listR(Word* dst, Word* src);
void std_list_cNPCPtr_end(Iter* out, void* v);
Word* cLListIterator_cNPCPtr_ctor_cLListIteratorR(Word* dst, Word* src);
int opNe_cLListIteratorR_cLListIteratorR(Iter* a, Iter* b);
void cLList_cNPCPtr_End(Iter* out, void* v);
Iter* cLListIterator_cNPCPtr_opInc(Iter* it);
Self** cLListIterator_cNPCPtr_opMul(Iter* it);
Iter* cLListIterator_cNPCPtr_opAssign(Iter* dst, Iter* src);
void cLList_cNPCPtr_Begin(Iter* out, void* v);
Iter* cLListIterator_cNPCPtr_ctor_void(Iter* self);
}
static inline void V4_Copy(V4* d, const V4* s) { __int128 q; __asm__ volatile("lq %0, 0(%2); sq %0, 0(%1)" : "=r"(q) : "r"(d), "r"(s) : "memory"); }
static inline void Sub(V4* d, V4* a, V4* b) {
    asm { lqc2 vf1, 0x0(a)
          lqc2 vf2, 0x0(b)
          vsub.xyzw vf1, vf1, vf2
          sqc2 vf1, 0x0(d) }
}
static inline int IsZero(V4* v) {
    int k, fl; unsigned char r = 0;
    asm {
        .set noreorder
        lqc2 vf1, 0(v)
        vaddx.xyz vf1, vf1, vf0x
        and r, zero, zero
        ori k, zero, 0xE
        vnop
        vnop
        vnop
        vnop
        cfc2.ni fl, vi17
        bne k, fl, done
        nop
        ori r, zero, 1
    done:
        .set reorder
    }
    return r;
}
/* the sw stays in the asm: retail stores through a register len pointer (as in nPhysics_CalculateInitialVelocityForTrajectory.c) */
static inline void Normalize(float* len, V4* v) {
    int t;
    __asm__ volatile("lqc2 $vf1, 0x0(%1); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; vdiv $Q, $vf0w, $vf4x; vwaitq; vmulq.xyz $vf1, $vf1, $Q; sqc2 $vf1, 0x0(%1); qmfc2.ni %0, $vf4; sw %0, 0(%2)" : "=&r"(t) : "r"(v), "r"(len) : "memory");
}
static inline float Len(V4* a) {
    int t; float r = 0.0f;
    __asm__ volatile("lqc2 $vf1, 0x0(%2); vmul.xyz $vf2, $vf1, $vf1; vmulax.w $ACC, $vf0, $vf2x; vmadday.w $ACC, $vf0, $vf2y; vmaddz.w $vf3, $vf0, $vf2z; vsqrt $Q, $vf3w; vwaitq; vaddq.x $vf4, $vf0, $Q; qmfc2.ni %1, $vf4; mtc1 %1, %0" : "+f"(r), "=&r"(t) : "r"(a) : "memory");
    return r;
}
static inline const V4* Ad(const V4& v) { return &v; }
static inline const M4* AdM(const M4& v) { return &v; }
static inline void SetT(M4* m, const V4& v) { V4_Copy(&m->r[3], &v); }
static inline void SetTgtPos(Self* s, const V4& v) { Tgt* t2 = cNPC_Human(s)->tgt; t2->px = v.x; t2->py = v.y; t2->pz = v.z; }
inline V4& V4::operator-=(const V4& o) { V4* d = this; V4* a = this; Sub(d, a, (V4*)&o); return *this; }
static inline bool Idle(Obj* o) { return !(o->b2E != 0); }
static inline bool Active(Obj* o) { bool b = 0; bool a = 0; if (o->b2D && o->b2C) a = 1; if (a && Idle(o)) b = 1; return b; }
static inline bool Dying(Obj* o) { bool d; unsigned char s = o->State(); d = 1; if (s != 3 && s != 2) d = 0; return d; }
static inline int CurId(Inv* i) { return i->cur != 6 ? i->s[i->cur].id : -1; }
static inline bool Ready(Rdy* r) { return r->f2C8 >= 0.5f; }
static inline unsigned char HasReady(Ctl* c) { Rdy* r = c->rdy; if (r) return Ready(r); return 0; }
static inline bool NodeActive(PNode* n) { Obj* o = n->obj; bool r = 0; if (o) { unsigned char a = Active(o); if (a) r = 1; } return r; }



static inline void SetMtx(Msg* m, M4* mtx) { V4 a2; V4 b2; V4* v; if (cMoveMsg_Template_1_HasDeltaPosition(m)) { cVector_Copy_WSet0(&a2, cMatrix_GetTranslation(mtx)); v = &a2; } else { cVector_Copy_WSet1(&b2, cMatrix_GetTranslation(mtx)); v = &b2; } cMatrix_ctor_cMatrixR_cVectorR(m->data, mtx, v); }
static inline void SetPt(Msg* m, M4* id, V4* p) { V4 pt; cVector_Copy_WSet1(&pt, p); cMatrix_ctor_cMatrixR_cVectorR(m->data, id, &pt); }
static inline void MakeRot(M4* m, const V4& ax, float a) { cMatrix_SetWithAxisAngle(m, cVector_X_void((V4*)&ax), cVector_Y_void((V4*)&ax), cVector_Z_void((V4*)&ax), a); }
extern "C" void cNetNPC_NextFrame(Self* self, float dt)
{
    float len;
    Word x;
    int id;
    int id2;
    Word w4;
    Word y;
    Word w3;
    Iter it;
    Iter b;
    Iter end;
    Iter end2;
    V4 pos;
    V4 diff;
    M4 mtx;
    Msg msg;
    V4 p2;
    Msg msg2;
    V4 d;
    V4 pos3;
    V4 diff3;
    V4 p4;
    Msg msg4;
    bool done = 0;
    Obj* tgt = 0;
    if (self->ref && self->flag) {
        Obj* o;
        int c;
        id = self->ref->id;
        tgt = nGobjManager_LookupGOBJ_cObjectIdR(&id);
        o = tgt;
        if (!self->flag->on || (tgt && !Active(tgt)) || Dying(self->obj)) o = 0;
        c = self->ref->c;
        self->f60(o, CurId(cNPC_Human(self)->inv), c);
    }
    if (!Dying(self->obj)) {
        if (cWeapon_Ready(cNPC_Human(self)->inv)) {
            if (self->f88 > 0.0f) self->f88 -= dt;
            if (self->f84 > 0.0f) self->f84 -= dt;
        }
        cNetNPC_AimFireWeapon(self, tgt);
        if (cNPC_Human(self)->tgt) {
            Tgt* t;
            float base;
            Ctl* ctl;
            len = 0.0f;
            t = cNPC_Human(self)->tgt;
            pos.x = t->px;
            pos.y = t->py;
            pos.z = t->pz;
            V4_Copy(&diff, &pos);
            diff -= self->obj->Mtx().T();
            diff.w = 1.0f;
            if (!IsZero(&diff)) Normalize(&len, &diff);
            if (self->bf2) {
                if (self->node) {
                    float ang = cNPC_Human(self)->tgt->ang;
                    Msg* m;
                    MakeRot(&mtx, CV(0.0f, 0.0f, 1.0f), ang);
                    SetT(&mtx, cNode_GetLoc(self->node));
                    m = &msg;
                    cMessage_ctor_cMessageNameR(m, g_TeleportMsgClass);
                    m->vtable = D_004D9360;
                    m->b24 = 2;
                    SetMtx(m, &mtx);
                    msg.kind = 1;
                    QueueMessage_cMessageR_cSystemP_int(&msg, self->obj, 1);
                    cPathNavigator_ResolvePathAfterTeleport(self->path, self->x208);
                    SetTgtPos(self, cNode_GetLoc(self->node));
                    self->b1EE = 0;
                    msg.vtable = D_004D9360;
                    cMessage_dtor(&msg, 0);
                }
                self->bf2 = 0;
            } else if (self->bf0) {
                self->b1EE = 1;
                id2 = self->xF4;
                nGobjManager_LookupGOBJ_cObjectIdR(&id2);
                cNPC_Follow_cMessageR(self, (FMsg*)&(const FMsg&)FMsg());
            } else {
                self->b1EE = 0;
                if (len > 4.0f && cNPC_Human(self)->x320C != 0x10 && (self->obj->x38 == 0x80 || HasReady(cNPC_Human(self)))) {
                    Msg* m2;
                    Tgt* t3 = cNPC_Human(self)->tgt;
                    p2.x = t3->px;
                    p2.y = t3->py;
                    p2.z = t3->pz;
                    m2 = &msg2;
                    cMessage_ctor_cMessageNameR(m2, g_TeleportMsgClass);
                    m2->vtable = D_004D9360;
                    m2->b24 = 0;
                    SetPt(m2, cMatrix_GetUnit(), &p2);
                    msg2.kind = 1;
                    QueueMessage_cMessageR_cSystemP_int(&msg2, self->obj, 1);
                    cPathNavigator_ResolvePathAfterTeleport(self->path, self->x208);
                    self->b1EE = 0;
                    msg2.vtable = D_004D9360;
                    cMessage_dtor(&msg2, 0);
                } else if (!self->path->hold) {
                    unsigned char r;
                    if ((r = cPathNavigator_GetRelativePathPosition(self->path, self->x208)) != 0) {
                        if (r == 3) {
                            self->b1EE = 2;
                        } else if (r == 2) {
                            self->b1EE = 1;
                        } else if (self->path->x50 >= 0) {
                            V4_Copy(&d, &pos);
                            d -= cNode_GetLoc(cAIPathData_GetNode(self->path->x50));
                            if (Len(&d) > self->path->f40) self->b1EE = 2;
                            else self->b1EE = 1;
                        }
                    }
                }
            }
            ctl = cNPC_Human(self);
            base = ctl->tgt ? ctl->tgt->f3C : ctl->f30E0;
            if (self->b1EE == 1) {
                if (self->f200 < base) self->f200 = base;
                self->f200 += 0.015f;
                if (self->f200 > 1.0f) self->f200 = 1.0f;
            } else if (self->b1EE == 2) {
                if (!(self->f200 < base)) self->f200 = base;
                self->f200 -= 0.015f;
                if (self->f200 < 0.0f) self->f200 = 0.0f;
            } else {
                self->f200 = base;
            }
            if (self->x150 == 0 && !((cNPC_Human(self)->x3210 >> 22) & 1)) {
                if (self->b158 == 0 && !(self->node && NodeActive(self->node))) {
                    if (self->f204 > 1.0f) {
                        self->obj->f60(1);
                        done = 1;
                        cNetObjectMgr_TerrainActivation(self->obj);
                    }
                    self->f204 += dt;
                } else {
                    self->f204 = 0.0f;
                }
            }
        }
    } else {
        if (!self->f44()) {
            cLListIterator_cNPCPtr_ctor_void(&it);
            cLList_cNPCPtr_Begin(&b, g_NpcDeadList);
            cLListIterator_cNPCPtr_opAssign(&it, &b);
            while (cLList_cNPCPtr_End(&end, g_NpcDeadList), opNe_cLListIteratorR_cLListIteratorR(&it, &end)) {
                if (*cLListIterator_cNPCPtr_opMul(&it) == self) break;
                cLListIterator_cNPCPtr_opInc(&it);
            }
            cLListIterator_cNPCPtr_ctor_cLListIteratorR(&w4, (Word*)&it);
            x = w4;
            std_list_cNPCPtr_end(&end2, g_NpcDeadList);
            cLListIterator_cNPCPtr_ctor_listR(&w3, (Word*)&end2);
            y = w3;
            if (x.value == y.value) {
                cNPC_RemoveFromActiveList(self->obj);
                std_list_cNPCPtr_push_back(g_NpcDeadList, &self);
            }
        } else if (cNPC_Human(self) && cNPC_Human(self)->tgt) {
            Tgt* t4 = cNPC_Human(self)->tgt;
            pos3.x = t4->px;
            pos3.y = t4->py;
            pos3.z = t4->pz;
            V4_Copy(&diff3, &pos3);
            diff3 -= self->obj->Mtx().T();
            diff3.w = 1.0f;
            if (Len(&diff3) > 4.0f && self->obj->x38 == 0x80 && !((cNPC_Human(self)->x3210 >> 22) & 1)) {
                Msg* m4;
                Tgt* t5 = cNPC_Human(self)->tgt;
                p4.x = t5->px;
                p4.y = t5->py;
                p4.z = t5->pz;
                m4 = &msg4;
                cMessage_ctor_cMessageNameR(m4, g_TeleportMsgClass);
                m4->vtable = D_004D9360;
                m4->b24 = 0;
                SetPt(m4, cMatrix_GetUnit(), &p4);
                msg4.kind = 1;
                QueueMessage_cMessageR_cSystemP_int(&msg4, self->obj, 1);
                cPathNavigator_ResolvePathAfterTeleport(self->path, self->x208);
                self->b1EE = 0;
                msg4.vtable = D_004D9360;
                cMessage_dtor(&msg4, 0);
            }
        }
        if (Npc_IsDeadRemovalAllowed(self)) {
            self->obj->f60(1);
            done = 1;
        }
    }
    if (!done) cNPC_UpdateMovement(self);
}
#undef nGobjManager_LookupGOBJ_cObjectIdR /* merge_units */
#undef cNPC_Human /* merge_units */
#undef cAIPathData_GetNode /* merge_units */
#undef cNPC_RemoveFromActiveList /* merge_units */
static inline void merge_flush_func_002D5160(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D5160 */

/* merge_units: begin func_002D5EA0 */
#pragma push /* merge_units */
typedef struct T2D5EA0 { char pad[0x30]; short h30; } T2D5EA0;
typedef struct W2D5EA0 { char pad[0x3584]; T2D5EA0* p3584; } W2D5EA0;
typedef struct S2D5EA0 { char pad[0x30]; W2D5EA0* x30; } S2D5EA0;
int cNetNPC_Team(S2D5EA0* s)
{
    if (s->x30)
        return s->x30->p3584 ? s->x30->p3584->h30 : 4;
    return 4;
}
static inline void merge_flush_func_002D5EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D5EA0 */

/* merge_units: begin func_002D5EE0 */
#pragma push /* merge_units */
typedef struct C2D5EE0 { char pad[0x14]; unsigned char b14; } C2D5EE0;
typedef struct M2D5EE0 { char pad[0x30]; C2D5EE0* x30; } M2D5EE0;
typedef struct A2D5EE0 { char pad[0x58]; M2D5EE0* x58; } A2D5EE0;
typedef struct D2D5EE0 { char pad[0xC]; unsigned short hC; } D2D5EE0;
typedef struct S2D5EE0 { char pad[0x30]; D2D5EE0* x30; char pad34[0x150 - 0x34]; unsigned short id; } S2D5EE0;
typedef struct X2D5EE0 { char pad[0x30]; char x30[4]; } X2D5EE0;
typedef struct B2D5EE0 { char* p; int n; } B2D5EE0;
#if 0 /* merge_units */
extern A2D5EE0* cNPC_Human(S2D5EE0* s, X2D5EE0* x);
#endif /* merge_units */
#define cNPC_Human(a0, a1) ((A2D5EE0 *)cNPC_Human((S2D5EE0 *)(a0), (X2D5EE0 *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern void cNPC_RemoveFromActiveList(D2D5EE0* d);
#endif /* merge_units */
#define cNPC_RemoveFromActiveList(a0) (cNPC_RemoveFromActiveList((void *)(a0))) /* merge_units */

extern char* nGobjManager_LookupGOBJ_cObjectIdR(unsigned short* id);
extern void cHuman_CreateGobjController(A2D5EE0* a, int n, B2D5EE0* b, int c);
extern void cNPC_Restore_cNetworkTransferNpcR(M2D5EE0* m, void* p);
void cNetNPC_ConvertToNpc(S2D5EE0* s, X2D5EE0* x)
{
    A2D5EE0* a = cNPC_Human(s, x);
    cNPC_RemoveFromActiveList(s->x30);
    if (s->id) {
        B2D5EE0 b;
        char* o = nGobjManager_LookupGOBJ_cObjectIdR(&s->id);
        b.n = s->x30->hC - 1;
        b.p = o + 0xC;
        cHuman_CreateGobjController(a, 2, &b, 0);
    } else {
        cHuman_CreateGobjController(a, 2, 0, 0);
    }
    {
        M2D5EE0* m = a->x58;
        m->x30->b14 = 1;
        cNPC_Restore_cNetworkTransferNpcR(m, x);
    }
}
#undef cNPC_Human /* merge_units */
#undef cNPC_RemoveFromActiveList /* merge_units */
static inline void merge_flush_func_002D5EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D5EE0 */

/* merge_units: begin func_002D5FA0 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Npc2D5FA0 { VPAD16(a) VPAD1(b) virtual void Release(); char pad[0x14C]; int f150; char p154[5]; unsigned char b159; };
extern "C" {
extern char D_004DE2A0[];
void cNPC_dtor(Npc2D5FA0* p, int f);
void operator_delete(void* p);
}
extern "C" Npc2D5FA0* cNetNPC_dtor(Npc2D5FA0* self, short del)
{
    if (self) {
        *(void**)self = D_004DE2A0;
        if (!self->b159) {
            self->f150 = -1;
            self->Release();
        }
        cNPC_dtor(self, 0);
        if (del > 0) operator_delete(self);
    }
    return self;
}
static inline void merge_flush_func_002D5FA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D5FA0 */

/* merge_units: begin func_002D6030 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Path2D6030 { char pad[0x4C]; volatile int f4C; int f50; int f54; };
struct Bits141 { unsigned char b0 : 1; unsigned char b1 : 1; unsigned char b2 : 1; unsigned char b3 : 1; unsigned char b4 : 1; unsigned char b5 : 1; unsigned char b6 : 1; unsigned char b7 : 1; };
struct Npc2D6030 {
    VPAD32(a) virtual unsigned char IsActive(); VPAD32(b) VPAD16(c) VPAD4(d) VPAD2(e) virtual int Slot87();
    char p4[0x10]; unsigned char f14; char p15[0x43]; Npc2D6030* f58; char p5C[0x3C]; float f98;
    char p9C[0xA5]; Bits141 f141; char p142[0xE]; int f150; char p154[0x5C]; Path2D6030* f1B0;
};
struct Owner2D6030 { char p0[0x14]; unsigned char f14; char p15[0x43]; Npc2D6030* f58; char p5C[0x34EC]; int f3548; char p354C[0x38]; char* f3584; };
struct Self2D6030 {
    void* vt; char p4[0x10]; unsigned char f14; char p15[0x83]; float f98; char p9C[0xA5]; Bits141 f141; char p142[0xE]; int f150;
    char p154[0x8C]; int f1E0; char* f1E4; int f1E8; short f1EC; char p1EE[0x12]; int f200; char p204[4]; int f208; char p20C[4]; int f210; Bits141 f214;
};
extern "C" {
void cNPC_ctor_cGOBJP(Self2D6030* self, Owner2D6030* owner);
int cAIPathData_GetNode(int n);
}
static inline int PathNode(Path2D6030* p) { int n = p->f4C; return n >= 0 ? n : p->f54; }
static inline void ResetFlags(Self2D6030* self, bool v) {
    self->f14 = 0;
    self->f214.b0 = v;
    self->f200 = 0;
    self->f214.b1 = v;
    self->f214.b2 = v;
}
extern "C" Self2D6030* cNetNPC_ctor(Self2D6030* self, int id, Owner2D6030* owner)
{
    cNPC_ctor_cGOBJP(self, owner);
    self->vt = D_004DE2A0;
    self->f1E0 = id;
    self->f1E4 = 0;
    self->f1E8 = 0;
    self->f1EC = 0;
    if (owner) {
        if (owner->f3584) {
            if (!self->f1E0) self->f1E0 = (int)owner->f3584;
            char* q = owner->f3584; if (q) q += 0x1C; self->f1E4 = q;
        }
        owner->f14 = 0;
        int node = owner->f3548;
        if (owner->f58 && owner->f58->IsActive() == 1) {
            Npc2D6030* o = owner->f58;
            float f = o->f98; self->f141.b7 = o->f141.b7;
            self->f98 = f;
            self->f210 = 0;
            Path2D6030* p = o->f1B0;
            if (PathNode(p) >= 0) {
                node = PathNode(p);
            } else if (p->f50 >= 0) {
                node = p->f50;
                self->f210 = cAIPathData_GetNode(node);
            }
            self->f150 = o->f150;
            self->f141.b2 = o->Slot87();
        }
        if (node >= 0) self->f1E8 = cAIPathData_GetNode(node);
        self->f208 = node;
    } else {
        self->f208 = -1;
    }
    ResetFlags(self, false);
    return self;
}
static inline void merge_flush_func_002D6030(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D6030 */

/* merge_units: begin func_002D6250 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" {
void* cMemMan_Allocate(int pool, int size, char* file, int line);
extern char D_004DFD80[];
extern char D_004DE4D0[];
}
union V4_E100 { struct { float x, y, z, w; } f; struct { char c[16]; } s; };
union V2_6250 { struct { float x, y; } f; struct { char c[8]; } s; };
struct Msg2530 { void* vtable; int a, b, c, d, e, f, g; char h; char p1[3]; V4_E100 v; V2_6250 w; };
extern "C" Msg2530* cNetNPCMsgs_Clone(Msg2530* src)
{
    Msg2530* p;
    {
        AllocGuard guard;
        p = (Msg2530*)cMemMan_Allocate(0, 0x3C, "NetNPCMsgs.hh", 0x26);
    }
    if (p) {
        p->vtable = D_004DFD80;
        p->a = src->a;
        p->b = src->b;
        p->c = src->c;
        p->d = src->d;
        p->e = src->e;
        p->f = src->f;
        p->g = src->g;
        p->h = src->h;
        p->vtable = D_004DE4D0;
        p->v = src->v;
        p->w = src->w;
    }
    return p;
}
static inline void merge_flush_func_002D6250(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_002D6250 */
