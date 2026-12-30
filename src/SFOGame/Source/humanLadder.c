/*
 * SFOGame/Source/humanLadder: 22 files, 00472740-004765B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00472740 */
#pragma push /* merge_units */
#pragma cplusplus on

#include "types.h"
#include "alloc_guard.h"

/* Allocator release(ptr, pool, destroy, file, line): destroy the element's member at +4, then cMemMan_Deallocate under the guard. */
extern "C" {
void cMemMan_Deallocate(int pool, void* allocation, char* file, int line);
void* std_pair_int_sMsgTypeInfo_dtor(void* self, short flags);
void opDelete_nodeP_int_bool_charP_etc_19(void* allocation, int pool, int destroy, char* file, int line);
}
void opDelete_nodeP_int_bool_charP_etc_19(void* allocation, int pool, int destroy, char* file, int line)
{
    AllocGuard guard;
    if (destroy) {
        if (allocation)
            std_pair_int_sMsgTypeInfo_dtor((char*)allocation + 12, -1);
    }
    cMemMan_Deallocate(pool, allocation, file, line);
}
static inline void merge_flush_func_00472740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00472740 */

/* merge_units: begin func_00472820 */
#pragma push /* merge_units */
extern char D_004C3460[];
extern void cTimerDisable_ctor(int* g);
extern void cTimerDisable_dtor(int* g, int del);
extern void cMemMan_Deallocate(int heap, void* p, char* file, int line);


void cAllocator_node_deallocate_nodeP_uint_19(void* self, void* p)
{
    if (p) {
        int g[1];
        cTimerDisable_ctor(g);
        cMemMan_Deallocate(0, p, D_004C3460, 100);
        cTimerDisable_dtor(g, -1);
    }
}
static inline void merge_flush_func_00472820(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00472820 */

/* merge_units: begin std_tree_pair_int_value_compare_node_alloc_void_5 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Address lies after NetMsgThrottle.cc (ends 0x00472370).
 */


extern int cNetMsgThrottle_sMsgTypeInfo_dtor(void* obj, int arg);

void* std_tree_pair_int_value_compare_node_alloc_void_5(char* self) {
    return self + 4;
}

void cAllocator_pair_int_destroy_pairP_7(int unused, char* obj) {
    if (obj != 0) {
        cNetMsgThrottle_sMsgTypeInfo_dtor(obj + 4, -1);
    }
}

void* std_tree_pair_int_value_compare_alloc_void_5(void* self) {
    return self;
}
static inline void merge_flush_std_tree_pair_int_value_compare_node_alloc_void_5(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_tree_pair_int_value_compare_node_alloc_void_5 */

/* merge_units: begin func_004728D0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
static inline void Q16(void* d, const void* s) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline void QP(void* d, const void* s) { __asm__ volatile("lq %0, 0x0(%0); sq %0, 0x0(%1)" : "+r"(s) : "r"(d) : "memory"); }
static inline void QPW(void* d, const void* s) { QP(d, s); }
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(this), "r"(&o) : "memory"); }
    V& operator=(const V& o) { void* d = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(&o) : "memory"); return *this; }
    V& SetZ(float nz) { V* p = this; p->z = nz; return *p; }
} __attribute__((aligned(16)));
struct Pl { V q; V p; };
struct Rung { char pad[0x990]; float f990; float f994; float f998; unsigned char block[3]; unsigned char snapped; };
struct Ctrl {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual int v54();
};
struct Msg;
extern "C" {
extern char nMSGLIB_cCharActionMsg_InteractParams_vtable[], nMSGLIB_cCharActionMsg_vtable[];
void cCharActionMsg_ctor_cCharActionMsgR(Msg* d, const Msg* s);
void cInteractParams_ctor_cInteractParamsR(void* d, const void* s);
void* cMessage_dtor(void* msg, short flags);
void cCharActionMsg_ctor_int_eParamType(Msg* m, signed char action, int flag);
void cInteractParams_ctor_int_cQuatVecR_cGOBJP(void* d, int obj, Pl* pl, int z);
}
struct Msg {
    void* vt;
    char pad04[0x18];
    int flags;             /* 0x1C */
    unsigned char b20;     /* 0x20 */
    char pad21[0xF];
    char sub[0x30];        /* 0x30 */
    Msg(signed char action, int obj, Pl* pl);
    Msg(const Msg& o);
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~Msg() { vt = nMSGLIB_cCharActionMsg_vtable; cMessage_dtor(this, 0); }
};
struct Lad {
    char pad0[0x14];
    unsigned char b14;
    char pad15[0x58 - 0x15];
    Ctrl* ctrl;            /* 0x58 */
    char pad5C[0x2EC0 - 0x5C];
    char anim[0x3248 - 0x2EC0];
    int flags;             /* 0x3248 */
    char pad324C[0x3298 - 0x324C];
    void* root;            /* 0x3298 */
    char pad329C[0x3310 - 0x329C];
    Rung* rung;            /* 0x3310 */
    char pad3314[0x3514 - 0x3314];
    int obj;               /* 0x3514 */
    signed char side;      /* 0x3518 */
};
extern float D_004A03C0; extern float cHumanCollisionRoutine_kFeetToLadderAnchorDist; extern float D_004A0418;
extern "C" {
}
struct Msg;
extern "C" {
#if 0 /* merge_units */
V cHuman_CalculateClosestLadderRungToStopAt(Lad* l, int i);
#endif /* merge_units */
struct V_00475EE0; /* merge_units */
struct Ladder_00475EE0; /* merge_units */
V_00475EE0 cHuman_CalculateClosestLadderRungToStopAt(Ladder_00475EE0* l, int i); /* merge_units */
namespace mu_func_004728D0 { extern "C" V cHuman_CalculateClosestLadderRungToStopAt(Lad* l, int i); } /* merge_units */
#define cHuman_CalculateClosestLadderRungToStopAt mu_func_004728D0::cHuman_CalculateClosestLadderRungToStopAt /* merge_units */


void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void*);
#if 0 /* merge_units */
V* cQuatVec_Translation(void*);
#endif /* merge_units */
float* cQuatVec_Translation(void* p); /* merge_units */
namespace mu_func_004728D0 { extern "C" V* cQuatVec_Translation(void*); } /* merge_units */
#define cQuatVec_Translation mu_func_004728D0::cQuatVec_Translation /* merge_units */



V* cQuatVec_Rotation(void*);
float cSkaParams_GetSliderValue(char* owner, int i);
#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate);
#endif /* merge_units */
int QueueMessage_cMessageR_cSystemP_int(char**, int, int); /* merge_units */
namespace mu_func_004728D0 { extern "C" void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int immediate); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_004728D0::QueueMessage_cMessageR_cSystemP_int /* merge_units */

void cHuman_DismountFromLadder(Lad* a);
}
static inline float fab(float x) { float r; asm { abs.s r, x } return r; }
static inline bool Rung_Valid(Rung* r) { return r->f990 > -3.4028235e38f && r->f998 < 3.4028235e38f; }
static inline bool Ctrl_Test(Ctrl* c) { return c && c->v54(); }
static inline bool Flag25(Lad* a) { return (a->flags >> 25) & 1; }
static inline bool Flag26(Lad* a) { return (a->flags >> 26) & 1; }
static inline float AnimCur(Lad* a) { char* an = a->anim; return cSkaParams_GetSliderValue(an + 0x10, 0x15); }
inline Msg::Msg(signed char action, int obj, Pl* pl) { Msg* s = this; cCharActionMsg_ctor_int_eParamType(s, action, 0xE); cInteractParams_ctor_int_cQuatVecR_cGOBJP(s->sub, obj, pl, 0); s->vt = nMSGLIB_cCharActionMsg_InteractParams_vtable; }
inline Msg::Msg(const Msg& o) { Msg* s = this; cCharActionMsg_ctor_cCharActionMsgR(s, &o); cInteractParams_ctor_cInteractParamsR(s->sub, o.sub); s->vt = nMSGLIB_cCharActionMsg_InteractParams_vtable; }
static inline void Send(const Msg& m, Lad* t) { QueueMessage_cMessageR_cSystemP_int((void*)&m, t, 1); }
static inline unsigned char Open(Rung* r, int s) { return r->block[s]; }
static inline V WithZ(const V& p, float z) { V t; QPW(&t, &p); return t.SetZ(z); }

void cHuman_DismountFromLadder(Lad* a)
{
    if (a->rung) {
        if (Rung_Valid(a->rung) && Open(a->rung, a->side)) {
            unsigned char atTop = 0;
            unsigned char atBot = 0;
            V* pos = cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(a->root));
            Rung* r = a->rung;
            float y = pos->z;
            float bot = r->f990;
            float top = r->f998 + cHumanCollisionRoutine_kFeetToLadderAnchorDist;
            float k = D_004A0418;
            float tol = D_004A03C0 * k;
            if (fab(y - top) <= tol) atTop = 1;
            if (fab(y - bot) <= tol) atBot = 1;
            unsigned char exitTop = a->side == 2 && (atTop || (Flag25(a) && AnimCur(a) < 0.15f));
            unsigned char exitBot = a->side == 4 && (atBot || (Flag26(a) && AnimCur(a) < 0.15f));
            unsigned char go = (a->side != 2 && a->side != 4) || exitTop || exitBot;
            if (go) {
                if (Ctrl_Test(a->ctrl) && !a->b14)
                    return;
                int action = 0x1E;
                V target;
                if (exitTop) {
                    float z = a->rung->f998 + cHumanCollisionRoutine_kFeetToLadderAnchorDist;
                    if ((a->flags >> 25) & 1)
                        z -= 1.0f;
                    target = WithZ(*cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(a->root)), z);
                    action = 0x1F;
                } else if (exitBot) {
                    float z = a->rung->f990;
                    target = WithZ(*cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(a->root)), z);
                    action = 0x20;
                } else if (a->rung->snapped) {
                    target = cHuman_CalculateClosestLadderRungToStopAt(a, 1);
                } else {
                    target = cHuman_CalculateClosestLadderRungToStopAt(a, 1);
                }
                Pl pl;
                pl.q = *cQuatVec_Rotation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(a->root));
                pl.p = target;
                Msg m(action, a->obj, &pl);
                if (!Ctrl_Test(a->ctrl))
                    m.b20 = 1;
                m.flags = 0x40;
                Send(Msg(m), a);
            }
        }
    }
}
#undef cHuman_CalculateClosestLadderRungToStopAt /* merge_units */
#undef cQuatVec_Translation /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_004728D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004728D0 */

