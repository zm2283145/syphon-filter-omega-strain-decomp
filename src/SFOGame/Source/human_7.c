/*
 * SFOGame/Source/human: 7 files, 001912E0-00191390
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_001912E0 */
#pragma push /* merge_units */
#include "types.h"
#include "root_mark_dirty_tree.h"

/* Mark a node and its children dirty. */
DEFINE_ROOT_MARK_DIRTY_TREE(cSkaAnimAnchor_TreeNode_TellNeedToUpdate)
static inline void merge_flush_func_001912E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001912E0 */

/* merge_units: begin func_00191390 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00191390 { extern "C" /* merge_units */
int cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opMul(char* self) {
    return *(int*)(self + 0);
}
} /* merge_units */
#pragma pop /* merge_units */
#define cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opMul mu_func_00191390::cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opMul /* merge_units */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00191390 { extern "C" /* merge_units */
void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_End(Iter* out, PtrVec* v) {
    out->p = v->data + v->count;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_End mu_func_00191390::cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_End /* merge_units */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00191390 { extern "C" /* merge_units */
void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Begin(Iter* out, PtrVec* v) {
    out->p = v->data;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Begin mu_func_00191390::cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Begin /* merge_units */


#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_00191390 { extern "C" /* merge_units */
void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Children(char* self) {
    return self + 180;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_Children mu_func_00191390::cTreeNode_cSkaAnimAnchor_TreeNodeData_Children /* merge_units */

/* merge_units: generate this block's code under its own pragmas */
#undef cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opMul /* merge_units */
#undef cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_End /* merge_units */
#undef cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Begin /* merge_units */
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_Children /* merge_units */
static inline void merge_flush_func_00191390(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00191390 */

/* merge_units: begin func_001913E0 */
#pragma push /* merge_units */
typedef struct ObjB8 { char pad[0xB8]; void* unkB8; } ObjB8;

/* Returns whether the pointer field at +0xB8 is set. */
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001913E0 { extern "C" /* merge_units */
int cTreeNode_cSkaAnimAnchor_TreeNodeData_HasChildren(ObjB8* o)
{
    return (o->unkB8 == 0) ^ 1;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_HasChildren mu_func_001913E0::cTreeNode_cSkaAnimAnchor_TreeNodeData_HasChildren /* merge_units */

/* merge_units: generate this block's code under its own pragmas */
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_HasChildren /* merge_units */
static inline void merge_flush_func_001913E0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001913E0 */

/* merge_units: begin func_00191400 */
#pragma push /* merge_units */
#include "vu0_quat_rot.h"
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct P_1400 { V4 rot; V4 pos; } P_1400;
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
P_1400* cQuatVec_InvertAssumingUnitQuat(P_1400* p) {
    VU0_NEG3(p, p)
    { V4* b; V4* a; a = &p->pos; b = &p->pos; VU0_NEG3(a, b) }
    { V4* v; v = &p->pos; VU0_QROT(v, p, v) }
    return p;
}
#pragma pop
static inline void merge_flush_func_00191400(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00191400 */

/* merge_units: begin func_00191480 */
#pragma push /* merge_units */
#pragma peephole off

typedef struct Orientation { Q a; Q b; } Orientation;

/* Copies two quadwords (orientation rows) from src to dst; returns dst. */
Orientation* cQuatVec_opAssign(Orientation* dst, Orientation* src)
{
    dst->a = src->a;
    dst->b = src->b;
    return dst;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00191480(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00191480 */

/* merge_units: begin func_001914A0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int cSkaNode_CheckType(unsigned char* self, unsigned char value) {
    return value == self[4];
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001914A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001914A0 */

/* merge_units: begin func_001914C0 */
#pragma push /* merge_units */
/*
 * cHuman::HandleJumpInit(const nMSGLIB::cCharActionMsg&) - SFOGame/Source/human.cc, 0x001914C0 (4608 bytes).
 *
 * CodeWarrior PS2 3.0b38, default flags; pragmas cplusplus on, RTTI off, inline_bottom_up on, exceptions off.
 * Asm callers use the config name cHuman_HandleJumpInit, which config/extra.ld points at this unit's
 * HandleJumpInit__6cHumanFRCQ27nMSGLIB14cCharActionMsg.
 *
 * Matching devices (each also commented where it is used):
 * - IsActive_L sets its result with `asm volatile { daddiu r, $0, 1 }`: a scheduling anchor that emits the
 *   instruction the plain `r = 1` emits. The first volatile asm of a scheduling region (here: from the
 *   case 21/22 label) anchors pass 1 of the scheduler; with it the QueueMessage argument set-up is placed
 *   before the message copy's quadword lq/sq and the copy uses t0-t3, as in retail.
 * - quadword copies of cVector/cQuaternion are volatile `lq/sq` asm statements (as in the accepted human units);
 *   the 32-byte animation names use the QZero2_L/QCopy2_L asm loops (QZero2_L as in humanLadder.c; QCopy2_L is
 *   human_44.c's QCopy loop with n = 2); max.s/min.s clamps are asm (no C equivalent); NAME_COPY's
 *   `asm { .set reorder }` is the name-copy branch-shape barrier of human_44.c.
 * - `float r = 0.0f` in ClampQ_L is kept alive by the asm (retail has the dead `mtc1 zero,$f1`).
 * Code-shape choices (no instruction or barrier involved):
 * - blocks of action 20 reach Play_L through two forwarding inlines (PlayW2_L -> PlayW1_L), and the timed
 *   events through AddI_L -> AddI1_L -> AddI0_L: MW38 creates inlinees' stack objects per inliner pass, and
 *   this is the pass in which retail creates them;
 * - case 22: translation = Dup_L(mVector.CopyRW()) and the angle read through the pointer local `pw`, declared
 *   before `translation` and assigned after it (argument-register order);
 * - blend blocks: locals declared in the order sys, blend, px (callee-saved register order); Request_L takes
 *   `blend + 1` into the local `pair` after the two event objects (argument schedule);
 * - declaration order lo, t, o of the time-span constants in the take-off block (constant schedule).
 * No fixed registers, no retail-uninitialised reads.
 *
 * Integration: the inline virtual destructors of cCharActionMsg, cCharActionMsg_Vector and cSkaAnimEndedMessage
 * are weak and placed in .dtors_drop, so only HandleJumpInit lands in .text; calls and vtables resolve to the
 * retail routines/objects through config/extra.ld. All data stays extern.
 */
#pragma cplusplus on
#pragma RTTI off
#pragma inline_bottom_up on
#pragma exceptions off
#pragma define_section DROPDTOR ".dtors_drop" far_absolute RX
#include "vslot_pad.h"
#ifndef JUMP_NATIVE_VECTOR_OWNER_H
#define JUMP_NATIVE_VECTOR_OWNER_H

struct cVector {
    float x, y, z, w;

    cVector() {}
    cVector(float a, float b, float c, float d)
        : x(a), y(b), z(c), w(d) {}
    cVector(const cVector& source)
    { __int128 t; const void* ps = &source; asm volatile { lq t, 0(ps); sq t, 0(this) } }
    cVector& operator=(const cVector& source)
    { __int128 t; const void* ps = &source; asm volatile { lq t, 0(ps); sq t, 0(this) } return *this; }

    cVector& WSet1()
    {
        w = 1.0f;
        return *this;
    }

    cVector Copy() const { return *this; }
    cVector& CopyRW() const { return Copy().WSet1(); }
} __attribute__((aligned(16)));

typedef char jump_vector_size[(sizeof(cVector) == 16) ? 1 : -1];

#endif
extern "C" float Libc_Cosf(float);
extern "C" float Libc_Sinf(float);
#ifndef JUMP_NATIVE_JUMPINFO_ROTATION_H
#define JUMP_NATIVE_JUMPINFO_ROTATION_H

struct cQuaternion {
    float x, y, z, w;

    cQuaternion() {}
    cQuaternion(const cQuaternion& source)
    { __int128 t; const void* ps = &source; asm volatile { lq t, 0(ps); sq t, 0(this) } }
    cQuaternion& operator=(const cQuaternion& source)
    { __int128 t; const void* ps = &source; asm volatile { lq t, 0(ps); sq t, 0(this) } return *this; }

    void SetAxisAngle(const cVector& axis, float angle)
    {
        float half = 0.5f * angle;
        float c = Libc_Cosf(half);
        float s = Libc_Sinf(half);
        w = c;
        x = s * axis.x;
        y = s * axis.y;
        z = s * axis.z;
    }

} __attribute__((aligned(16)));

struct cQuatVec {
    cQuaternion rot;
    cVector trans;
};

typedef char jump_quaternion_size[(sizeof(cQuaternion) == 16) ? 1 : -1];
typedef char jump_quatvec_size[(sizeof(cQuatVec) == 32) ? 1 : -1];

#endif
#pragma enumsalwaysint off
enum eDestinationType { eLOCAL=1,eSM=2,eREMOTE=4,eOWNER=8,eALL=5,eALLREGARDLESS=21,eDESTINATIONONLY=32 };
enum eParamType { PARAM_TYPE_None=0,PARAM_TYPE_Bool=1,PARAM_TYPE_Int=2,PARAM_TYPE_Scalar=3,PARAM_TYPE_Vector=4,PARAM_TYPE_ObjectId=5,PARAM_TYPE_ObjectId_Int=6,PARAM_TYPE_ObjectId_Int_Scalar_Bool=7,PARAM_TYPE_AnimName=8,PARAM_TYPE_ObjectId_AnimName=9,PARAM_TYPE_ObjectId_AnimName_Scalar_Bool=10,PARAM_TYPE_TargetInfo=11,PARAM_TYPE_MotionParams=12,PARAM_TYPE_DestinationParams=13,PARAM_TYPE_InteractParams=14,PARAM_TYPE_Count=15 };


typedef struct V4_L { float x, y, z, w; } V4_L;
typedef struct { char c[0x30]; } __attribute__((aligned(16))) Name_L;
typedef struct { char c[0x20]; } __attribute__((aligned(16))) Name2_L;
typedef struct Pair_L { int id; void* a; } Pair_L;
typedef struct X_L { unsigned char kind; char pad[3]; Pair_L pairs[7]; char tail[0x10]; } X_L;
typedef struct Rate_L { float x, y, z, w; } Rate_L;
typedef struct Anim_L { void* model; char pad4; unsigned char b5; char pad6[2]; V4_L v; } Anim_L;
typedef struct Sys_L { char* lib; char pad4[0x30]; Anim_L anim; } Sys_L;
typedef struct Y_L { int a, b; } Y_L;
/* Complete native message header; ordinary implicit automatic cleanup. */
struct cMessageName; struct cMessage {
    cMessage(const cMessage& s):mName(s.mName),f8(s.f8),fC(s.fC),f10(s.f10),f14(s.f14),f18(s.f18),f1C(s.f1C),f20(s.f20){}
    cMessage(const cMessageName&);
    virtual ~cMessage();
    virtual cMessage* Clone() const=0;
    virtual int Pack(int,unsigned int*,int,int,int,unsigned char*);
    virtual int getSOBJClassId() const;
    cMessageName& mName; int f8,fC,f10,f14,f18,f1C;
    eDestinationType f20;
};
namespace nMSGLIB {
struct cCharActionMsg : cMessage {
    cCharActionMsg(const cCharActionMsg& s):cMessage(s),action(s.action),paramType(s.paramType){}
    __declspec(weak) __declspec(DROPDTOR) virtual ~cCharActionMsg() {} virtual cMessage* Clone() const; virtual int Pack(int,unsigned int*,int,int,int,unsigned char*);
    int action; eParamType paramType;
};
struct cCharActionMsg_Vector : cCharActionMsg {
    __declspec(weak) __declspec(DROPDTOR) virtual ~cCharActionMsg_Vector() {} virtual cMessage* Clone() const; virtual int Pack(int,unsigned int*,int,int,int,unsigned char*);
    cVector mVector;
};
}

class cSystem;
#pragma push
#pragma enumsalwaysint off
extern "C" cMessageName g_NativeAnimationEventClass;
class cSkaAnimEndedMessage:public cMessage {
public:
 enum eEventType {EVENT_None=0,EVENT_AnimStarted=1,EVENT_FadeInEnded=2,EVENT_FadeOutStarted=3,EVENT_AnimEnded=4,EVENT_AnimAborted=5};
 unsigned int id;
 eEventType eventType;
 cSystem* messageReceiver;
 unsigned char mHasEnded;
 float timeStep;
 cSkaAnimEndedMessage()
     : cMessage(g_NativeAnimationEventClass), id(0), eventType(EVENT_None),
       messageReceiver(0), mHasEnded(0), timeStep(0.0f) {}

 __declspec(weak) __declspec(DROPDTOR) virtual ~cSkaAnimEndedMessage() {}
 virtual cMessage* Clone() const;
};
#pragma pop
typedef char EventBaseExtent[sizeof(cMessage)==0x24?1:-1];
typedef char EventExtent[sizeof(cSkaAnimEndedMessage)==0x38?1:-1];
typedef char EventEnumExtent[sizeof(cSkaAnimEndedMessage::eEventType)==1?1:-1];
#define EVENT_OFFSET(member) ((unsigned int)&((cSkaAnimEndedMessage*)0)->member)
typedef char EventIdOffset[EVENT_OFFSET(id)==0x24?1:-1];
typedef char EventTypeOffset[EVENT_OFFSET(eventType)==0x28?1:-1];
typedef char EventReceiverOffset[EVENT_OFFSET(messageReceiver)==0x2c?1:-1];
typedef char EventEndedOffset[EVENT_OFFSET(mHasEnded)==0x30?1:-1];
typedef char EventStepOffset[EVENT_OFFSET(timeStep)==0x34?1:-1];
#undef EVENT_OFFSET

typedef struct Range_L { float lo, hi; unsigned char flag; } Range_L;
typedef struct P2_L { int a, b; } P2_L;
typedef struct Rec_L { char pad[0x14]; } Rec_L;
typedef struct Root_L { char pad[0x160]; int f160; } Root_L;
class Ctl_L { public: VPAD16(a) VPAD2(b) VPAD1(c) virtual unsigned char IsActive(); };
enum eJumpDestinationType {
    JUMP_DESTINATION_TYPE_None,
    JUMP_DESTINATION_TYPE_Floor,
    JUMP_DESTINATION_TYPE_Ledge,
    JUMP_DESTINATION_TYPE_Count
};
struct cJumpInfo {
    eJumpDestinationType mDestinationType;
    char pad1[15];
    cQuatVec mDestination;
    cVector mDestinationPoint_ForCenterOfMass;
    cVector mDestinationVelocity_ForCenterOfMass;
};
typedef cJumpInfo Jump_L;
typedef char JumpDestinationEnumSize[sizeof(eJumpDestinationType) == 1 ? 1 : -1];
typedef char JumpInfoOwnerSize[sizeof(cJumpInfo) == 80 ? 1 : -1];
namespace nMSGLIB { struct cCharActionMsg; }
class cHuman { public:
    VPAD32(a) virtual void* GetBox(); VPAD16(b) VPAD4(c) VPAD1(d) virtual void GetPosition(); VPAD8(e) VPAD1(f) virtual unsigned char GetState();
    char pad4[0x10];
    unsigned char b14; char pad15[0x58 - 0x15];
    Ctl_L* ctl; char pad5C[0x2EC0 - 0x5C];
    Sys_L sys; char pad2EF4_[0x31DD - 0x2EC0 - sizeof(Sys_L)];
    unsigned char sex; char pad31DE[0x320C - 0x31DE];
    int prio; char pad3210[0x3248 - 0x3210];
    int flags; char pad324C[0x3290 - 0x324C];
    Root_L* r3290; Root_L* r3294; char pad3298[0x3490 - 0x3298];
    Jump_L jump;
    void HandleJumpInit(const nMSGLIB::cCharActionMsg&);
};
struct cMessage;
extern "C" {
extern unsigned char cDME_m_bIsMultiplayer;
extern signed char D_004EEF18; extern char D_004EEF20[];
extern signed char D_004EEF50; extern char D_004EEF60[];
extern char D_0049DD70[]; extern char D_0049DDA0[]; extern char D_0049DAC0[];
extern char D_0049DDD0[]; extern char D_0049DDF0[]; extern char D_0049DE10[]; extern char D_0049DE30[];
cQuatVec& cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(const Root_L* r);
cVector& cQuatVec_Translation(const cQuatVec* p);
void cArray_FixedSize_cSkaAnimEvent_7_ctor_void(void* p);
void cArray_cTimedEvent_ctor_void(void* p);
X_L* cSkaAnimCheckpoints_ScheduleEvent(X_L* x, Range_L* r, int a, void* b);
Range_L* cSkaTimeSpan_Normalized_ctor_float_float_bool(Range_L* r, float lo, float hi, unsigned char f);
int cSkaAnimationSet_GetNode_cString16NR(char* lib, char* n);
void* cSkaSystem_GetRequestStream(Sys_L* s);
void nSka_GetPlaybackGroupId(Y_L* y, int m);
void cSkaRequestStream_AddRequest(void* ctl, int id, signed char mode, void* range, void* pair, const cSkaAnimEndedMessage& m1, const cSkaAnimEndedMessage& m2, void* x, float f0, float f1);
void* std_vector_deleter_cTimedEvent_dtor(void* p, short f);
void __destroy_array(void* p, void* dtor, int size, int n);
void* cSkaAnimEvent_dtor(void* p, short f);
unsigned char AnimPriority_Helper3(void* bits, int index);
void AnimPriority_Helper2(void* p, int index, int v);
void AnimPriority_Helper1(void* p);
void AnimPriority_Helper0(void* p, int index, unsigned char on);
unsigned char QueueMessage_cMessageR_cSystemP_int(const cMessage& m, cHuman* t, int f);
float Libc_Cosf(float);
float Libc_Sinf(float);
float Math_Clampf(float v, float lo, float hi);
void cSkaAnimEvent_ctor_char_cSystemR(P2_L* p, int a, void* b);
void cSkaAnimCheckpoints_cTimedEvent_ctor(Rec_L* d, Range_L* r, P2_L* p);
void cArray_cTimedEvent_PushBackActual(void* v, Rec_L* r);
void cSkaAnimCheckpoints_cTimedEvent_dtor(Rec_L* r, int f);
void* cAssocArray_cString16N_2_cSkaAnimationBlendPtr_Find(void* it, void* arr, Name2_L* n);
int** cAssocArray_cString16N_2_cSkaAnimationBlendPtr_ConstIterator_opMul(void* it);

}

typedef struct Ev_L { char pad[0x40]; } Ev_L;
extern "C" void cSkaAnimEndedMessage_ctor_void(Ev_L* e);
extern "C" void cSkaAnimEndedMessage_dtor(void* p, int f);
extern "C" void cSkaRequestStream_AddRequestE(void* ctl, int id, signed char mode, void* range, void* pair, void* m1, void* m2, void* x, float f0, float f1);
static inline void Play_L(Sys_L* sys, int m, int mode, Rate_L* r, X_L* px)
{
    if (m) {
        Ev_L e1;
        Ev_L e2;
        Y_L y;
        void* ctl;
        cSkaAnimEndedMessage_ctor_void(&e1);
        cSkaAnimEndedMessage_ctor_void(&e2);
        ctl = cSkaSystem_GetRequestStream(sys);
        nSka_GetPlaybackGroupId(&y, m);
        cSkaRequestStream_AddRequestE(ctl, m, mode, r, &y, &e1, &e2, px, -1.0f, 0.0f);
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
}
static inline void PlayW1_L(Sys_L* sys, int m, int mode, Rate_L* r, X_L* px) { Play_L(sys, m, mode, r, px); }
static inline void PlayW2_L(Sys_L* sys, int m, int mode, Rate_L* r, X_L* px) { PlayW1_L(sys, m, mode, r, px); }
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
static inline void QCopy2_L(void* dd, void* ss) { int n = 2; __int128 q; void* s = ss; void* d = dd;
    asm {
        .set noreorder
    lp:
        lq q, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq q, -0x10(d)
        .set reorder
    }
}
#define NAME_COPY_LEN(dst, src, len) \
    { \
        unsigned char ckc_end = 0; \
        int ckc_i = 0; \
        char ckc_c; \
        char* ckc_s = (src); \
        for (; ckc_i < len; ckc_i++) { \
            if (ckc_s[ckc_i] == 0) ckc_end = 1; \
            ckc_c = 0; \
            if (ckc_end) asm { .set reorder } else ckc_c = ckc_s[ckc_i]; \
            (dst)[ckc_i] = ckc_c; \
        } \
        (dst)[ckc_i] = 0; \
    }

#define NAME_COPY_N(dst, src) \
    { \
        unsigned char ckc_end = 0; \
        int ckc_i; \
        for (ckc_i = 0; ckc_i < 0x2F; ckc_i++) { \
            if ((src)[ckc_i] == 0) ckc_end = 1; \
            { char ckc_c = 0; if (ckc_end) asm { .set reorder } else ckc_c = (src)[ckc_i]; (dst)[ckc_i] = ckc_c; } \
        } \
        (dst)[ckc_i] = 0; \
    }
static inline float Recip_L(float v) { return v != 0.0f ? 1.0f / v : 3.4028235e38f; }
static inline float ClampQ_L(float x) { float r = 0.0f; float lo = 0.0f; float hi = 1.0f; asm { max.s r, x, lo } asm { min.s r, r, hi } return r; }
static inline void RangeInitQ_L(Range_L* r, float t) { r->flag = 0; r->lo = r->hi = ClampQ_L(t); }
static inline void RangeTS_L(Range_L* r, float lo, float hi, unsigned char f, float z, float o)
{
    r->lo = lo; r->hi = hi; r->flag = f;
    if (r->flag) r->hi = Math_Clampf(r->hi, z, o); else r->hi = Math_Clampf(r->hi, r->lo, o);
    if (r->flag) r->lo = Math_Clampf(r->lo, 0.0f, 1.0f); else r->lo = Math_Clampf(r->lo, 0.0f, r->hi);
}

static inline void XInit_L(X_L* x) { x->kind = 0; cArray_FixedSize_cSkaAnimEvent_7_ctor_void(x->pairs); cArray_cTimedEvent_ctor_void(x->tail); }
static inline X_L* XSetR_L(X_L* x, int i, int id, void* a, unsigned char k) { Pair_L* p = &x->pairs[i]; p->id = id; p->a = a; x->kind = k; return x; }
static inline void XDtor_L(X_L* x) { std_vector_deleter_cTimedEvent_dtor(x->tail, 0); __destroy_array(x->pairs, (void*)cSkaAnimEvent_dtor, 8, 7); }
static inline X_L* XSetN_L(X_L* x, int i, int id, void* a, unsigned char k) { x->pairs[i].id = id; x->pairs[i].a = a; x->kind = k; return x; }
static inline X_L* Set5N_L(X_L* x, int a, int b, int c, int d, int e, void* act)
{
    return XSetN_L(XSetN_L(XSetN_L(XSetN_L(XSetN_L(x, 0, a, act, 1), 1, b, act, 1), 3, c, act, 1), 5, d, act, 1), 6, e, act, 1);
}
static inline X_L* Set4_L(X_L* x, int a, int c, int d, int e, void* act)
{
    return XSetR_L(XSetR_L(XSetR_L(XSetR_L(x, 0, a, act, 1), 3, c, act, 1), 5, d, act, 1), 6, e, act, 1);
}
static inline void RateC2_L(Rate_L* r) { r->x = 0.2f; r->y = 0.2f; r->z = 5.0f; r->w = 5.0f; }
static inline void RateV_L(Rate_L* r)
{
    float d = 0.2f;
    r->x = d;
    r->y = d;
    r->z = Recip_L(d);
    r->w = Recip_L(d);
}
static inline void RateC1_L(Rate_L* r) { r->x = 0.2f; r->y = 0.2f; r->z = 5.0f; r->w = 5.0f; }
static inline X_L* SetX_L(X_L* x, int a, int b, int c, int d, int e, void* act) { return XSetR_L(XSetR_L(XSetR_L(XSetR_L(XSetN_L(x, 0, a, act, 1), 1, b, act, 1), 3, c, act, 1), 5, d, act, 1), 6, e, act, 1); }
static inline void Prio_L(int* pp, signed char k, int v)
{
    char* q = (char*)pp;
    unsigned char on;
    on = AnimPriority_Helper3(q + 0xC, k);
    AnimPriority_Helper2(q + 4, k, v);
    AnimPriority_Helper1(q);
    AnimPriority_Helper0(q, k, on);
}
static inline void AddI0_L(X_L* x, Range_L* r, int k, void* a)
{
    P2_L p;
    Rec_L rec;
    cSkaAnimEvent_ctor_char_cSystemR(&p, k, a);
    cSkaAnimCheckpoints_cTimedEvent_ctor(&rec, r, &p);
    cArray_cTimedEvent_PushBackActual(x->tail, &rec);
    cSkaAnimCheckpoints_cTimedEvent_dtor(&rec, -1);
    cSkaAnimEvent_dtor(&p, -1);
}
static inline void AddI1_L(X_L* x, Range_L* r, int k, void* a) { AddI0_L(x, r, k, a); }
static inline void AddI_L(X_L* x, Range_L* r, int k, void* a) { AddI1_L(x, r, k, a); }
static inline cVector Dup_L(const cVector& v) { return v; }
static inline Anim_L* GetStream_L(Sys_L* s) { return &s->anim; }
static inline int* Lookup_L(cHuman* self, Name2_L* name)
{
    char iterator[4];
    cAssocArray_cString16N_2_cSkaAnimationBlendPtr_Find(
        iterator, self->sys.lib + 0x44, name);
    return *cAssocArray_cString16N_2_cSkaAnimationBlendPtr_ConstIterator_opMul(iterator);
}
static inline void Request_L(Sys_L* sys, int* blend, X_L* checkpoints, int mode, Rate_L* rate)
{
    cSkaAnimEndedMessage first;
    cSkaAnimEndedMessage second;
    int* pair = blend + 1;
    cSkaRequestStream_AddRequest(GetStream_L(sys), blend[0], mode, rate, pair,
                                first, second, checkpoints, -1.0f, 0.0f);
}
static inline unsigned char IsDying_L(cHuman* a)
{
    unsigned char r; unsigned char s = a->GetState();
    r = 1;
    if (s != 3 && s != 2) r = 0;
    return r;
}
static inline unsigned char IsActive_L(cHuman* a)
{
    unsigned char r = 0;
    Ctl_L* c = a->ctl;
    /* MATCHING DEVICE (scheduling anchor): `r = 1` written as a volatile asm statement. It emits the same
     * instruction the compiler emits for the plain assignment (daddiu r,zero,1); being the first volatile asm
     * of its scheduling region it lets the QueueMessage arguments be scheduled ahead of the message copy's
     * lq/sq, as in retail. */
    if (c && c->IsActive()) asm volatile { daddiu r, $0, 1 }
    return r;
}

static inline void JumpSet_L(Jump_L* j, eJumpDestinationType type, const cQuatVec& t) { j->mDestinationType = type; j->mDestination = t; }
static inline void SetTransform_L(cQuatVec& transform, const cQuaternion& rotation, const cVector& translation) { transform.rot = rotation; transform.trans = translation; }
static inline void JumpSetTransform_L(Jump_L* j, eJumpDestinationType type, const cQuatVec& t) { j->mDestinationType = type; j->mDestination = t; }
#define NAME_ASSIGN(dst, src) { Name2_L tmp; NAME_COPY_LEN(tmp.c, src, 0x1F) if ((dst).c[0] || tmp.c[0]) QCopy2_L(&(dst), &tmp); }


void cHuman::HandleJumpInit(const nMSGLIB::cCharActionMsg& message)
{
#define self this
#define msg (&message)
    cQuatVec transform;
    Name2_L takeOffAnimName;
    Name2_L inAirIdleAnimName;
    if (IsDying_L(self)) return;
    if (self->prio == 4) return;
    if (self->prio == 5) return;
    switch (msg->action) {
    case 20: {
        Root_L* ledgeAnchor;
        float ledgeHeight;
        char* pointerAnimName;
        if ((unsigned char)msg->paramType != 14) return;
        ledgeAnchor = self->r3294;
        {
            float z0 = cQuatVec_Translation(&cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(self->r3290)).z;
            ledgeHeight = cQuatVec_Translation(&cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(ledgeAnchor)).z - z0;
        }
        if (ledgeHeight < 10.0f) {
            if (!D_004EEF18) { NAME_COPY_LEN(D_004EEF20, D_0049DD70, 0x2F) D_004EEF18 = 1; }
            pointerAnimName = D_004EEF20;
        } else {
            if (!D_004EEF50) { NAME_COPY_LEN(D_004EEF60, D_0049DDA0, 0x2F) D_004EEF50 = 1; }
            pointerAnimName = D_004EEF60;
        }
        JumpSet_L(&self->jump, JUMP_DESTINATION_TYPE_Ledge, cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(ledgeAnchor));
        {
            Rate_L r;
            X_L x;
            Range_L r1;
            Range_L r2;
            int m;
            X_L* px;
            Sys_L* sys;
            X_L* p1;
            X_L* p2;
            { X_L* p0 = &x; XInit_L(p0); }
            sys = &self->sys;
            RateC1_L(&r);
            p1 = SetX_L(&x, 9, 10, 13, 14, 15, self);
            RangeInitQ_L(&r1, 0.5f);
            p2 = cSkaAnimCheckpoints_ScheduleEvent(p1, &r1, 11, self);
            px = cSkaAnimCheckpoints_ScheduleEvent(p2, cSkaTimeSpan_Normalized_ctor_float_float_bool(&r2, 0.5f, 0.7f, 0), 12, self);
            PlayW2_L(sys, cSkaAnimationSet_GetNode_cString16NR(sys->lib, pointerAnimName), 1, &r, px);
            XDtor_L(&x);
        }
        {
            Name_L n;
            Rate_L r;
            X_L x;
            int m;
            X_L* px;
            Sys_L* sys;
            { X_L* p0 = &x; XInit_L(p0); }
            sys = &self->sys;
            RateC2_L(&r);
            px = Set4_L(&x, 16, 17, 18, 19, self);
            NAME_COPY_N(n.c, D_0049DAC0)
            PlayW2_L(sys, cSkaAnimationSet_GetNode_cString16NR(sys->lib, n.c), 0, &r, px);
            XDtor_L(&x);
        }
        Prio_L(&self->prio, 4, 1);
        self->flags |= 0x400;
        self->flags &= ~0x800;
        self->flags &= ~0x1000;
        self->flags &= ~0x2000;
        return;
    }
    case 21:
    case 22: {
        unsigned char paramsValid = 0;
        if (msg->action == 21) {
            if ((unsigned char)msg->paramType == 4) {
                const nMSGLIB::cCharActionMsg_Vector& msg_Vector = static_cast<const nMSGLIB::cCharActionMsg_Vector&>(*msg);
                if (cDME_m_bIsMultiplayer && self->b14 && IsActive_L(self)) {
                    nMSGLIB::cCharActionMsg_Vector copy(msg_Vector);
                    copy.f20 = eREMOTE;
                    QueueMessage_cMessageR_cSystemP_int(copy, self, 0);

                }
                self->jump.mDestinationType = JUMP_DESTINATION_TYPE_Floor;
                self->jump.mDestination.trans = msg_Vector.mVector;
                paramsValid = 1;
            }
        } else if (msg->action == 22) {
            if ((unsigned char)msg->paramType == 4) {
                const nMSGLIB::cCharActionMsg_Vector& msg_Vector = static_cast<const nMSGLIB::cCharActionMsg_Vector&>(*msg);
                cQuaternion rotation;
                cVector axis;
                const cVector* pw; /* declared before `translation`, assigned after it: argument-register order */
                cVector translation = Dup_L(msg_Vector.mVector.CopyRW());
                float angle;
                pw = &msg_Vector.mVector;
                angle = pw->w;
                axis.x = 0.0f;
                axis.y = 0.0f;
                axis.z = 1.0f;
                axis.w = 0.0f;
                rotation.SetAxisAngle(axis, angle);
                SetTransform_L(transform, rotation, translation);
                JumpSetTransform_L(&self->jump, JUMP_DESTINATION_TYPE_Ledge, transform);
                paramsValid = 1;
            }
        }
        if (!paramsValid) return;
        Prio_L(&self->prio, 4, 1);
        if (msg->action == 21) {
            self->flags |= 0x800;
            self->flags &= ~0x1000;
        } else if (msg->action == 22) {
            self->flags |= 0x1000;
            self->flags &= ~0x800;
        }
        self->flags &= ~0x400;
        self->flags &= ~0x2000;
        QZero2_L(&takeOffAnimName);
        QZero2_L(&inAirIdleAnimName);
        if (self->sex == 1) {
            NAME_ASSIGN(takeOffAnimName, D_0049DDD0)
            NAME_ASSIGN(inAirIdleAnimName, D_0049DDF0)
        } else {
            NAME_ASSIGN(takeOffAnimName, D_0049DE10)
            NAME_ASSIGN(inAirIdleAnimName, D_0049DE30)
        }
        {
            Rate_L r;
            X_L x;
            Range_L r1;
            Range_L r2;
            Sys_L* sys; /* sys, blend, px declared in this order: callee-saved register order */
            int* blend;
            X_L* px;
            { X_L* p0 = &x; XInit_L(p0); }
            px = Set5N_L(&x, 9, 10, 13, 14, 15, self);
            { float lo = 0.0f; float t = 0.8f; float o = 1.0f; float z; z = lo; r1.flag = 0; asm { max.s lo, t, lo; min.s lo, lo, o } r1.lo = r1.hi = lo; RangeTS_L(&r2, t, t, 0, z, o); }
            AddI_L(px, &r1, 11, self);
            AddI_L(px, &r2, 12, self);
            RateV_L(&r);
            blend = Lookup_L(self, &takeOffAnimName);
            sys = &self->sys;
            Request_L(sys, blend, px, 1, &r);
            XDtor_L(&x);
        }
        {
            Rate_L r;
            X_L x;
            Sys_L* sys;
            int* blend;
            X_L* px;
            px = &x; XInit_L(px);
            XSetR_L(&x, 0, 16, self, 1);
            XSetR_L(XSetR_L(XSetR_L(px, 3, 17, self, 1), 5, 18, self, 1), 6, 19, self, 1);
            RateV_L(&r);
            blend = Lookup_L(self, &inAirIdleAnimName);
            sys = &self->sys;
            Request_L(sys, blend, px, 0, &r);
            XDtor_L(&x);
        }
        break;
    }
    }
}

#if __option(RTTI)
#error Native game RTTI policy must remain off through EOF
#endif

typedef char CopyValueWidth[sizeof(cVector)==16?1:-1];
typedef char MessageBaseWidth[sizeof(cMessage)==36?1:-1];
typedef char ActionBaseWidth[sizeof(nMSGLIB::cCharActionMsg)==44?1:-1];
typedef char ActionVectorWidth[sizeof(nMSGLIB::cCharActionMsg_Vector)==64?1:-1];
static inline void merge_flush_func_001914C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001914C0 */