/* merge_units: begin func_00472E10 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_common_subs on
#pragma opt_propagation off

typedef struct V4_L { float x, y, z, w; } V4_L;
typedef struct { char c[0x30]; } __attribute__((aligned(16))) Name_L;
typedef struct { float q[4]; float p[4]; } __attribute__((aligned(16))) Plc_L;
typedef struct Pair_L { int id; void* a; } Pair_L;
typedef struct X_L { unsigned char kind; char pad[3]; Pair_L pairs[7]; char tail[0x10]; } X_L;
typedef struct Sel_L { unsigned char mode; char pad1[0xF]; char sub[0x30]; int f40; int f44; unsigned char f48; char pad49[3]; X_L x; float f98; int f9C; } Sel_L;
typedef struct Rate_L { float x, y, z, w; } Rate_L;
typedef struct Anim_L { void* model; char pad4; unsigned char b5; char pad6[2]; V4_L v; } Anim_L;
typedef struct Sys_L { void* lib; char pad4[0xC]; char f10[0x24]; Anim_L anim; } Sys_L;
typedef struct Y_L { int a, b; } Y_L;
typedef struct Ev_L { char pad[0x40]; } Ev_L;
typedef struct Root_L { char pad[0x160]; int f160; } Root_L;
typedef struct Lib_L { char pad[0x24]; int tree; } Lib_L;
typedef struct It_L { int n; } It_L;
typedef struct Pri_L { int top; int bits; } Pri_L;
typedef struct Rung_L { char pad[0x99E]; unsigned char b99E; unsigned char b99F; unsigned char b9A0; unsigned char b9A1; unsigned char b9A2; char pad9A3; unsigned char b9A4; } Rung_L;

struct Act_L {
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
    virtual unsigned char GetState();
    char pad4[0x2EC0 - 4];
    Sys_L sys; char pad2EF4_[0x31B6 - 0x2EC0 - sizeof(Sys_L)];
    unsigned char b31B6; char pad31B7[0x320C - 0x31B7];
    Pri_L pri; char pad3214[0x3248 - 0x3214];
    int f3248; char pad324C[0x326C - 0x324C];
    int f326C; char pad3270[0x3294 - 0x3270];
    Root_L* r3294; char pad3298[0x3310 - 0x3298];
    Rung_L* s3310; char pad3314[0x3514 - 0x3314];
    int f3514;
    signed char b3518;
};

#define MSG_HDR \
    void* vtable; int f04; int f08; int f0C; int f10; int f14; int f18; int f1C; signed char f20; char pad21[3]
typedef struct Msg_L { MSG_HDR; int act; unsigned char type; char pad29[7]; int flags; int id; char pad38[8]; Plc_L plc; } Msg_L;
typedef struct Ev2_L { MSG_HDR; int f24; unsigned char f28; char pad29[3]; } Ev2_L;

extern "C" {
extern char nMSGLIB_cCharActionMsg_vtable[]; extern char nMSGLIB_cCharActionMsg_mName[];
extern char D_004C3470[]; extern char D_004C3490[]; extern char D_004C34B0[]; extern char D_004C34D0[];
extern char D_004C34F0[]; extern char D_004C3510[]; extern char D_004C3530[]; extern char D_004C3550[];
extern char D_004C3570[]; extern char D_004C3590[];
extern float g_DefaultMotionTransition;
void* cObjectId_ctor_uint(int* p, int v);
unsigned char opNe_cObjectIdR_cObjectIdR(int* a, int* b);
void* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
void* cGOBJ_GetXform_void(void* o);
void* cXform_GetMatrix(void* p);
Plc_L* cQuatVec_ctor_cMatrixR(Plc_L* d, void* m);
void* cMatrix_GetUnit(void);
void cQuatVec_Copy_Transform(Plc_L* d, Plc_L* s, Plc_L* p);
void cQuatVec_ctor_cQuatVecR(Plc_L* d, Plc_L* s);
void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(Root_L* r, Plc_L* p);
void** cArray_FixedSize_cGOBJPtr_3_opIndex(void* p, int i);
void* cArray_FixedSize_cQuatVec_3_opIndex(void* p, int i);
unsigned char* cArray_FixedSize_bool_3_opIndex(void* p, int i);
void cQuatVec_opAssign(void* t, Plc_L* p);
void cArray_FixedSize_cSkaAnimEvent_7_ctor_void(void* p);
void cArray_cTimedEvent_ctor_void(void* p);
void cString16N_3_ctor_void(void* p);
void cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(void* d, void* s);
void cSkaPlaybackGroupId_ctor_int(void* p, int v);
void cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(Sel_L* sel, int* out, Y_L* y, void* model);
float cSkaAnimationSet_DefaultCrossFadeDuration(void* m);
V4_L* cSkaCrossFadeDuration_ctor_float(V4_L* p, float f);
V4_L* cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR(V4_L* d, V4_L* s);
void cSkaAnimEndedMessage_ctor_void(Ev_L* e);
signed char cSkaRequestStream_AnimationPacket_GetInstruction(Sel_L* s);
void* cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(Sel_L* s);
float cSkaRequestStream_AnimationPacket_GetDuration(Sel_L* s);
float GetFloat9C_18A2C0(Sel_L* s);
void cSkaRequestStream_AddRequest(void* ctl, int id, signed char mode, void* range, void* pair, void* m1, void* m2, void* x, float f0, float f1);
void cSkaAnimEndedMessage_dtor(void* p, int f);
void* std_vector_deleter_cTimedEvent_dtor(void* p, short f);
void __destroy_array(void* p, void* dtor, int size, int n);
void* cSkaAnimEvent_dtor(void* p, short f);
#if 0 /* merge_units */
float cSkaParams_GetSliderValue(void* p, int i);
#endif /* merge_units */
namespace mu_func_00472E10 { extern "C" float cSkaParams_GetSliderValue(void* p, int i); } /* merge_units */
#define cSkaParams_GetSliderValue mu_func_00472E10::cSkaParams_GetSliderValue /* merge_units */





#if 0 /* merge_units */
int cHuman_ShouldLeftHandBeGraspingTheHigherRung(Act_L* a, int f);
#endif /* merge_units */
struct H1Actor6120; /* merge_units */
int cHuman_ShouldLeftHandBeGraspingTheHigherRung(H1Actor6120* self, int invert); /* merge_units */
namespace mu_func_00472E10 { extern "C" int cHuman_ShouldLeftHandBeGraspingTheHigherRung(Act_L* a, int f); } /* merge_units */
#define cHuman_ShouldLeftHandBeGraspingTheHigherRung mu_func_00472E10::cHuman_ShouldLeftHandBeGraspingTheHigherRung /* merge_units */



#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void* m, void* t);
#endif /* merge_units */
int cMessage_ctor_cMessageNameR(char**, char*); /* merge_units */
namespace mu_func_00472E10 { extern "C" void cMessage_ctor_cMessageNameR(void* m, void* t); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_00472E10::cMessage_ctor_cMessageNameR /* merge_units */

#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* m, void* t, int f);
#endif /* merge_units */
namespace mu_func_00472E10 { extern "C" void QueueMessage_cMessageR_cSystemP_int(void* m, void* t, int f); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00472E10::QueueMessage_cMessageR_cSystemP_int /* merge_units */



void* cMessage_dtor(void* m, short f);


void cAssocArray_cString16N_3_int_Find(It_L* out, int* tree, Name_L* key);
void cAssocArray_cString16N_3_int_End(It_L* out, int* tree);
int cAssocArray_cString16N_3_int_ConstIterator_opNe(It_L* a, It_L* b);
int* cAssocArray_cString16N_3_int_ConstIterator_opMul(It_L* a);
}

static inline int IdNe_L(int* a, int* b) { return *a != *b; }
/* qword copy loop (lq/sq idiom); GCC-style operands also put mwcc in the no-propagation/aligned-label mode retail shows */
static inline void QCopyA_L(void* dd, void* ss) { int n = 3; __int128 q; void* s = ss; void* d = dd;
    __asm__ volatile(".set noreorder\n" "1:\n lq %0, 0(%2)\n addiu %1, %1, 0x10\n addi %3, %3, -1\n addiu %2, %2, 0x10\n bgtz %3, 1b\n sq %0, -0x10(%1)" "\n.set reorder" : "=&r"(q) : "r"(d), "r"(s), "r"(n) : "memory");
}
static inline void QZero_L(void* dd) { int n = 3; void* d = dd;
    asm {
        .set noreorder
    lp:
        nop
        addi n, n, -1
        sq $zero, 0(d)
        bgtz n, lp
        addiu d, d, 0x10
        .set reorder
    }
}
#define NAME_COPY(dst, src) \
    { \
        unsigned char ckc_end = 0; \
        int ckc_i = 0; \
        char ckc_c; \
        char* ckc_s = (src); \
        for (; ckc_i < 0x2F; ckc_i++) { \
            if (ckc_s[ckc_i] == 0) ckc_end = 1; \
            if (ckc_end) ckc_c = 0; else ckc_c = ckc_s[ckc_i]; \
            (dst)[ckc_i] = ckc_c; \
        } \
        (dst)[ckc_i] = 0; \
    }
static inline void NameAssign_L(Name_L* dst, char* src) { Name_L tmp; NAME_COPY(tmp.c, src) if (dst->c[0] || tmp.c[0]) QCopyA_L(dst, &tmp); }

static inline float Recip_L(float v) { return v != 0.0f ? 1.0f / v : 3.4028235e38f; }
static inline X_L* XInit_L(X_L* x) { X_L* px = x; px->kind = 0; cArray_FixedSize_cSkaAnimEvent_7_ctor_void(px->pairs); cArray_cTimedEvent_ctor_void(px->tail); return px; }
static inline X_L* XSetR_L(X_L* x, int i, int id, void* a, unsigned char k) { Pair_L* p = &x->pairs[i]; p->id = id; p->a = a; x->kind = k; return x; }
static inline void XDtor_L(X_L* x) { std_vector_deleter_cTimedEvent_dtor(x->tail, 0); __destroy_array(x->pairs, (void*)cSkaAnimEvent_dtor, 8, 7); }
static inline void XDtorN_L(X_L* p) {
    void* t = p->tail;
    if (t) { if (t) { if (t) std_vector_deleter_cTimedEvent_dtor(t, 0); } }
    if (p->pairs) __destroy_array(p->pairs, (void*)cSkaAnimEvent_dtor, 8, 7);
}
static inline X_L* Set5_L(X_L* x, int a, int b, int c, int d, int e, void* act)
{
    return XSetR_L(XSetR_L(XSetR_L(XSetR_L(XSetR_L(x, 0, a, act, 1), 1, b, act, 1), 3, c, act, 1), 5, d, act, 1), 6, e, act, 1);
}
static inline void RateDef_L(Rate_L* r)
{
    float d = g_DefaultMotionTransition;
    r->x = d;
    r->y = d;
    r->z = Recip_L(d);
    r->w = Recip_L(g_DefaultMotionTransition);
}
static inline void Install_L(Act_L* a, Sel_L* sel, Rate_L* r)
{
    int out;
    Y_L y;
    V4_L vec;
    V4_L rate;
    Ev_L e1;
    Ev_L e2;
    Sys_L* sys = &a->sys;
    Anim_L* an = &sys->anim;
    a->sys.anim.v.x = r->x;
    a->sys.anim.v.y = r->y;
    a->sys.anim.v.z = r->z;
    a->sys.anim.v.w = r->w;
    a->sys.anim.b5 = 1;
    cSkaPlaybackGroupId_ctor_int(&y, -1);
    cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(sel, &out, &y, an->model);
    if (out) {
        V4_L* p;
        if (an->b5)
            p = &an->v;
        else
            p = cSkaCrossFadeDuration_ctor_float(&rate, cSkaAnimationSet_DefaultCrossFadeDuration(an->model));
        cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR(&vec, p);
        an->b5 = 0;
        cSkaAnimEndedMessage_ctor_void(&e1);
        cSkaAnimEndedMessage_ctor_void(&e2);
        cSkaRequestStream_AddRequest(an, out, cSkaRequestStream_AnimationPacket_GetInstruction(sel), &vec, &y, &e1, &e2, cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(sel), cSkaRequestStream_AnimationPacket_GetDuration(sel), GetFloat9C_18A2C0(sel));
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
}
static inline void Inst2_L(Act_L* a, Sel_L* sel, Rate_L* r) { Install_L(a, sel, r); }
#pragma push
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_propagation off
#pragma opt_dead_assignments off
#pragma opt_unroll_loops off
static inline void Bind_L(Act_L* a, void* o, Msg_L* msg, int idx)
{
    char* s = (char*)a->s3310;
    if (s) {
        Plc_L t;
        void* p;
        void* m;
        Plc_L* pp = &msg->plc;
        *cArray_FixedSize_cGOBJPtr_3_opIndex(s + 0x1F0, idx) = o;
        cQuatVec_opAssign(cArray_FixedSize_cQuatVec_3_opIndex(s + 0x200, idx), pp);
        p = o ? cGOBJ_GetXform_void(o) : 0;
        if (p) m = cXform_GetMatrix(p); else m = cMatrix_GetUnit();
        cQuatVec_opAssign(cArray_FixedSize_cQuatVec_3_opIndex(s + 0x260, idx), cQuatVec_ctor_cMatrixR(&t, m));
        *cArray_FixedSize_bool_3_opIndex(s + 0x2C0, idx) = 1;
    }
}
static inline void BindW_L(Act_L* a, void* o, Msg_L* msg, int idx) { Bind_L(a, o, msg, idx); }
static inline void GetPlc_L(Plc_L* pplc, Msg_L* msg, int* pt)
{
        void* obj;
        void* parent;
        Plc_L* src;
        Plc_L t7B0;
        Plc_L t790;
        obj = opNe_cObjectIdR_cObjectIdR(&msg->id, (int*)cObjectId_ctor_uint(pt, -1)) != 0 ? nGobjManager_LookupGOBJ_cObjectIdR(&msg->id) : 0;
        parent = obj ? cGOBJ_GetXform_void(obj) : 0;
        if (parent) {
            cQuatVec_Copy_Transform(&t790, &msg->plc, cQuatVec_ctor_cMatrixR(&t7B0, cXform_GetMatrix(parent)));
            src = &t790;
        } else {
            src = &msg->plc;
        }
        cQuatVec_ctor_cQuatVecR(pplc, src);
}
static inline void GetPlcW_L(Plc_L* pplc, Msg_L* msg, int* pt) { GetPlc_L(pplc, msg, pt); }
static inline int FindAnchor_L(Act_L* actor, Name_L* key)
{
    It_L it;
    It_L end;
    Lib_L* lib = (Lib_L*)actor->sys.lib;
    cAssocArray_cString16N_3_int_Find(&it, &lib->tree, key);
    cAssocArray_cString16N_3_int_End(&end, &lib->tree);
    return cAssocArray_cString16N_3_int_ConstIterator_opNe(&it, &end) ? *cAssocArray_cString16N_3_int_ConstIterator_opMul(&it) : 0;
}
static inline int FindAnchorW_L(Act_L* actor, Name_L* key) { return FindAnchor_L(actor, key); }
static inline int FindAnchorW2_L(Act_L* actor, Name_L* key) { return FindAnchorW_L(actor, key); }
static inline int FindAnchorW3_L(Act_L* actor, Name_L* key) { return FindAnchorW2_L(actor, key); }
static inline void BlkB_L(Act_L* actor, int anchor, int tok)
{
    Rate_L r;
    X_L x;
    X_L* px;
    XInit_L(&x);
    px = Set5_L(&x, tok, 0x5E, 0x5F, 0x60, 0x61, actor);
    {
        Sel_L sel;
        Sel_L* ps = &sel;
        ps->mode = 1;
        cString16N_3_ctor_void(ps->sub);
        ps->f40 = anchor;
        ps->f48 = 1;
        cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(&ps->x, px);
        ps->f98 = -1.0f;
        ps->f9C = 0;
        RateDef_L(&r);
        Inst2_L(actor, &sel, &r);
        XDtorN_L((X_L*)((char*)&sel + 0x4C));
    }
    XDtor_L(&x);
}
static inline void BlkC_L(Act_L* actor)
{
    Rate_L r;
    X_L x;
    XInit_L(&x);
    {
        Sel_L sel;
        Sel_L* ps = &sel;
        int id = actor->f326C;
        ps->mode = 2;
        cString16N_3_ctor_void(ps->sub);
        ps->f44 = id;
        ps->f48 = 0;
        cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(&ps->x, &x);
        ps->f98 = -1.0f;
        ps->f9C = 0;
        RateDef_L(&r);
        Inst2_L(actor, &sel, &r);
        XDtorN_L((X_L*)((char*)&sel + 0x4C));
    }
    XDtor_L(&x);
}
static inline void Send24_L(Act_L* actor) {
    Ev2_L m;
    Ev2_L* p = &m;
    cMessage_ctor_cMessageNameR(p, nMSGLIB_cCharActionMsg_mName);
    p->vtable = nMSGLIB_cCharActionMsg_vtable;
    p->f24 = 0x24;
    p->f28 = 0;
    QueueMessage_cMessageR_cSystemP_int(p, actor, 1);
    m.vtable = nMSGLIB_cCharActionMsg_vtable;
    cMessage_dtor(p, 0);
}
static inline bool Busy_L(Act_L* a) { bool b; unsigned char s = a->GetState(); b = true; if (s != 3 && s != 2) b = false; return b; }
static inline int PBit_L(Pri_L* p, int n) { return (p->bits >> n) & 1; }
static inline float Cur_L(Act_L* a) { char* an = (char*)&a->sys; return cSkaParams_GetSliderValue(an + 0x10, 0x15); }
#define Near_L(a, bit) ((((a)->f3248 >> (bit)) & 1) && Cur_L(a) < 0.15f)

extern "C" void cHuman_HandleGetOffLadderMessage(Act_L* actor0, Msg_L* msg)
{
    Act_L* actor = actor0;
    switch (msg->type) {
    case 14: {
        void* o2;
        Root_L* s1;
        int anchor;
        int tm1[1];
        int t;
        Plc_L plc;
        int tok;
        if (Busy_L(actor)) return;
        anchor = msg->flags;
        GetPlcW_L(&plc, msg, &t);
        tm1[0] = -1;
        o2 = IdNe_L(&msg->id, tm1) ? nGobjManager_LookupGOBJ_cObjectIdR(&msg->id) : 0;
        s1 = actor->r3294;
        cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(s1, &plc);
        s1->f160 = 0;
        BindW_L(actor, o2, msg, 1);
        switch (msg->act) { case 0x20: tok = 0x62; break; default: tok = 0x5D; break; }
        BlkB_L(actor, anchor, tok);
        BlkC_L(actor);
        break;
    }
    case 0: {
        int sel;
        Pri_L* pr;
        if (actor->b31B6) return;
        pr = &actor->pri;
        if (pr->top != 0x10) return;
        { int bits = pr->bits; if ((bits >> 12) & 1) return; if ((bits >> 15) & 1) return; }
        sel = -1;
        if (msg->act == 0x23) {
            sel = 0x23;
        } else if (((actor->s3310 && actor->s3310->b9A0) || Near_L(actor, 26)) && (msg->act == 0x20 || msg->act == 0x1E)) {
            sel = 0x20;
        } else if (((actor->s3310 && actor->s3310->b99E) || Near_L(actor, 25)) && (msg->act == 0x1F || msg->act == 0x1E)) {
            sel = 0x1F;
        } else if (actor->s3310 && actor->s3310->b99F) {
            if (actor->s3310->b9A1 && (msg->act == 0x21 || msg->act == 0x1E))
                sel = 0x21;
            else if (actor->s3310 && actor->s3310->b9A2 && (msg->act == 0x22 || msg->act == 0x1E))
                sel = 0x22;
        }
        if ((signed char)sel == 0x23) {
            if (actor->s3310 && actor->s3310->b9A4) Send24_L(actor);
        } else if ((signed char)sel != -1) {
            Name_L name;
            signed char kind;
            actor->b31B6 = 1;
            QZero_L(&name);
            kind = -1;
            switch ((signed char)sel) {
            case 0x23:
                if (cHuman_ShouldLeftHandBeGraspingTheHigherRung(actor, 1)) NameAssign_L(&name, D_004C3470); else NameAssign_L(&name, D_004C3490);
                kind = 8;
                break;
            case 0x20:
                if (cHuman_ShouldLeftHandBeGraspingTheHigherRung(actor, 1)) NameAssign_L(&name, D_004C34B0); else NameAssign_L(&name, D_004C34D0);
                kind = 4;
                break;
            case 0x1F:
                if (cHuman_ShouldLeftHandBeGraspingTheHigherRung(actor, 1)) NameAssign_L(&name, D_004C34F0); else NameAssign_L(&name, D_004C3510);
                kind = 2;
                break;
            case 0x21:
            case 0x22:
                if ((signed char)sel == 0x21) {
                    if (cHuman_ShouldLeftHandBeGraspingTheHigherRung(actor, 1)) NameAssign_L(&name, D_004C3530); else NameAssign_L(&name, D_004C3550);
                } else if ((signed char)sel == 0x22) {
                    if (cHuman_ShouldLeftHandBeGraspingTheHigherRung(actor, 1)) NameAssign_L(&name, D_004C3570); else NameAssign_L(&name, D_004C3590);
                }
                kind = 3;
                break;
            }
            actor->f3514 = FindAnchorW3_L(actor, &name);
            actor->b3518 = kind;
        }
        break;
    }
    }
}
#pragma pop
#undef cSkaParams_GetSliderValue /* merge_units */
#undef cHuman_ShouldLeftHandBeGraspingTheHigherRung /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_00472E10(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00472E10 */

/* merge_units: begin NetMsgThrottle_474050 */
#pragma push /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_NetMsgThrottle_474050 { extern "C" void cMessage_ctor_cMessageNameR(void* m, void* t); } /* merge_units */
#pragma pop /* merge_units */
#define cMessage_ctor_cMessageNameR mu_NetMsgThrottle_474050::cMessage_ctor_cMessageNameR /* merge_units */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_NetMsgThrottle_474050 { extern "C" void QueueMessage_cMessageR_cSystemP_int(void* m, void* t, int f); } /* merge_units */
#pragma pop /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_NetMsgThrottle_474050::QueueMessage_cMessageR_cSystemP_int /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_common_subs on
#pragma opt_propagation off

typedef struct Rung_L_gThrottle_474050 { char pad[0x28]; int f28; int bits[1]; char pad30[0x988 - 0x30]; float f988; float p98C; float f990; float p994; float f998; char pad99C[2]; unsigned char b99E; unsigned char b99F; unsigned char b9A0; unsigned char b9A1; unsigned char b9A2; char pad9A3; unsigned char b9A4; } Rung_L_gThrottle_474050;


struct Act_L_gThrottle_474050 {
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
    virtual unsigned char GetState();
    char pad4[0x2EC0 - 4];
    Sys_L sys; char pad2EF4_[0x31B5 - 0x2EC0 - sizeof(Sys_L)];
    unsigned char b31B5;
    unsigned char b31B6; char pad31B7[0x31D8 - 0x31B7];
    float f31D8; char pad31DC[0x3208 - 0x31DC];
    int f3208;
    Pri_L pri; char pad3214[0x3248 - 0x3214];
    int f3248; char pad324C[0x326C - 0x324C];
    int f326C; char pad3270[0x3294 - 0x3270];
    Root_L* r3294;
    void* r3298; char pad329C[0x3310 - 0x329C];
    Rung_L_gThrottle_474050* s3310; char pad3314[0x3514 - 0x3314];
    int f3514;
    signed char b3518;
};

extern "C" {
#if 0 /* merge_units */
float cSkaParams_GetSliderValue(void* p, int i);
#endif /* merge_units */
namespace mu_NetMsgThrottle_474050 { extern "C" float cSkaParams_GetSliderValue(void* p, int i); } /* merge_units */
#define cSkaParams_GetSliderValue mu_NetMsgThrottle_474050::cSkaParams_GetSliderValue /* merge_units */




#if 0 /* merge_units */
int cHuman_ShouldLeftHandBeGraspingTheHigherRung(Act_L_gThrottle_474050* a, int f);
#endif /* merge_units */
struct H1Actor6120; /* merge_units */
namespace mu_NetMsgThrottle_474050 { extern "C" int cHuman_ShouldLeftHandBeGraspingTheHigherRung(Act_L_gThrottle_474050* a, int f); } /* merge_units */
#define cHuman_ShouldLeftHandBeGraspingTheHigherRung mu_NetMsgThrottle_474050::cHuman_ShouldLeftHandBeGraspingTheHigherRung /* merge_units */




}static inline void NameAssignT_L(Name_L* dst, Name_L* tmp, char* src) {
    unsigned char ckc_end = 0; int ckc_i = 0; char ckc_c;
    for (; ckc_i < 0x2F; ckc_i++) { if (src[ckc_i] == 0) ckc_end = 1; if (ckc_end) ckc_c = 0; else ckc_c = src[ckc_i]; tmp->c[ckc_i] = ckc_c; }
    tmp->c[ckc_i] = 0;
    if (dst->c[0] || tmp->c[0]) QCopyA_L(dst, tmp); }
static inline X_L* XSet0_L(X_L* x, int id, void* a, unsigned char k) { x->pairs[0].id = id; x->pairs[0].a = a; x->kind = k; return x; }
static inline X_L* Set5b_L(X_L* x, int a, int b, int c, int d, int e, void* act)
{
    return XSetR_L(XSetR_L(XSetR_L(XSetR_L(XSet0_L(x, a, act, 1), 1, b, act, 1), 3, c, act, 1), 5, d, act, 1), 6, e, act, 1);
}
static inline void Install_L_gThrottle_474050(Act_L_gThrottle_474050* a, Sel_L* sel, Rate_L* r)
{
    int out;
    Y_L y;
    V4_L vec;
    V4_L rate;
    Ev_L e1;
    Ev_L e2;
    Sys_L* sys = &a->sys;
    Anim_L* an = &sys->anim;
    a->sys.anim.v.x = r->x;
    a->sys.anim.v.y = r->y;
    a->sys.anim.v.z = r->z;
    a->sys.anim.v.w = r->w;
    a->sys.anim.b5 = 1;
    cSkaPlaybackGroupId_ctor_int(&y, -1);
    cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(sel, &out, &y, an->model);
    if (out) {
        V4_L* p;
        if (an->b5)
            p = &an->v;
        else
            p = cSkaCrossFadeDuration_ctor_float(&rate, cSkaAnimationSet_DefaultCrossFadeDuration(an->model));
        cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR(&vec, p);
        an->b5 = 0;
        cSkaAnimEndedMessage_ctor_void(&e1);
        cSkaAnimEndedMessage_ctor_void(&e2);
        cSkaRequestStream_AddRequest(an, out, cSkaRequestStream_AnimationPacket_GetInstruction(sel), &vec, &y, &e1, &e2, cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(sel), cSkaRequestStream_AnimationPacket_GetDuration(sel), GetFloat9C_18A2C0(sel));
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
}
static inline void Inst2_L_gThrottle_474050(Act_L_gThrottle_474050* a, Sel_L* sel, Rate_L* r) { Install_L_gThrottle_474050(a, sel, r); }
#pragma push
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_propagation off
#pragma opt_dead_assignments off
#pragma opt_unroll_loops off
static inline void Bind_L_gThrottle_474050(Act_L_gThrottle_474050* a, void* o, Msg_L* msg, int idx)
{
    char* s = (char*)a->s3310;
    if (s) {
        Plc_L t;
        void* p;
        void* m;
        Plc_L* pp = &msg->plc;
        *cArray_FixedSize_cGOBJPtr_3_opIndex(s + 0x1F0, idx) = o;
        cQuatVec_opAssign(cArray_FixedSize_cQuatVec_3_opIndex(s + 0x200, idx), pp);
        p = o ? cGOBJ_GetXform_void(o) : 0;
        if (p) m = cXform_GetMatrix(p); else m = cMatrix_GetUnit();
        cQuatVec_opAssign(cArray_FixedSize_cQuatVec_3_opIndex(s + 0x260, idx), cQuatVec_ctor_cMatrixR(&t, m));
        *cArray_FixedSize_bool_3_opIndex(s + 0x2C0, idx) = 1;
    }
}
static inline void BindW_L_gThrottle_474050(Act_L_gThrottle_474050* a, void* o, Msg_L* msg, int idx) { Bind_L_gThrottle_474050(a, o, msg, idx); }
static inline int FindAnchor_L_gThrottle_474050(Act_L_gThrottle_474050* actor, Name_L* key)
{
    It_L it;
    It_L end;
    Lib_L* lib = (Lib_L*)actor->sys.lib;
    cAssocArray_cString16N_3_int_Find(&it, &lib->tree, key);
    cAssocArray_cString16N_3_int_End(&end, &lib->tree);
    return cAssocArray_cString16N_3_int_ConstIterator_opNe(&it, &end) ? *cAssocArray_cString16N_3_int_ConstIterator_opMul(&it) : 0;
}
static inline int FindAnchorW_L_gThrottle_474050(Act_L_gThrottle_474050* actor, Name_L* key) { return FindAnchor_L_gThrottle_474050(actor, key); }
static inline int FindAnchorW2_L_gThrottle_474050(Act_L_gThrottle_474050* actor, Name_L* key) { return FindAnchorW_L_gThrottle_474050(actor, key); }
static inline int FindAnchorW3_L_gThrottle_474050(Act_L_gThrottle_474050* actor, Name_L* key) { return FindAnchorW2_L_gThrottle_474050(actor, key); }
static inline void BlkB_L_gThrottle_474050(Act_L_gThrottle_474050* actor, int anchor, int tok)
{
    Rate_L r;
    X_L x;
    X_L* px;
    XInit_L(&x);
    px = Set5_L(&x, tok, 0x5E, 0x5F, 0x60, 0x61, actor);
    {
        Sel_L sel;
        Sel_L* ps = &sel;
        ps->mode = 1;
        cString16N_3_ctor_void(ps->sub);
        ps->f40 = anchor;
        ps->f48 = 1;
        cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(&ps->x, px);
        ps->f98 = -1.0f;
        ps->f9C = 0;
        RateDef_L(&r);
        Inst2_L_gThrottle_474050(actor, &sel, &r);
        XDtorN_L((X_L*)((char*)&sel + 0x4C));
    }
    XDtor_L(&x);
}
static inline void BlkC_L_gThrottle_474050(Act_L_gThrottle_474050* actor)
{
    Rate_L r;
    X_L x;
    XInit_L(&x);
    {
        Sel_L sel;
        Sel_L* ps = &sel;
        int id = actor->f326C;
        ps->mode = 2;
        cString16N_3_ctor_void(ps->sub);
        ps->f44 = id;
        ps->f48 = 0;
        cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(&ps->x, &x);
        ps->f98 = -1.0f;
        ps->f9C = 0;
        RateDef_L(&r);
        Inst2_L_gThrottle_474050(actor, &sel, &r);
        XDtorN_L((X_L*)((char*)&sel + 0x4C));
    }
    XDtor_L(&x);
}
static inline void Send24_L_gThrottle_474050(Act_L_gThrottle_474050* actor) {
    Ev2_L m;
    Ev2_L* p = &m;
    cMessage_ctor_cMessageNameR(p, nMSGLIB_cCharActionMsg_mName);
    p->vtable = nMSGLIB_cCharActionMsg_vtable;
    p->f24 = 0x24;
    p->f28 = 0;
    QueueMessage_cMessageR_cSystemP_int(p, actor, 1);
    m.vtable = nMSGLIB_cCharActionMsg_vtable;
    cMessage_dtor(p, 0);
}

typedef struct { char c[0x20]; } __attribute__((aligned(16))) Name2_L;
typedef struct Pr_L { float a; float b; signed char f; } Pr_L;

extern "C" {
extern char D_004C35B0[]; extern char D_004C35D0[]; extern char D_004C35F0[]; extern char D_004C3610[]; extern char D_004C3630[];
extern char D_004C3650[]; extern char D_004C3670[];
void cHuman_ClearMotionSettings(Act_L_gThrottle_474050* a, int b, int c, int d, int e);
#if 0 /* merge_units */
void cHuman_GetLadderMotionRequests(Act_L_gThrottle_474050* a, unsigned char* s, unsigned char* u, unsigned char* d, unsigned char* x, unsigned char* y, unsigned char* z);
#endif /* merge_units */
struct H1Actor62A0; /* merge_units */
void cHuman_GetLadderMotionRequests(H1Actor62A0* self, unsigned char* outSlide, unsigned char* outUp, unsigned char* outDown, unsigned char* slide, unsigned char* up, unsigned char* down); /* merge_units */
namespace mu_NetMsgThrottle_474050 { extern "C" void cHuman_GetLadderMotionRequests(Act_L_gThrottle_474050* a, unsigned char* s, unsigned char* u, unsigned char* d, unsigned char* x, unsigned char* y, unsigned char* z); } /* merge_units */
#define cHuman_GetLadderMotionRequests mu_NetMsgThrottle_474050::cHuman_GetLadderMotionRequests /* merge_units */


void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* r);

float* cQuatVec_Translation(void* p);

float Libc_Fmodf(float x, float y);
#if 0 /* merge_units */
unsigned char cSkaParams_HasJustArrivedAtTarget(void* a, int ch, float thr);
#endif /* merge_units */
struct H1Anim; /* merge_units */
unsigned char cSkaParams_HasJustArrivedAtTarget(H1Anim* a, int ch, float thr); /* merge_units */
namespace mu_NetMsgThrottle_474050 { extern "C" unsigned char cSkaParams_HasJustArrivedAtTarget(void* a, int ch, float thr); } /* merge_units */
#define cSkaParams_HasJustArrivedAtTarget mu_NetMsgThrottle_474050::cSkaParams_HasJustArrivedAtTarget /* merge_units */



void cHuman_HandleLadderStepEvent(Act_L_gThrottle_474050* a);
void cSkaParams_SetSliderValue_int_float(void* a, int ch, float v);
unsigned char AnimPriority_Helper3(void* p, int i);
void AnimPriority_Helper2(void* p, int i, int f);
void AnimPriority_Helper1(void* p);
void AnimPriority_Helper0(void* p, int i, unsigned char t);
void cString16N_3_ctor_cString16NR(void* p, void* name);
void std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR_2(It_L* out, void* map, Name2_L* key);
X_L* cSkaAnimCheckpoints_ScheduleEvent(X_L* x, Pr_L* p, unsigned char id, Act_L_gThrottle_474050* a);
#if 0 /* merge_units */
void cHuman_LadderClearOneRungOff(Act_L_gThrottle_474050* a);
#endif /* merge_units */
struct Char475BB0; /* merge_units */
int cHuman_LadderClearOneRungOff(Char475BB0* self); /* merge_units */
namespace mu_NetMsgThrottle_474050 { extern "C" void cHuman_LadderClearOneRungOff(Act_L_gThrottle_474050* a); } /* merge_units */
#define cHuman_LadderClearOneRungOff mu_NetMsgThrottle_474050::cHuman_LadderClearOneRungOff /* merge_units */



#if 0 /* merge_units */
void cHuman_LadderSetOneRungOff(Act_L_gThrottle_474050* a, bool top);
#endif /* merge_units */
struct Ladder; /* merge_units */
void cHuman_LadderSetOneRungOff(Ladder* l, int top); /* merge_units */
namespace mu_NetMsgThrottle_474050 { extern "C" void cHuman_LadderSetOneRungOff(Act_L_gThrottle_474050* a, bool top); } /* merge_units */
#define cHuman_LadderSetOneRungOff mu_NetMsgThrottle_474050::cHuman_LadderSetOneRungOff /* merge_units */



#if 0 /* merge_units */
void cHuman_InterpolateLadderAnchorPositionTowardNearestRung_And_TriggerGettingOffIfNecessary(Act_L_gThrottle_474050* a, float t);
#endif /* merge_units */
struct Ladder_00475D80; /* merge_units */
void cHuman_InterpolateLadderAnchorPositionTowardNearestRung_And_TriggerGettingOffIfNecessary(Ladder_00475D80* l, float t); /* merge_units */
namespace mu_NetMsgThrottle_474050 { extern "C" void cHuman_InterpolateLadderAnchorPositionTowardNearestRung_And_TriggerGettingOffIfNecessary(Act_L_gThrottle_474050* a, float t); } /* merge_units */
#define cHuman_InterpolateLadderAnchorPositionTowardNearestRung_And_TriggerGettingOffIfNecessary mu_NetMsgThrottle_474050::cHuman_InterpolateLadderAnchorPositionTowardNearestRung_And_TriggerGettingOffIfNecessary /* merge_units */



#if 0 /* merge_units */
void cHuman_DismountFromLadder(Act_L_gThrottle_474050* a);
#endif /* merge_units */
namespace mu_NetMsgThrottle_474050 { extern "C" void cHuman_DismountFromLadder(Act_L_gThrottle_474050* a); } /* merge_units */
#define cHuman_DismountFromLadder mu_NetMsgThrottle_474050::cHuman_DismountFromLadder /* merge_units */




}

static inline float Min_L(float a, float b) { asm { min.s b, a, b } return b; }
static inline float Max_L(float a, float b) { asm { max.s a, a, b } return a; }
static inline float Div_L(float a, float b) { return a * (1.0f / b); }
static inline float Abs_L(float x) { float r; asm { abs.s r, x } return r; }
static inline float Clamp01_L(float x) { float lo = 0.0f; float hi = 1.0f; float r; asm { max.s r, x, lo; min.s r, r, hi } return r; }

static inline void QCopy2_L(void* dd, void* ss) { int n = 2; __int128 q; void* s = ss; void* d = dd;
    __asm__ volatile(".set noreorder\n" "1:\n lq %0, 0(%2)\n addiu %1, %1, 0x10\n addi %3, %3, -1\n addiu %2, %2, 0x10\n bgtz %3, 1b\n sq %0, -0x10(%1)" "\n.set reorder" : "=&r"(q) : "r"(d), "r"(s), "r"(n) : "memory");
}
static inline void QZero2_L(void* dd) { int n = 2; void* d = dd;
    asm {
        .set noreorder
    lp:
        nop
        addi n, n, -1
        sq $zero, 0(d)
        bgtz n, lp
        addiu d, d, 0x10
        .set reorder
    }
}
#define NAME_COPYN(dst, src, N) \
    { \
        unsigned char ckc_end = 0; \
        int ckc_i = 0; \
        char ckc_c; \
        char* ckc_s = (src); \
        for (; ckc_i < N; ckc_i++) { \
            if (ckc_s[ckc_i] == 0) ckc_end = 1; \
            if (ckc_end) ckc_c = 0; else ckc_c = ckc_s[ckc_i]; \
            (dst)[ckc_i] = ckc_c; \
        } \
        (dst)[ckc_i] = 0; \
    }
static inline void Name2AssignT_L(Name2_L* dst, Name2_L* tmp, char* src) { NAME_COPYN(tmp->c, src, 0x1F) if (dst->c[0] || tmp->c[0]) QCopy2_L(dst, tmp); }
static inline void Name2Assign_L(Name2_L* dst, char* src) { Name2_L tmp; NAME_COPYN(tmp.c, src, 0x1F) if (dst->c[0] || tmp.c[0]) QCopy2_L(dst, &tmp); }

static inline bool NB_L(int v, int n) { return (v >> n) & 1; }
static inline bool Valid_L(Rung_L_gThrottle_474050* r) { return r->f990 > -3.4028235e38f && r->f998 < 3.4028235e38f; }
static inline bool InRange_L(float t) { bool b = t > 0.5f && t < 1.5f; return b; }
static inline bool RBit_L(Rung_L_gThrottle_474050* r, int i) { bool b = (r->bits[i / 32] >> (i & 31)) & 1; return b; }
static inline void PriReset_L(Act_L_gThrottle_474050* a)
{
    char* p = (char*)&a->pri;
    unsigned char t = AnimPriority_Helper3(p + 0xC, 0xE);
    AnimPriority_Helper2(p + 4, 0xE, 0);
    AnimPriority_Helper1(p);
    AnimPriority_Helper0(p, 0xE, t);
}
static inline void RungScan_L(Act_L_gThrottle_474050* a, int set)
{
    Rung_L_gThrottle_474050* r = a->s3310;
    if (r) {
        int i;
        if (set) r->bits[0] |= 0x100; else r->bits[0] &= ~0x100;
        for (i = 0xC; i >= 0 && !RBit_L(r, i); i--) {}
        if (!RBit_L(r, i)) r->f28 = -1; else r->f28 = i;
    }
}
static inline void RateM_L(Rate_L* r, float d)
{
    float z = 0.0f;
    r->x = d;
    r->y = Min_L(-d, d);
    r->z = z != r->x ? 1.0f / r->x : 3.4028235e38f;
    r->w = Recip_L(r->y);
}
static inline void InstallS_L(Sys_L* sys, Sel_L* sel, Rate_L* r)
{
    int out;
    Y_L y;
    V4_L vec;
    V4_L rate;
    Ev_L e1;
    Ev_L e2;
    Anim_L* an = &sys->anim;
    sys->anim.v.x = r->x;
    sys->anim.v.y = r->y;
    sys->anim.v.z = r->z;
    sys->anim.v.w = r->w;
    sys->anim.b5 = 1;
    cSkaPlaybackGroupId_ctor_int(&y, -1);
    cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(sel, &out, &y, an->model);
    if (out) {
        V4_L* p;
        if (an->b5)
            p = &an->v;
        else
            p = cSkaCrossFadeDuration_ctor_float(&rate, cSkaAnimationSet_DefaultCrossFadeDuration(an->model));
        cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR(&vec, p);
        an->b5 = 0;
        cSkaAnimEndedMessage_ctor_void(&e1);
        cSkaAnimEndedMessage_ctor_void(&e2);
        cSkaRequestStream_AddRequest(an, out, cSkaRequestStream_AnimationPacket_GetInstruction(sel), &vec, &y, &e1, &e2, cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(sel), cSkaRequestStream_AnimationPacket_GetDuration(sel), GetFloat9C_18A2C0(sel));
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
}
struct ItC_L { int n; ItC_L() {} ItC_L(const ItC_L& o) : n(o.n) {} };
static inline X_L* MakeX_L(X_L* x, unsigned char a, unsigned char b, unsigned char c, unsigned char d, unsigned char e, Act_L_gThrottle_474050* act)
{
    XInit_L(x);
    return Set5_L(x, a, b, c, d, e, act);
}
static inline float ClampZ_L(float x, float z, float o) { float lo = z; float hi = o; float r; asm { max.s r, x, lo; min.s r, r, hi } return r; }
static inline void PrInitZ_L(Pr_L* p, float t, float z, float o) { p->f = 0; p->a = p->b = ClampZ_L(t, z, o); }
static inline void PrInit_L(Pr_L* p, float v) { p->f = 0; p->a = p->b = Clamp01_L(v); }







extern "C" void cHuman_LadderMotion_NextFrame(Act_L_gThrottle_474050* actor, float dt)
{
    Sys_L* sys = &actor->sys;
    unsigned char slide, up, down, k3, k4, k5;
    ItC_L j3, j2, it;
    Pr_L p0, p1, p2, p3;
    Name_L tmp;
    Name2_L name;
    Name_L tname;
    bool none, act;
    bool nearTop, nearBot;
    cHuman_ClearMotionSettings(actor, 0, 0, 0, 0);
    if (((actor->f3248 >> 27) & 1) && !(cSkaParams_GetSliderValue(sys->f10, 0x15) < 0.6f)) {
        if (cHuman_ShouldLeftHandBeGraspingTheHigherRung(actor, 0))
            actor->f3248 |= 0x800000;
        else
            actor->f3248 |= 0x1000000;
        actor->f3248 &= ~0x8000000;
    }
    if (!((actor->pri.bits >> 12) & 1) && !((actor->pri.bits >> 15) & 1)) {
    cHuman_GetLadderMotionRequests(actor, &slide, &up, &down, &k3, &k4, &k5);
    none = !slide && !up && !down;
    act = (up && !NB_L(actor->f3248, 18)) || (down && !NB_L(actor->f3248, 19)) || (slide && !NB_L(actor->f3248, 20));
    nearTop = false;
    nearBot = false;
    if (actor->s3310 && Valid_L(actor->s3310)) {
        float y = cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(actor->r3298))[2];
        Rung_L_gThrottle_474050* r = actor->s3310;
        float bot = r->f998 + cHumanCollisionRoutine_kFeetToLadderAnchorDist;
        float top = r->f990;
        float dd = D_004A0418;
        float lim = 1.5f * dd;
        if (top - y < lim) {
            if (InRange_L(Libc_Fmodf(Div_L(Abs_L(top - r->f988), dd), 2.0f))) nearTop = true;
        }
        if (y - bot < lim) {
            { float h = actor->s3310->f988; if (InRange_L(Libc_Fmodf(Div_L(Abs_L(bot - h), D_004A0418), 2.0f))) nearBot = true; }
        }
    }
    if (cSkaParams_HasJustArrivedAtTarget(sys->f10, 0x15, 0.2f)) cHuman_HandleLadderStepEvent(actor);
    if ((actor->f3248 >> 20) & 1) {
        if (actor->b31B5)
            actor->f31D8 = Min_L(1.0f, actor->f31D8 + dt);
        else
            actor->f31D8 = Max_L(0.0f, actor->f31D8 - 2.0f * dt);
    } else {
        actor->f31D8 = 0.0f;
    }
    cSkaParams_SetSliderValue_int_float(sys->f10, 0x12, actor->f31D8);
    if (!((actor->pri.bits >> 13) & 1)) {
        if ((up && !nearTop && ((actor->f3248 >> 18) & 1)) || (down && !nearBot && ((actor->f3248 >> 19) & 1)) || (slide && ((actor->f3248 >> 20) & 1))) {
            actor->f3248 &= ~0x800000;
            actor->f3248 &= ~0x1000000;
            return;
        }
    }
    if ((((up && !nearTop) || (down && !nearBot)) && ((actor->pri.bits >> 13) & 1) && (!((actor->f3248 >> 22) & 1) || ((actor->f3248 >> 21) & 1)) &&
         !((actor->f3248 >> 25) & 1) && !((actor->f3248 >> 26) & 1) && !(cSkaParams_GetSliderValue(sys->f10, 0x15) <= 0.4f)) || slide) {
        signed char i0, i1, i2, i3, i4;
        signed char l, rr;
        PriReset_L(actor);
        RungScan_L(actor, 1);
        if (slide) {
            {
                Rate_L r;
                X_L x;
                X_L* px;
                NAME_COPYN(tmp.c, D_004C35B0, 0x2F)
                i0 = 0x55; i1 = 0x56; i2 = 0x57; i3 = 0x58; i4 = 0x59;
                px = MakeX_L(&x, i0, i1, i2, i3, i4, actor);
                {
                    Sel_L sel;
                    Sel_L* ps = &sel;
                    ps->mode = 0;
                    cString16N_3_ctor_cString16NR(ps->sub, &tmp);
                    ps->f48 = 1;
                    cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(&ps->x, px);
                    ps->f98 = -1.0f;
                    ps->f9C = 0;
                    RateM_L(&r, 0.2f);
                    InstallS_L(sys, &sel, &r);
                    XDtorN_L((X_L*)((char*)&sel + 0x4C));
                }
                XDtor_L(&x);
            }
            actor->f3248 |= 0x100000;
            actor->f3248 &= ~0x80000;
            actor->f3248 &= ~0x40000;
            cHuman_LadderClearOneRungOff(actor);
        } else {
            {
                Name2_L t0, t1, t2, t3;
                QZero2_L(&name);
                if (up) {
                    if (cHuman_ShouldLeftHandBeGraspingTheHigherRung(actor, 0)) { Name2AssignT_L(&name, &t0, D_004C35D0); l = 0x5B; rr = 0x5A; }
                    else { Name2AssignT_L(&name, &t1, D_004C35F0); l = 0x5A; rr = 0x5B; }
                    i0 = 0x50; i1 = 0x51; i2 = 0x52; i3 = 0x53; i4 = 0x54;
                } else {
                    if (cHuman_ShouldLeftHandBeGraspingTheHigherRung(actor, 0)) { Name2AssignT_L(&name, &t2, D_004C3610); l = 0x5B; rr = 0x5A; }
                    else { Name2AssignT_L(&name, &t3, D_004C3630); l = 0x5A; rr = 0x5B; }
                    i0 = 0x50; i1 = 0x51; i2 = 0x52; i3 = 0x53; i4 = 0x54;
                }
                {
                    Rate_L r;
                    X_L x;
                    X_L* px;
                    int anim;
                    X_L* q;
                    XInit_L(&x);
                    std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR_2((It_L*)&it, (char*)sys->lib + 0x44, &name);
                    {
                        j2 = it;
                        j3 = j2;
                        anim = *(int*)((char*)j3.n + 0x30);
                    }
                    px = Set5b_L(&x, (unsigned char)i0, (unsigned char)i1, (unsigned char)i2, (unsigned char)i3, (unsigned char)i4, actor);
                    { float lo = 0.0f; float xx = 0.9f; float z; float hi; z = lo; hi = 1.0f; p0.f = 0; asm { max.s lo, xx, lo; min.s lo, lo, hi } p0.a = p0.b = lo; { float o = 1.0f; PrInitZ_L(&p1, 0.4f, z, o); PrInitZ_L(&p2, 0.9f, z, o); PrInitZ_L(&p3, 0.4f, z, o); } }
                    q = cSkaAnimCheckpoints_ScheduleEvent(cSkaAnimCheckpoints_ScheduleEvent(cSkaAnimCheckpoints_ScheduleEvent(cSkaAnimCheckpoints_ScheduleEvent(px, &p0, l, actor), &p1, rr, actor), &p2, 0x5C, actor), &p3, 0x5C, actor);
                    {
                        Sel_L sel;
                        Sel_L* ps = &sel;
                        ps->mode = 2;
                        cString16N_3_ctor_void(ps->sub);
                        ps->f44 = anim;
                        ps->f48 = 1;
                        cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(&ps->x, q);
                        ps->f98 = -1.0f;
                        ps->f9C = 0;
                        RateM_L(&r, 0.2f);
                        InstallS_L(sys, &sel, &r);
                        XDtorN_L((X_L*)((char*)&sel + 0x4C));
                    }
                    XDtor_L(&x);
                }
            }
            if (up) {
                actor->f3248 |= 0x40000;
                actor->f3248 &= ~0x80000;
            } else if (down) {
                actor->f3248 |= 0x80000;
                actor->f3248 &= ~0x40000;
            }
        }
        actor->f3248 &= ~0x800000;
        actor->f3248 &= ~0x1000000;
        cHuman_InterpolateLadderAnchorPositionTowardNearestRung_And_TriggerGettingOffIfNecessary(actor, dt);
        return;
    }
    if (((actor->pri.bits >> 14) & 1) && (((actor->f3248 >> 23) & 1) || ((actor->f3248 >> 24) & 1) || ((actor->f3248 >> 20) & 1)) &&
        (none || act || (up && nearTop) || (down && nearBot))) {
        actor->f3208 |= 1;
        PriReset_L(actor);
        RungScan_L(actor, 0);
        {
            Name_L u0, u1;
            QZero_L(&tname);
            if (cHuman_ShouldLeftHandBeGraspingTheHigherRung(actor, 0)) {
                actor->f3248 |= 0x10000;
                actor->f3248 &= ~0x20000;
                NameAssignT_L(&tname, &u0, D_004C3650);
            } else {
                actor->f3248 |= 0x20000;
                actor->f3248 &= ~0x10000;
                NameAssignT_L(&tname, &u1, D_004C3670);
            }
            {
                Rate_L r;
                X_L x;
                X_L* px;
                XInit_L(&x);
                px = Set5_L(&x, 0x4B, 0x4C, 0x4D, 0x4E, 0x4F, actor);
                {
                    Sel_L sel;
                    Sel_L* ps = &sel;
                    ps->mode = 0;
                    cString16N_3_ctor_cString16NR(ps->sub, &tname);
                    ps->f48 = 1;
                    cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(&ps->x, px);
                    ps->f98 = -1.0f;
                    ps->f9C = 0;
                    RateM_L(&r, 0.2f);
                    Install_L_gThrottle_474050(actor, &sel, &r);
                    XDtorN_L((X_L*)((char*)&sel + 0x4C));
                }
                XDtor_L(&x);
            }
        }
        if ((up && nearTop) || (down && nearBot)) cHuman_LadderSetOneRungOff(actor, nearBot);
        cHuman_InterpolateLadderAnchorPositionTowardNearestRung_And_TriggerGettingOffIfNecessary(actor, dt);
        return;
    }
    if (actor->b31B6) {
        actor->f3208 |= 1;
        cHuman_DismountFromLadder(actor);
        actor->b31B6 = 0;
        cHuman_InterpolateLadderAnchorPositionTowardNearestRung_And_TriggerGettingOffIfNecessary(actor, dt);
        return;
    }
    if ((up && ((actor->f3248 >> 25) & 1)) || (down && ((actor->f3248 >> 26) & 1))) {
        actor->f3208 |= 1;
        actor->f3248 |= 0x8000000;
        cHuman_LadderClearOneRungOff(actor);
        cHuman_InterpolateLadderAnchorPositionTowardNearestRung_And_TriggerGettingOffIfNecessary(actor, dt);
        return;
    }
    if (((down && nearBot && !((actor->f3248 >> 25) & 1)) || (up && nearTop && !((actor->f3248 >> 26) & 1))) && !((actor->f3248 >> 21) & 1) && ((actor->pri.bits >> 13) & 1)) {
        actor->f3208 |= 1;
        cHuman_LadderSetOneRungOff(actor, nearBot);
        cHuman_InterpolateLadderAnchorPositionTowardNearestRung_And_TriggerGettingOffIfNecessary(actor, dt);
        return;
    }
    if (!((actor->pri.bits >> 14) & 1)) {
        actor->f3208 |= 1;
        cHuman_InterpolateLadderAnchorPositionTowardNearestRung_And_TriggerGettingOffIfNecessary(actor, dt);
    }
    } else {
        if (!((actor->pri.bits >> 12) & 1) && !((actor->f3248 >> 21) & 1)) cHuman_InterpolateLadderAnchorPositionTowardNearestRung_And_TriggerGettingOffIfNecessary(actor, dt);
    }
}
#pragma pop
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
#undef cSkaParams_GetSliderValue /* merge_units */
#undef cHuman_ShouldLeftHandBeGraspingTheHigherRung /* merge_units */
#undef cHuman_GetLadderMotionRequests /* merge_units */
#undef cSkaParams_HasJustArrivedAtTarget /* merge_units */
#undef cHuman_LadderClearOneRungOff /* merge_units */
#undef cHuman_LadderSetOneRungOff /* merge_units */
#undef cHuman_InterpolateLadderAnchorPositionTowardNearestRung_And_TriggerGettingOffIfNecessary /* merge_units */
#undef cHuman_DismountFromLadder /* merge_units */
static inline void merge_flush_NetMsgThrottle_474050(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end NetMsgThrottle_474050 */

/* merge_units: begin func_00475B40 */
#pragma push /* merge_units */
typedef struct H1Chan { float unk0; float prev; float last; float pad0C; float cur; char pad14[0x3C - 0x14]; } H1Chan;
typedef struct H1Anim { char pad00[0x80]; H1Chan* chans; } H1Anim;
static inline float h1_fabs(float x) { float r; asm { abs.s r, x } return r; }
static inline unsigned char h1_far(float a, float b, float t) { return h1_fabs(a - b) > t; }
unsigned char cSkaParams_HasJustArrivedAtTarget(H1Anim* a, int ch, float thr) {
    H1Chan* c = &a->chans[ch];
    float cur = c->cur;
    unsigned char r = h1_fabs(cur - c->last) <= thr;
    if (r) r = h1_far(cur, c->prev, thr);
    return r;
}
static inline void merge_flush_func_00475B40(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00475B40 */

/* merge_units: begin func_00475BB0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Address lies after NetMsgThrottle.cc (ends 0x00472370).
 */

#include "loose05_types.h"

extern int cSkaParams_SetSliderValue_UsingSplineForInterpolation(void* channel, int anim, int arg, float weight, float blend, float start);

/* Clears flag bits 25 and 26, then retargets the animation channel to anim 21. */
int cHuman_LadderClearOneRungOff(Char475BB0* self) {
    unsigned int flags;

    flags = self->flags;
    self->flags = flags & 0xfdffffff;
    flags = self->flags;
    self->flags = flags & 0xfbffffff;
    return cSkaParams_SetSliderValue_UsingSplineForInterpolation(self->animChannel, 21, 0, 1.0f, 0.5f, 0.0f);
}
static inline void merge_flush_func_00475BB0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00475BB0 */

/* merge_units: begin func_00475C00 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

extern "C" int cSkaParams_SetSliderValue_UsingSplineForInterpolation(void* channel, int anim, int arg, float weight, float blend, float start);
struct V_00475C00 {
    float x, y, z, w;
    V_00475C00() {}
    V_00475C00(const V_00475C00& o) { Q16(this, &o); }
    V_00475C00& operator=(const V_00475C00& o) { V_00475C00* d = this; Q16(d, &o); return *this; }
} __attribute__((aligned(16)));
struct P4 : V_00475C00 {
    P4() {}
    P4& Set(const V_00475C00& o) { P4* d = this; __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(&o) : "memory"); return *this; }
    V_00475C00& SetZ(float nz) { z = nz; return *this; }
};
struct Rung_00475C00 { char pad[0x990]; float f990; float f994; float f998; };
struct Anim { char pad[0x10]; char chan[1]; void Play() { Anim* a = this; cSkaParams_SetSliderValue_UsingSplineForInterpolation(a->chan, 0x15, 0, 0.0f, 0.5f, 0.0f); } };
struct Ladder { char pad[0x2EC0]; Anim anim; char pad2ED4[0x3248 - 0x2ED1]; unsigned int flags; char pad324C[0x3294 - 0x324C]; void* root; char pad2[0x3310 - 0x3298]; Rung_00475C00* rung; };
struct LChar { char pad[0x2EC0]; struct { char pad[0x10]; char chan[1]; } anim; };
extern "C" void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void*);
#if 0 /* merge_units */
extern "C" V_00475C00* cQuatVec_Translation(void*);
#endif /* merge_units */
namespace mu_func_00475C00 { extern "C" V_00475C00* cQuatVec_Translation(void*); } /* merge_units */
#define cQuatVec_Translation mu_func_00475C00::cQuatVec_Translation /* merge_units */




#if 0 /* merge_units */
extern "C" void cSkaAnimAnchor_TreeNode_SetTransformPosition_WorldSpace(void*, V_00475C00*);
#endif /* merge_units */
extern "C" void cSkaAnimAnchor_TreeNode_SetTransformPosition_WorldSpace(void*, void*); /* merge_units */
namespace mu_func_00475C00 { extern "C" void cSkaAnimAnchor_TreeNode_SetTransformPosition_WorldSpace(void*, V_00475C00*); } /* merge_units */
#define cSkaAnimAnchor_TreeNode_SetTransformPosition_WorldSpace mu_func_00475C00::cSkaAnimAnchor_TreeNode_SetTransformPosition_WorldSpace /* merge_units */




extern "C" int AnimChannel_SetTarget_(void* channel, int anim, int arg, float weight, float blend, float start);
static inline bool Rung_Valid_00475C00(Rung_00475C00* r) { return r->f990 > -3.4028235e38f && r->f998 < 3.4028235e38f; }
extern "C" void cHuman_LadderSetOneRungOff(Ladder* l, int top)
{
    V_00475C00 t1;
    V_00475C00 t2;
    P4 p1;
    P4 p2;
    void* root;
    V_00475C00* pos;
    if (l->rung && Rung_Valid_00475C00(l->rung)) {
        root = l->root;
        pos = cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(root));
        if (top) {
            float y = l->rung->f998 + cHumanCollisionRoutine_kFeetToLadderAnchorDist;
            V_00475C00& r = p1.Set(*pos).SetZ(y - 1.0f); t1 = r;
            cSkaAnimAnchor_TreeNode_SetTransformPosition_WorldSpace(root, &t1);
            l->flags |= 0x02000000;
        } else {
            Rung_00475C00* r = l->rung;
            V_00475C00& q = p2.Set(*pos).SetZ(r->f990); t2 = q;
            cSkaAnimAnchor_TreeNode_SetTransformPosition_WorldSpace(root, &t2);
            l->flags |= 0x04000000;
        }
        l->anim.Play();
    }
}
#undef cQuatVec_Translation /* merge_units */
#undef cSkaAnimAnchor_TreeNode_SetTransformPosition_WorldSpace /* merge_units */
static inline void merge_flush_func_00475C00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00475C00 */

/* merge_units: begin func_00475D80 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)

struct V_00475D80 {
    float x, y, z, w;
    V_00475D80() {}
    V_00475D80(const V_00475D80& o) { Q16(this, &o); }
    V_00475D80& operator=(const V_00475D80& o) { Q16(this, &o); return *this; }
} __attribute__((aligned(16)));
struct P4_00475D80 : V_00475D80 {
    P4_00475D80() {}
    /* xx: retail keeps the dead address addiu before the copy */
    P4_00475D80& Set(const V_00475D80& o) { void* xx = this; Q16(this, &o); return *this; }
    V_00475D80& Pt() { w = 1.0f; return *this; }
};
struct Ladder_00475D80 { char pad[0x3298]; void* root; char pad2[0x3310 - 0x329C]; Rung* rung; };
#if 0 /* merge_units */
extern "C" V_00475D80 cHuman_CalculateClosestLadderRungToStopAt(Ladder_00475D80* l, int i);
#endif /* merge_units */
struct V_00475EE0; /* merge_units */
struct Ladder_00475EE0; /* merge_units */
namespace mu_func_00475D80 { extern "C" V_00475D80 cHuman_CalculateClosestLadderRungToStopAt(Ladder_00475D80* l, int i); } /* merge_units */
#define cHuman_CalculateClosestLadderRungToStopAt mu_func_00475D80::cHuman_CalculateClosestLadderRungToStopAt /* merge_units */



#if 0 /* merge_units */
extern "C" V_00475D80* cQuatVec_Translation(void*);
#endif /* merge_units */
namespace mu_func_00475D80 { extern "C" V_00475D80* cQuatVec_Translation(void*); } /* merge_units */
#define cQuatVec_Translation mu_func_00475D80::cQuatVec_Translation /* merge_units */




#if 0 /* merge_units */
extern "C" void cSkaAnimAnchor_TreeNode_SetTransformPosition_WorldSpace(void*, V_00475D80*);
#endif /* merge_units */
namespace mu_func_00475D80 { extern "C" void cSkaAnimAnchor_TreeNode_SetTransformPosition_WorldSpace(void*, V_00475D80*); } /* merge_units */
#define cSkaAnimAnchor_TreeNode_SetTransformPosition_WorldSpace mu_func_00475D80::cSkaAnimAnchor_TreeNode_SetTransformPosition_WorldSpace /* merge_units */




extern "C" void cHuman_InterpolateLadderAnchorPositionTowardNearestRung_And_TriggerGettingOffIfNecessary(Ladder_00475D80* l, float t);
void cHuman_InterpolateLadderAnchorPositionTowardNearestRung_And_TriggerGettingOffIfNecessary(Ladder_00475D80* l, float t)
{
    void* root = l->root;
    V_00475D80 tgt = cHuman_CalculateClosestLadderRungToStopAt(l, 0);
    float k = 9.0f * t;
    V_00475D80* pos = cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(root));
    /* declaration order fixes the stack slots: tgt 0x70, p 0x60, tp 0x50, l0 0x40 */
    V_00475D80 p;
    P4_00475D80 tp;
    V_00475D80 l0;
    V_00475D80* q1 = &l0;
    V_00475D80* c = &tgt;
    int rv1;
    /* VU0 lerp (same sequence as src/main/human/Vec4_Lerp.c) */
    __asm__ volatile("lqc2 vf1, 0x0(%1); lqc2 vf2, 0x0(%2); mfc1 %0, %3; qmtc2.ni %0, vf3; vaddax.xyzw ACC, vf1, vf0x; vmaddax.xyzw ACC, vf2, vf3x; vmsubx.xyzw vf4, vf1, vf3x; sqc2 vf4, 0x0(%4)"
                     : "=&r"(rv1) : "r"(pos), "r"(c), "f"(k), "r"(q1) : "memory");
    p = tp.Set(l0).Pt();
    if (l->rung && Rung_Valid(l->rung)) {
        float v = 0.0f;
        float lo = l->rung->f998 + cHumanCollisionRoutine_kFeetToLadderAnchorDist;
        float hi = l->rung->f990;
        float y = p.z;
        asm { max.s v, y, lo; min.s v, v, hi }
        p.z = v;
    }
    cSkaAnimAnchor_TreeNode_SetTransformPosition_WorldSpace(root, &p);
}
#undef cHuman_CalculateClosestLadderRungToStopAt /* merge_units */
#undef cQuatVec_Translation /* merge_units */
#undef cSkaAnimAnchor_TreeNode_SetTransformPosition_WorldSpace /* merge_units */
static inline void merge_flush_func_00475D80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00475D80 */

/* merge_units: begin func_00475EE0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
/* cHuman_CalculateClosestLadderRungToStopAt: the root position snapped to the rung pitch. The climb distance is rounded to
 * a whole number of rung pairs and clamped to the ladder's travel; when i == 0 the travel limits
 * themselves are snapped inward to the pitch. Without a valid rung it returns the root position.
 * Types follow cHuman_InterpolateLadderAnchorPositionTowardNearestRung_And_TriggerGettingOffIfNecessary (cHuman_InterpolateLadderAnchorPositionTowardNearestRung_And_TriggerGettingOffIfNecessary.c). */

struct V_00475EE0 {
    float x, y, z, w;
    V_00475EE0() {}
    V_00475EE0(const V_00475EE0& o) { Q16(this, &o); }
    V_00475EE0& operator=(const V_00475EE0& o) { Q16(this, &o); return *this; }
} __attribute__((aligned(16)));
struct Rung_00475EE0 { char pad[0x980]; V_00475EE0 base; float f990; float f994; float f998; };
struct Ladder_00475EE0 { char pad[0x3298]; void* root; char pad2[0x3310 - 0x329C]; Rung_00475EE0* rung; };
struct H1Actor;
extern "C" {
V_00475EE0 cHuman_CalculateClosestLadderRungToStopAt(Ladder_00475EE0* l, int i);
#if 0 /* merge_units */
V_00475EE0* cQuatVec_Translation(void*);
#endif /* merge_units */
namespace mu_func_00475EE0 { extern "C" V_00475EE0* cQuatVec_Translation(void*); } /* merge_units */
#define cQuatVec_Translation mu_func_00475EE0::cQuatVec_Translation /* merge_units */



#if 0 /* merge_units */
float cHuman_GetDistanceAlongLadderFromEntryPointInTermsOfNumberOfGraspableRungs(struct H1Actor* l, int i);
#endif /* merge_units */
struct H1Actor; /* merge_units */
float cHuman_GetDistanceAlongLadderFromEntryPointInTermsOfNumberOfGraspableRungs(H1Actor* self, int unused); /* merge_units */
namespace mu_func_00475EE0 { extern "C" float cHuman_GetDistanceAlongLadderFromEntryPointInTermsOfNumberOfGraspableRungs(struct H1Actor* l, int i); } /* merge_units */
#define cHuman_GetDistanceAlongLadderFromEntryPointInTermsOfNumberOfGraspableRungs mu_func_00475EE0::cHuman_GetDistanceAlongLadderFromEntryPointInTermsOfNumberOfGraspableRungs /* merge_units */



float Libc_Floorf(float x);
float Libc_Ceilf(float x);
}
/* the accessor inlines (and the inner pos assignment) give retail's float register colouring */
static inline float Rung_Lo(Rung_00475EE0* r) { return r->f998 + cHumanCollisionRoutine_kFeetToLadderAnchorDist; }
static inline float Rung_Hi(Rung_00475EE0* r) { return r->f990; }
static inline float Pitch() { return D_004A0418; }
static inline bool Rung_Valid_00475EE0(Rung_00475EE0* r) { return r->f990 > -3.4028235e38f && r->f998 < 3.4028235e38f; }

V_00475EE0 cHuman_CalculateClosestLadderRungToStopAt(Ladder_00475EE0* l, int i)
{
    if (l->rung && Rung_Valid_00475EE0(l->rung)) {
        float pos = cHuman_GetDistanceAlongLadderFromEntryPointInTermsOfNumberOfGraspableRungs((struct H1Actor*)l, 0);
        pos = Libc_Floorf(0.5f + (pos = pos / 2.0f));
        pos = pos * 2.0f;
        V_00475EE0 base = l->rung->base;
        float z = base.z;
        float lo = Rung_Lo(l->rung) - z;
        float hi = Rung_Hi(l->rung) - z;
        if (!i) {
            lo = lo - 0.5f * Pitch();
            lo = lo / 2.0f;
            lo = Libc_Ceilf(lo);
            lo = lo * 2.0f;
            hi = hi + 0.5f * Pitch();
            hi = hi / 2.0f;
            hi = Libc_Floorf(hi);
            hi = hi * 2.0f;
        }
        if (lo <= hi) {
            if (pos < lo)
                pos = lo;
            else if (pos > hi)
                pos = hi;
        }
        V_00475EE0 r = base;
        r.z += pos;
        return r;
    }
    return *cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(l->root));
}
#undef cQuatVec_Translation /* merge_units */
#undef cHuman_GetDistanceAlongLadderFromEntryPointInTermsOfNumberOfGraspableRungs /* merge_units */
static inline void merge_flush_func_00475EE0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00475EE0 */

/* merge_units: begin func_00476120 */
#pragma push /* merge_units */
typedef struct H1Actor6120 {
    char pad0000[0x3248];
    int flags;               /* 0x3248 */
    char pad324C[0x3310 - 0x324C];
    void* phys;              /* 0x3310 */
} H1Actor6120;
struct H1Actor;
#if 0 /* merge_units */
extern float cHuman_GetDistanceAlongLadderFromEntryPointInTermsOfNumberOfGraspableRungs(struct H1Actor* self, int unused);
#endif /* merge_units */




extern float Libc_Floorf(float x);
extern float Libc_Fmodf(float x, float y);
static inline float h1_fabs_00476120(float x) { asm { abs.s x, x } return x; }

static inline unsigned char h1_aligning(H1Actor6120* s) { unsigned char r = 1; if (!((s->flags >> 25) & 1) && !((s->flags >> 26) & 1)) r = 0; return r; }
/* Hand parity on the ladder (left hand when true), optionally inverted while aligning. */
int cHuman_ShouldLeftHandBeGraspingTheHigherRung(H1Actor6120* self, int invert) { extern float cHuman_GetDistanceAlongLadderFromEntryPointInTermsOfNumberOfGraspableRungs(struct H1Actor* self, int unused); /* merge_units */
    if (self->phys != 0) {
        int r = (unsigned char)(Libc_Fmodf(Libc_Floorf(0.5f + h1_fabs_00476120(cHuman_GetDistanceAlongLadderFromEntryPointInTermsOfNumberOfGraspableRungs((struct H1Actor*)self, 0)) / (2.0f * D_004A0418)), 2.0f) < 0.999f);
        unsigned char flip = 0;
        if (invert) {
            if (h1_aligning(self)) flip = 1;
        }
        if (flip) r = !r;
        return r;
    }
    return 1;
}
static inline void merge_flush_func_00476120(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00476120 */

/* merge_units: begin func_00476230 */
#pragma push /* merge_units */
typedef struct H1Phys { char pad000[0x980]; Vec4 ladderRef; } H1Phys;
typedef struct H1Actor {
    char pad0000[0x3298];
    void* laddRoot;
    char pad329C[0x3310 - 0x329C];
    H1Phys* phys;
} H1Actor;
extern void* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* root);

#if 0 /* merge_units */
extern Vec4* cQuatVec_Translation(void* placement);
#endif /* merge_units */



static inline void h1_cp(Vec4* d, const Vec4* s) { *d = *s; }
#pragma peephole off
#pragma opt_propagation off
float cHuman_GetDistanceAlongLadderFromEntryPointInTermsOfNumberOfGraspableRungs(H1Actor* self, int unused) { extern Vec4* cQuatVec_Translation(void* placement); /* merge_units */
    H1Actor* s = self;
    if (self->phys != 0) {
        float z = cQuatVec_Translation(cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(s->laddRoot))->z;
        Vec4 ref;
        h1_cp(&ref, &s->phys->ladderRef);
        return z - ref.z;
    }
    return 0.0f;
}
#pragma opt_propagation reset
#pragma peephole reset
static inline void merge_flush_func_00476230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00476230 */

/* merge_units: begin func_004762A0 */
#pragma push /* merge_units */
typedef struct H1LadPhys {
    char pad000[0x99C];
    unsigned char blockTop;      /* 0x99C */
    unsigned char blockBottom;   /* 0x99D */
    unsigned char pad99E;
    unsigned char snapped;       /* 0x99F */
} H1LadPhys;
typedef struct H1Actor62A0 {
    char pad0000[0x31B5];
    unsigned char slideHeld;     /* 0x31B5 */
    unsigned char exitHeld;      /* 0x31B6 */
    char pad31B7[0x31C8 - 0x31B7];
    float stickY;                /* 0x31C8 */
    char pad31CC[0x31D8 - 0x31CC];
    float slideAmount;           /* 0x31D8 */
    char pad31DC[0x3210 - 0x31DC];
    int padFlags;                /* 0x3210 */
    char pad3214[0x3310 - 0x3214];
    H1LadPhys* phys;             /* 0x3310 */
} H1Actor62A0;

/* Climb intent: slide / up / down, plus the three requested values. */
void cHuman_GetLadderMotionRequests(H1Actor62A0* self, unsigned char* outSlide, unsigned char* outUp, unsigned char* outDown,
                   unsigned char* slide, unsigned char* up, unsigned char* down) {
    H1LadPhys* p = self->phys;
    unsigned char centered;
    unsigned char blockTop;
    unsigned char blockBottom;
    unsigned char onRung;
    unsigned char aligned;
    blockTop = 0;
    if (p != 0 && p->blockTop) blockTop = 1;
    blockBottom = 0;
    if (p != 0 && p->blockBottom) blockBottom = 1;
    onRung = p != 0 && p->snapped;
    aligned = onRung; if (aligned) aligned = ((self->padFlags >> 13) & 1) != 0;
    centered = aligned; if (aligned) centered = h1_fabs(self->stickY) < 0.5f;    *slide = (self->slideHeld || self->slideAmount > 0.75f) && !self->exitHeld;
    *up = !*slide && self->stickY > 0.0f && !centered && !self->exitHeld;
    *down = !*slide && self->stickY < 0.0f && !centered && !self->exitHeld;
    *outSlide = *slide && !blockTop;
    *outUp = *up && !blockBottom;
    *outDown = *down && !blockTop;
}
static inline void merge_flush_func_004762A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_004762A0 */

/* merge_units: begin func_00476490 */
#pragma push /* merge_units */
typedef struct NavDirMsg_h5 {
    void* vtable;
    char base[0x1C];
    unsigned char b20;  /* 0x20 */
    char pad21[3];
    int action;         /* 0x24 */
    unsigned char b28;  /* 0x28 */
} NavDirMsg_h5;
#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(NavDirMsg_h5* msg, void* name);
#endif /* merge_units */


#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(NavDirMsg_h5* msg, void* target, int flags);
#endif /* merge_units */


extern void* cMessage_dtor(void* msg, short flags);

static inline float h5_fabs(float x) { float r; asm { abs.s r, x } return r; }
int cHuman_TriggerGetOffLadderRequest(void* actor, float* dir)
{ extern void cMessage_ctor_cMessageNameR(NavDirMsg_h5* msg, void* name); extern void QueueMessage_cMessageR_cSystemP_int(NavDirMsg_h5* msg, void* target, int flags); /* merge_units */
    float x = dir[0];
    signed char action = -1;
    if (h5_fabs(x) < 0.5f) {
        if (dir[2] < 0.0f) {
            action = 0x1F;
        } else if (!(dir[2] <= 0.0f)) {
            action = 0x20;
        }
    } else if (x < 0.0f) {
        action = 0x21;
    } else {
        action = 0x22;
    }
    if (action != -1) {
        NavDirMsg_h5 msg;
        cMessage_ctor_cMessageNameR(&msg, nMSGLIB_cCharActionMsg_mName);
        msg.vtable = nMSGLIB_cCharActionMsg_vtable;
        msg.action = action;
        msg.b20 = 1;
        msg.b28 = 0;
        QueueMessage_cMessageR_cSystemP_int(&msg, actor, 1);
        msg.vtable = nMSGLIB_cCharActionMsg_vtable;
        cMessage_dtor(&msg, 0);
        return 1;
    }
    return 0;
}
static inline void merge_flush_func_00476490(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00476490 */

/* merge_units: begin NetMsgThrottle_4765B0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "vtable2_base_dtor.h"
#include "net_msg_clone.h"

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
extern "C" {
extern "C" void cMessage_getSOBJClassId();
extern "C" NetMsgHeader* cActivateBodyTossMsg_v01(NetMsgHeader* self);
#if 0 /* merge_units */
extern "C" void cActivateBodyTossMsg_v04();
#endif /* merge_units */
void cActivateBodyTossMsg_v04(BodyTossMsg* self); /* merge_units */
namespace mu_NetMsgThrottle_4765B0 { extern "C" void cActivateBodyTossMsg_v04(); } /* merge_units */
#define cActivateBodyTossMsg_v04 mu_NetMsgThrottle_4765B0::cActivateBodyTossMsg_v04 /* merge_units */


extern "C" int cActivateBodyTossMsg_v05(void);
extern "C" void cNetMsg_Pack();
extern void * const D_004E1AE0[];
extern char cNetMsg_vtable[];
void* cMessage_dtor(void* self, short deleteFlag);
}
extern "C" Vtable2Object* cActivateBodyTossMsg_dtor(Vtable2Object* self, short deleteFlag)
{
    if (self) {
        self->vtable = ((char*)D_004E1AE0);
        if (self) {
            self->vtable = cNetMsg_vtable;
            cMessage_dtor(self, 0);
        }
        if (deleteFlag > 0)
            operator_delete(self);
    }
    return self;
}
void * const D_004E1AE0[8] = { (void*)0x0, (void*)0x0, (void*)cActivateBodyTossMsg_dtor, (void*)cActivateBodyTossMsg_v01, (void*)cNetMsg_Pack, (void*)cMessage_getSOBJClassId, (void*)cActivateBodyTossMsg_v04, (void*)cActivateBodyTossMsg_v05 };
#undef cActivateBodyTossMsg_v04 /* merge_units */
static inline void merge_flush_NetMsgThrottle_4765B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end NetMsgThrottle_4765B0 */

/* merge_units: begin func_00476620 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * cActivateBodyTossMsg method; address lies after NetMsgThrottle.cc (ends 0x00472370).
 */


extern int D_00588040;

int cActivateBodyTossMsg_v05(void) {
    return D_00588040;
}
static inline void merge_flush_func_00476620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00476620 */

/* merge_units: begin func_00476630 */
#pragma push /* merge_units */
#pragma cplusplus on
#define NMC_UB(off) (*(unsigned char*)((char*)p + (off)) = *(unsigned char*)((char*)self + (off)))
#define NMC_F(off) (*(float*)((char*)p + (off)) = *(float*)((char*)self + (off)))
extern "C" { char D_004C36D0[] = "activateBodyTossMsg.hh"; }
extern "C" { }
DEFINE_NET_MSG_CLONE_DECLARED_VTABLE(cActivateBodyTossMsg_v01, 0x28, D_004C36D0, 0x23, D_004E1AE0, NMC_UB(0x24))
static inline void merge_flush_func_00476630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00476630 */

/* merge_units: begin func_00476740 */
#pragma push /* merge_units */
#pragma cplusplus on
struct Msg476740 { void* vtable; char base[0x18]; int f1C; unsigned char b20; char p21[3]; unsigned char b24; char p25[0xB]; };
union Arg476740 { int i; float f; void* p; };
extern "C" {
extern char D_00588038[];
void* cGOBJ_SOBJ_convert(void* id);
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void* m, void* type);
#endif /* merge_units */
namespace mu_func_00476740 { extern "C" void cMessage_ctor_cMessageNameR(void* m, void* type); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_00476740::cMessage_ctor_cMessageNameR /* merge_units */


#if 0 /* merge_units */
void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate);
#endif /* merge_units */
namespace mu_func_00476740 { extern "C" void QueueMessage_cMessageR_cSystemP_int(void* m, void* target, int immediate); } /* merge_units */
#define QueueMessage_cMessageR_cSystemP_int mu_func_00476740::QueueMessage_cMessageR_cSystemP_int /* merge_units */


void* cMessage_dtor(void* m, short flags);

}
extern "C" int Script_ActivateBodyToss_2(Arg476740* args) {
    bool on;
void* target;
Msg476740 t;
Msg476740 m;
    on = args[1].i != 0;
    target = cGOBJ_SOBJ_convert(args[0].p);
    cMessage_ctor_cMessageNameR(&t, D_00588038);
    t.vtable = (void*)D_004E1AE0;
    t.b24 = on;
    t.b20 = 8;
    t.f1C = 0x40;
    cMessage_ctor_cMessageNameR(&m, D_00588038);
    m.vtable = (void*)D_004E1AE0;
    m.b24 = on;
    QueueMessage_cMessageR_cSystemP_int(&m, target, 0);
    m.vtable = cNetMsg_vtable;
    cMessage_dtor(&m, 0);
    t.vtable = cNetMsg_vtable;
    cMessage_dtor(&t, 0);
    return 0;
}
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef QueueMessage_cMessageR_cSystemP_int /* merge_units */
static inline void merge_flush_func_00476740(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00476740 */

/* merge_units: begin NetMsgThrottle_476810 */
#pragma push /* merge_units */
/* Body-toss message (vtable, base data, parameters). */
typedef struct TossMsg {
    void* vtable;
    char base[0x18];
    int size;
    unsigned char kind;
    char pad[3];
    unsigned char enable;
    char pad2[0xB];
} TossMsg;

typedef struct ScriptArgs1 {
    int target;
} ScriptArgs1;

#if 0 /* merge_units */
extern int cGOBJ_SOBJ_convert(int handle);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cMessage_ctor_cMessageNameR(TossMsg* msg, void* name);
#endif /* merge_units */


#if 0 /* merge_units */
extern void QueueMessage_cMessageR_cSystemP_int(TossMsg* msg, void* target, int flags);
#endif /* merge_units */



/* Script native: ActivateBodyToss(target). */
int Script_ActivateBodyToss(ScriptArgs1* args) { extern int cGOBJ_SOBJ_convert(int handle); extern void cMessage_ctor_cMessageNameR(TossMsg* msg, void* name); extern void QueueMessage_cMessageR_cSystemP_int(TossMsg* msg, void* target, int flags); /* merge_units */
    TossMsg unused;
    TossMsg sent;
    int target = cGOBJ_SOBJ_convert(args->target);
    cMessage_ctor_cMessageNameR(&unused, D_00588038);
    unused.vtable = ((char*)D_004E1AE0);
    unused.enable = 1;
    unused.kind = 8;
    unused.size = 0x40;
    cMessage_ctor_cMessageNameR(&sent, D_00588038);
    sent.vtable = ((char*)D_004E1AE0);
    sent.enable = 1;
    QueueMessage_cMessageR_cSystemP_int(&sent, (void*)target, 0);
    sent.vtable = cNetMsg_vtable;
    cMessage_dtor(&sent, 0);
    unused.vtable = cNetMsg_vtable;
    cMessage_dtor(&unused, 0);
    return 0;
}
static inline void merge_flush_NetMsgThrottle_476810(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end NetMsgThrottle_476810 */

/* merge_units: begin cActivateBodyTossMsg_NetReceive */
#pragma push /* merge_units */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int cMessage_ctor_cMessageNameR(char **, char *);                       
int QueueMessage_cMessageR_cSystemP_int(char **, int, int);                         
void* cMessage_dtor(void*, short);
                           
#if 0 /* merge_units */
extern char cNetMsg_vtable;
#endif /* merge_units */
extern char cNetMsg_vtable []; /* merge_units */
#define cNetMsg_vtable (*(char*)&cNetMsg_vtable) /* merge_units */


#if 0 /* merge_units */
extern char D_004E1AE0;
#endif /* merge_units */
#define D_004E1AE0 (*(char*)&D_004E1AE0) /* merge_units */


#if 0 /* merge_units */
extern signed char *cNetMsg_sBuffPtr;
#endif /* merge_units */
extern char cNetMsg_sBuffPtr []; /* merge_units */
#define cNetMsg_sBuffPtr (*(signed char **)&cNetMsg_sBuffPtr) /* merge_units */


#if 0 /* merge_units */
extern char D_00588038;
#endif /* merge_units */
extern char D_00588038 []; /* merge_units */
#define D_00588038 (*(char*)&D_00588038) /* merge_units */



void cActivateBodyTossMsg_NetReceive(int arg0) {
    struct { char * f20[8]; signed char f40[4]; signed char f44[12]; } sl;
    signed char temp_v1;

    cMessage_ctor_cMessageNameR(sl.f20, &D_00588038);
    sl.f20[0] = &D_004E1AE0;
    temp_v1 = *cNetMsg_sBuffPtr;
    cNetMsg_sBuffPtr += 1;
    sl.f44[0] = temp_v1 != 0;
    if (arg0 != 0) {
        sl.f40[0] = 1;
        QueueMessage_cMessageR_cSystemP_int(sl.f20, arg0, 1);
    }
    sl.f20[0] = &cNetMsg_vtable;
    cMessage_dtor(sl.f20, 0);
}
#undef cNetMsg_vtable /* merge_units */
#undef D_004E1AE0 /* merge_units */
#undef cNetMsg_sBuffPtr /* merge_units */
#undef D_00588038 /* merge_units */
static inline void merge_flush_cActivateBodyTossMsg_NetReceive(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cActivateBodyTossMsg_NetReceive */

/* merge_units: begin func_00476970 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern unsigned char* cNetMsg_sBuffPtr; /* write cursor of a byte stream */
#endif /* merge_units */
#define cNetMsg_sBuffPtr (*(unsigned char **)&cNetMsg_sBuffPtr) /* merge_units */




/* Appends the message's byte at +0x24 to the stream and advances the cursor. */
void cActivateBodyTossMsg_v04(BodyTossMsg* self) {
    unsigned char value;

    value = self->unk24;
    *cNetMsg_sBuffPtr = value;
    cNetMsg_sBuffPtr = cNetMsg_sBuffPtr + 1;
}
#undef cNetMsg_sBuffPtr /* merge_units */
static inline void merge_flush_func_00476970(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00476970 */
