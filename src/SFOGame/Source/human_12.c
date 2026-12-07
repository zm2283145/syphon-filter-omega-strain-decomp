/*
 * SFOGame/Source/human: 6 files, 0018A870-0018C5A0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0018A870 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int* cSkaAnimEvent_ctor_void(int* pair) {
    pair[0] = -1;
    pair[1] = 0;
    return pair;
}
static inline void merge_flush_func_0018A870(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018A870 */

/* merge_units: begin func_0018A890 */
#pragma push /* merge_units */
typedef struct Z_18A890 { Q a; Q b; Q c; } Z_18A890;
static inline void QZero_18A890(void* d0) { int n = 3; void* d = d0;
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
Z_18A890* cString16N_3_ctor_void(Z_18A890* d)
{
    QZero_18A890(d);
    return d;
}
static inline void merge_flush_func_0018A890(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018A890 */

/* merge_units: begin func_0018A8C0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
Rel* std_vector_imp_cTimedEvent_ctor_void(Rel* r); /* gsynth: defined below */
#endif /* merge_units */
Rel * std_vector_imp_cTimedEvent_ctor_void(); /* merge_units */


/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#if 0 /* merge_units */
extern Rel* std_vector_imp_cTimedEvent_ctor_void(Rel*);
#endif /* merge_units */
Rel * std_vector_imp_cTimedEvent_ctor_void(); /* merge_units */




/* Clear the three words and set the byte at +0x0C. */
Rel* cArray_cTimedEvent_ctor_void(Rel* r) {
    std_vector_imp_cTimedEvent_ctor_void(r);
    *((char*)r + 12) = 1;
    return r;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0018A8C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018A8C0 */

/* merge_units: begin std_vector_imp_cTimedEvent_ctor_void */
#pragma push /* merge_units */
/* Array constructor helper: (array, ctor, dtor, element size, count). */
extern void* __construct_array(void*, void*, void*, int, int);
extern int cSkaAnimEvent_dtor(int, int);
#if 0 /* merge_units */
extern int* cSkaAnimEvent_ctor_void(int*);
#endif /* merge_units */
#define cSkaAnimEvent_ctor_void(a0) (cSkaAnimEvent_ctor_void((a0))) /* merge_units */



Rel* std_vector_imp_cTimedEvent_ctor_void(Rel* r) {
    r->a = 0;
    r->b = 0;
    r->c = 0;
    return r;
}

/* Construct an array of seven 8-byte pairs. */
void* cArray_FixedSize_cSkaAnimEvent_7_ctor_void(void* array) {
    __construct_array(array, cSkaAnimEvent_ctor_void, cSkaAnimEvent_dtor, 8, 7);
    return array;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0018A8F0(void) {}
#undef cSkaAnimEvent_ctor_void /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end std_vector_imp_cTimedEvent_ctor_void */

/* merge_units: begin func_0018A950 */
#pragma push /* merge_units */
/* cHuman::HandleDeath (retail 0x18A950, 7240 bytes) - function-level MATCH (tools/check_match.py, mw38, ten aliases).
 * Device-free version (2026-12-03, work2_gameclean/handledeath) of work2_handledeath_clean/final_clean.c.
 * Same externs, aliases and rodata. No register-tying asm statements remain.
 *
 * Build settings (plausibly original, replace `always_inline on`):
 *   exceptions off, inline_bottom_up on, inline_depth(5), inline_max_size(512).
 *   (512 instead of the default 256 because the Tail*_L helper members must fit the bottom-up size limit;
 *    the file also matches with plain `#pragma always_inline on` instead of the three inline pragmas.)
 *
 * Devices REMOVED relative to the device version:
 *  - all six optimisation pragmas (opt_rotateloops off, opt_strength_reduction off, opt_common_subs on,
 *    opt_propagation off, opt_dead_assignments off, opt_unroll_loops off): not needed, alone or together
 *  - always_inline on (replaced by the bottom-up settings above)
 *  - empty `asm { .set reorder }` barrier in NAME_COPY / NAME_COPY_G: plain if/else
 *  - empty `asm { .set noat }` barrier in Prio_L: one natural inline helper, called at both sites with the
 *    member expression actor->prio (each call gets its own pointer temporary; the second site is no longer
 *    hand-inlined)
 *  - the open-coded duplicate of the first name clear: QZero_L is used for every clear
 *
 *  - the two Metrowerks asm register-tying statements (`asm { move s3, an }` with the `an` copy of `this` in
 *    Anim_L::InstallPacket, `asm { move s0, px }` in TailA_L). Replaced by two declaration changes in TailA_L:
 *      1. `Name_L* nm = &tmp;` is declared before `Sel_L* ps = &sel;` (the name argument is set up before the
 *         packet pointer, so the packet pointer no longer overlaps the name-terminator temporary);
 *      2. the animation system pointer is a TailA_L local `Sys_L* sys` (declared with the other locals, assigned
 *         `sys = &actor->sys;` right before `sys->anim.InstallPacket(sel)`, the same pattern as TailB_L/TailC_L)
 *         instead of a local of the nested An_L() helper, so it is numbered before the packet pointer.
 *    Together they bring the packet pointer below the colouring limit (24 neighbours, limit 25) in the first
 *    simplify pass, which gives retail's order: checkpoints s0, instruction s1, stream s3, packet s1, px s0.
 * Devices REMAINING: none.
 * Retail-faithful constructs kept:
 *  - QZero_L / QCopy_L: 3 x 16-byte sq/lq loops as Metrowerks asm (retail has addi/bgtz loops with a leading nop;
 *    128-bit copy idiom). QZero_L is `asm volatile`: with a plain asm block the compiler treats `name` as never
 *    written and deletes the later name tests (6676 bytes).
 *  - name copies read 47 bytes from the 32-byte literals exactly as retail does
 */
#pragma exceptions off
#pragma cplusplus on
#pragma inline_bottom_up on
#pragma inline_depth(5)
#pragma inline_max_size(512)





/* Actual request-stream instruction contract; no storage layout is asserted for this type-only class. */
#pragma push
#pragma enumsalwaysint off
class cSkaRequestStream { public: enum eInstruction {
    INSTRUCTION_QueueUp=0, INSTRUCTION_InterruptCurrentAnimations=1,
    INSTRUCTION_QueueUp_PlayThenResumePrevious=2,
    INSTRUCTION_InterruptCurrentAnimations_PlayThenResumePrevious=3,
    INSTRUCTION_InterruptCurrentAnimations_IfNotAlreadyRequestedOrPlaying=4,
    INSTRUCTION_HardReset=5, INSTRUCTION_Count=6
}; };
#pragma pop
typedef cSkaRequestStream::eInstruction SkaInstruction_L;
typedef char instruction_storage_is_one_byte[(sizeof(SkaInstruction_L)==1)?1:-1];
typedef struct V4_L { float x, y, z, w; } V4_L;
class cSkaCrossFadeDuration { public: float mDuration,mAnimOverlapDuration,mOne_Over_Duration,mOne_Over_AnimOverlapDuration; cSkaCrossFadeDuration(float); cSkaCrossFadeDuration(const cSkaCrossFadeDuration&); };
typedef char native_crossfade_extent16[(sizeof(cSkaCrossFadeDuration)==16)?1:-1];

typedef struct { char c[0x30]; } __attribute__((aligned(16))) Name_L;
typedef struct { float v[4]; } __attribute__((aligned(16))) Q_L;
typedef struct { float m[4][4]; } __attribute__((aligned(16))) Mtx_L;
typedef struct Plc_L { Q_L q; Q_L p; } Plc_L;
typedef struct Pair_L { int id; void* a; } Pair_L;
typedef struct X_L { unsigned char kind; char pad[3]; Pair_L pairs[7]; char tail[0x10]; } X_L;
class cSkaNode; class cSkaAnimationSet; class cSkaPlaybackGroupId; class cSkaAnimCheckpoints; class cSkaAnimationBlend;
#pragma push
#pragma enumsalwaysint off
class cSkaRequestStream_AnimationPacket { public:
 enum eAnimSpecifier { NAME=0, ID=1, BLEND=2 };
 eAnimSpecifier mode; Name_L sub; int f40; cSkaAnimationBlend* f44; SkaInstruction_L f48; char pad49[3]; X_L x; float f98; float f9C;
 void GetAnimationAndPlaybackGroupId(const cSkaNode*&,cSkaPlaybackGroupId&,const cSkaAnimationSet&) const;
 SkaInstruction_L GetInstruction() const;
 cSkaAnimCheckpoints& GetAnimCheckpoints() const;
 float GetDuration() const;
};
#pragma pop
typedef cSkaRequestStream_AnimationPacket Sel_L;
typedef struct Rate_L { float x, y, z, w; } Rate_L;
/* Only the established24B retail borrowed prefix; the inline member below
 * is a reconstruction context, not an asserted original installer identity. */
struct Anim_L {
    cSkaAnimationSet* model; char pad4; unsigned char b5; char pad6[2]; cSkaCrossFadeDuration v;
    void InstallPacket(const Sel_L& packet);
};
typedef struct Sys_L { void* lib; char pad4[0xC]; char f10[0x24]; Anim_L anim; } Sys_L;
typedef struct Y_L { int a, b; } Y_L;
/* Actual cSkaAnimEndedMessage extent/alignment from both prototypes. */
typedef struct Ev_L { unsigned int words[0x38/4]; } Ev_L;

/* Complete event/base physical owners from BOTH original prototypes. Methods
 * remain declarations of the existing native providers, not wrapper bodies. */
class cSystem;
struct cMessageName {char* text;};
#pragma push
#pragma enumsalwaysint off
enum eDestinationType {eLOCAL=1,eSM=2,eREMOTE=4,eOWNER=8,eALL=5,eALLREGARDLESS=21,eDESTINATIONONLY=32};
class cMessage {
public:
 cMessage(const cMessageName&);
 virtual ~cMessage();
 cMessageName& mName;
 int mValidatorID,mSendTime,mUseTime,mNetObjectID,mPriority,mTransportFlags;
 eDestinationType mDestinationType;
 virtual cMessage* Clone() const=0;
 virtual int Pack(int,unsigned int*,int,int,int,unsigned char*);
 virtual int getSOBJClassId() const;
};
class cSkaAnimEndedMessage:public cMessage {
public:
 enum eEventType {EVENT_None=0,EVENT_AnimStarted=1,EVENT_FadeInEnded=2,EVENT_FadeOutStarted=3,EVENT_AnimEnded=4,EVENT_AnimAborted=5};
 unsigned int id;
 eEventType eventType;
 cSystem* messageReceiver;
 unsigned char mHasEnded;
 float timeStep;
 cSkaAnimEndedMessage();
 virtual ~cSkaAnimEndedMessage();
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
/* Same established native AddRequest entry. Both actual event arguments are
 * const references in BOTH originals. Other unreconstructed legacy caller
 * paths keep their separate existing raw ABI views; this adds no wrapper. */
/* Both prototypes establish these leading receiver/node/value/reference
 * contracts. Retail has the separately observed additional final float;
 * preserve it rather than assert a prototype overload for the retail callee. */
class cSkaAnimCheckpoints;
extern "C" void NativeEventAddRequest(cSkaRequestStream*,const cSkaNode&,SkaInstruction_L,const cSkaCrossFadeDuration&,const cSkaPlaybackGroupId&,const cSkaAnimEndedMessage&,const cSkaAnimEndedMessage&,const cSkaAnimCheckpoints&,float,float);

typedef struct Range_L { float lo, hi; unsigned char flag; } Range_L;
typedef struct Root_L { char pad[0x160]; int f160; } Root_L;
typedef struct Lib_L { char pad[0x24]; int tree; } Lib_L;
typedef struct Anm_L { char pad[0x24]; char* f24; } Anm_L;
typedef struct It_L { int n; } It_L;
typedef struct Phys_L { char pad0[0x11]; unsigned char b11; char pad12[2]; unsigned char b14; char pad15[0x28 - 0x15]; int mode; int bits[1]; } Phys_L;

struct Ctl_L {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int IsPlayer();
};
struct Xf_L {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Update();
    char pad4[0xC];
    Mtx_L m;
    unsigned char b50;
};
typedef struct Node_L { char pad[0x50]; Xf_L* xf; } Node_L;
typedef struct Obj_L { char pad[0xA8]; Node_L* node; void* push; } Obj_L;

typedef struct Ob2_L { char pad[0x415]; unsigned char b415; } Ob2_L;
typedef struct Act_L {
    char pad0[0x14]; unsigned char b14; char pad15[0x2C - 0x15];
    unsigned char b2C; unsigned char b2D; unsigned char b2E; char pad2F[0x58 - 0x2F];
    Ctl_L* ctl; char pad5C[0x2DD0 - 0x5C];
    void* voice; int voiceId; char pad2DD8[0x2DEC - 0x2DD8]; int f2DEC; char pad2DF0[0x2EC0 - 0x2DF0];
    Sys_L sys; char pad2EF4_[0x3204 - 0x2EC0 - sizeof(Sys_L)];
    int f3204; char pad3208[4];
    char prio[4]; int f3210; char pad3214[0x324C - 0x3214];
    int f324C; char pad3250[0x326B - 0x3250];
    unsigned char b326B;
    int f326C; char pad3270[0x3290 - 0x3270];
    Root_L* r3290; Root_L* r3294; char pad3298[0x3310 - 0x3298];
    Phys_L* s3310; Ob2_L* s3314; char pad3318[0x33A5 - 0x3318];
    unsigned char b33A5; char pad33A6[0x3474 - 0x33A6];
    Obj_L* f3474; char pad3478[0x34E4 - 0x3478];
    int f34E4[12]; char pad3514[0x3590 - 0x3514];
    unsigned char b3590;
} Act_L;


extern "C" char D_004DFD80[]; extern "C" char D_004E0840[]; extern "C" char D_004E0160[];
#define MSG_HDR \
    void* vtable; int f04; int f08; int f0C; int f10; int f14; int f18; int f1C; signed char f20; char pad21[3]
typedef struct Msg_L { MSG_HDR; int type; unsigned char kind; char pad29[3]; int id; } Msg_L;
typedef struct MsgA_L { MSG_HDR; int type; signed char kind; char pad29[3]; int id; Name_L key; float val; unsigned char flag; } MsgA_L;
struct Msg3C_L { MSG_HDR; int type; signed char kind; char pad29[3]; int id; int anchor; float val; unsigned char flag;
    Msg3C_L() {}
    Msg3C_L(const Msg3C_L& src)
    {
        vtable = D_004DFD80;
        f04 = src.f04; f08 = src.f08; f0C = src.f0C; f10 = src.f10;
        f14 = src.f14; f18 = src.f18; f1C = src.f1C; f20 = src.f20;
        vtable = D_004E0840;
        type = src.type; kind = src.kind;
        vtable = D_004E0160;
        id = src.id;
        anchor = src.anchor;
        val = src.val;
        flag = src.flag;
    }
};
typedef struct Msg4_L { MSG_HDR; int f24; int f28; void* f2C; } Msg4_L;
typedef struct AEv_L { MSG_HDR; int f24; unsigned char f28; char pad29[3]; int f2C; unsigned char f30; char pad31[3]; float f34; } AEv_L;

extern "C" {
#if 0 /* merge_units */
extern char D_004DFD80[];
#endif /* merge_units */
#define D_004DFD80 ((char*)&D_004DFD80) /* merge_units */

#if 0 /* merge_units */
extern char D_004E0840[];
#endif /* merge_units */
#define D_004E0840 ((char*)&D_004E0840) /* merge_units */

extern char D_004DA910[];
#if 0 /* merge_units */
extern char D_004E0160[];
#endif /* merge_units */
#define D_004E0160 ((char*)&D_004E0160) /* merge_units */



extern char g_ActorActionMsgClass[]; extern char D_0055A1D8[]; extern char D_004DA950[];
extern char D_00542B60[]; extern void* const D_004DA930[];
extern char g_Game[];
extern int D_0049D040; extern int D_0049D048;
extern char D_0049DC30[]; extern char D_0049DC50[];
extern char D_0049DC70[]; extern char D_0049DC90[]; extern char D_0049DCB0[]; extern char D_0049DCD0[];
extern char D_0049DCF0[]; extern char D_0049DD00[]; extern char D_0049DD30[]; extern char D_0049DD50[];
extern Name_L D_0049D1A0; extern Name_L D_0049D1D0; extern Name_L D_0049D200; extern Name_L D_0049D230;
extern Name_L D_0049D260; extern Name_L D_0049D290; extern Name_L D_0049D2C0; extern Name_L D_0049D2F0;
extern Name_L D_0049D320;
extern signed char D_004EEF90; extern signed char D_004EEF98; extern signed char D_004EEFA0; extern signed char D_004EEFA8;
extern signed char D_004EEFB0; extern signed char D_004EEFB8; extern signed char D_004EEFC0;
extern signed char D_004EEFC8; extern signed char D_004EEFD0;
extern float g_DefaultMotionTransition;
void cMessage_ctor_cMessageNameR(void* m, void* t);
void QueueMessage_cMessageR_cSystemP_int(void* m, void* t, int f);
void* cMessage_dtor(void* m, short f);
void cAssocArray_cString16N_3_int_Find(It_L* out, int* tree, Name_L* key);
#if 0 /* merge_units */
void cAssocArray_cString16N_3_int_End(It_L* out, int* tree);
#endif /* merge_units */
void cAssocArray_cString16N_3_int_End(void*, void*); /* merge_units */
#define cAssocArray_cString16N_3_int_End(a0, a1) (cAssocArray_cString16N_3_int_End((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
int cAssocArray_cString16N_3_int_ConstIterator_opNe(It_L* a, It_L* b);
#endif /* merge_units */
int cAssocArray_cString16N_3_int_ConstIterator_opNe(void*, void*); /* merge_units */
#define cAssocArray_cString16N_3_int_ConstIterator_opNe(a0, a1) (cAssocArray_cString16N_3_int_ConstIterator_opNe((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
int* cAssocArray_cString16N_3_int_ConstIterator_opMul(It_L* a);
#endif /* merge_units */
int* cAssocArray_cString16N_3_int_ConstIterator_opMul(void*); /* merge_units */
#define cAssocArray_cString16N_3_int_ConstIterator_opMul(a0) (cAssocArray_cString16N_3_int_ConstIterator_opMul((void *)(a0))) /* merge_units */

Obj_L* Object_LookupById(int* id);
void ActorObj_BuildNodeMatrix(Mtx_L* out, Node_L* n);
Anm_L* cSkaAnimationSet_GetNode_int(void* lib, int id);
#if 0 /* merge_units */
Anm_L* cSkaAnimationSet_GetNode_cString16NR(void* lib, Name_L* n);
#endif /* merge_units */
struct MotionSet; /* merge_units */
int* cSkaAnimationSet_GetNode_cString16NR(MotionSet* self, int key); /* merge_units */
#define cSkaAnimationSet_GetNode_cString16NR(a0, a1) ((Anm_L *)cSkaAnimationSet_GetNode_cString16NR((MotionSet *)(a0), (int)(a1))) /* merge_units */

int cSkaNode_CheckType(Anm_L* a, int b);
void Actor_RequestTeleport(Act_L* a, Mtx_L* m);
void Root_SetWorldPlacement(Root_L* r, Plc_L* p);
Plc_L* Root_ResolveWorldPlacement(Root_L* r);
void* ModelCtx_FindNodeByName(Sys_L* s, Name_L* n);
void* cSkaParams_Skeleton(void* p);
int cSkeleton_GetSkeletonData(void* p);
void Motion_GetStartPlacement(Plc_L* out, void* node, int k);
void VecPair_Copy(Plc_L* d, Plc_L* s);
void Root_BaseConstruct(Plc_L* p);
void World_PushObjectFromAction(void* w, void* p);
#if 0 /* merge_units */
void cArray_FixedSize_cSkaAnimEvent_7_ctor_void(void* p);
#endif /* merge_units */
#define cArray_FixedSize_cSkaAnimEvent_7_ctor_void(a0) ((void)cArray_FixedSize_cSkaAnimEvent_7_ctor_void((a0))) /* merge_units */


#if 0 /* merge_units */
void cArray_cTimedEvent_ctor_void(void* p);
#endif /* merge_units */
#define cArray_cTimedEvent_ctor_void(a0) ((void)cArray_cTimedEvent_ctor_void((Rel *)(a0))) /* merge_units */


#if 0 /* merge_units */
void cString16N_3_ctor_void(void* p);
#endif /* merge_units */
#define cString16N_3_ctor_void(a0) ((void)cString16N_3_ctor_void((Z_18A890 *)(a0))) /* merge_units */


/* Physical native ABI bridge. Original symbol gives the const source
 * reference; existing retail provider returns its destination pointer.
 * X_L remains the76B storage projection, not a recovered timed-event class. */
X_L* cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(X_L* d, const X_L& s);
void* cSkaPlaybackGroupId_ctor_int(void* p, int v);
void cString16N_3_ctor_cString16NR(void* d, Name_L* n);
void cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(Sel_L* sel, int* out, Y_L* y, void* model);
float cSkaAnimationSet_DefaultCrossFadeDuration(void* m);
V4_L* cSkaCrossFadeDuration_ctor_float(V4_L* p, float f);
V4_L* cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR(V4_L* d, V4_L* s);
void cSkaAnimEndedMessage_ctor_void(Ev_L* e);
SkaInstruction_L cSkaRequestStream_AnimationPacket_GetInstruction(Sel_L* s);
void* cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(Sel_L* s);
float cSkaRequestStream_AnimationPacket_GetDuration(Sel_L* s);
float func_0018A2C0(const Sel_L* s);
void cSkaRequestStream_AddRequest(void* ctl, void* id, SkaInstruction_L mode, void* range, void* pair, void* m1, void* m2, void* x, float f0, float f1);
void cSkaAnimEndedMessage_dtor(void* p, int f);
void* std_vector_deleter_cTimedEvent_dtor(void* p, short f);
void __destroy_array(void* p, void* dtor, int size, int n);
#if 0 /* merge_units */
void* cSkaAnimEvent_dtor(void* p, short f);
#endif /* merge_units */
#define cSkaAnimEvent_dtor(a0, a1) ((void *)cSkaAnimEvent_dtor((int)(a0), (int)(a1))) /* merge_units */


X_L* cSkaAnimCheckpoints_ScheduleEvent(X_L* x, Range_L* r, int a, void* b);
void* cSkaSystem_GetRequestStream(Sys_L* s);
void nSka_GetPlaybackGroupId(Y_L* y, Anm_L* m);
unsigned char AnimPriority_Helper3(void* bits, int index);
void AnimPriority_Helper2(void* p, int index, int v);
void AnimPriority_Helper1(void* p);
void AnimPriority_Helper0(void* p, int index, unsigned char on);
}



static inline void QZero_L(void* dd) { int n = 3; void* d = dd;
    asm volatile {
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
static inline void QCopy_L(void* dd, void* ss) { int n = 3; __int128 q; void* s = ss; void* d = dd;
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

#define NAME_COPY(dst, src) \
    { \
        unsigned char ckc_end = 0; \
        int ckc_i = 0; \
        char ckc_c; \
        char* ckc_s = (src); \
        for (; ckc_i < 0x2F; ckc_i++) { \
            if (ckc_s[ckc_i] == 0) ckc_end = 1; \
            if (ckc_end) ckc_c = 0; else ckc_c = ckc_s[ckc_i]; (dst)[ckc_i] = ckc_c; \
        } \
        (dst)[ckc_i] = 0; \
    }

#define NAME_ASSIGN(dst, src) \
    { \
        Name_L tmp; \
        NAME_COPY(tmp.c, src) \
        if ((dst).c[0] || tmp.c[0]) QCopy_L(&(dst), &tmp); \
    }

#define STATIC_NAME(guard, dst, src) \
    if (!guard) { NAME_COPY((dst).c, src) guard = 1; }

static inline float Recip_L(float v) { float r; if (v != 0.0f) r = 1.0f / v; else { r = 3.4028235e38f; ; } return r; }



static inline X_L* XInit_L(X_L* x) { X_L* px = x; px->kind = 0; cArray_FixedSize_cSkaAnimEvent_7_ctor_void(px->pairs); cArray_cTimedEvent_ctor_void(px->tail); return px; }


static inline void XDtor_L(X_L* x) { std_vector_deleter_cTimedEvent_dtor(x->tail, 0); __destroy_array(x->pairs, (void*)cSkaAnimEvent_dtor, 8, 7); }




















































































static inline void Prio_L(char* p, signed char k, int v)
{
    char* q = p;
    unsigned char on;
    on = AnimPriority_Helper3(q + 0xC, k);
    AnimPriority_Helper2(q + 4, k, v);
    AnimPriority_Helper1(q);
    AnimPriority_Helper0(q, k, on);
}
static inline bool FTest_L(int w, int n) { return ((w >> n) & 1) != 0; }





















































































































































































































static inline void NameAssign_L(Name_L* dst, char* src) { Name_L tmp; NAME_COPY(tmp.c, src) if (dst->c[0] || tmp.c[0]) QCopy_L(dst, &tmp); }




















































































static inline void Mot_L(Sys_L* sys, Anm_L* m, int mode, Rate_L* r, X_L* px)
{
    Ev_L e1;
    Ev_L e2;
    Y_L y;
    void* ctl;
    cSkaAnimEndedMessage_ctor_void(&e1);
    cSkaAnimEndedMessage_ctor_void(&e2);
    ctl = cSkaSystem_GetRequestStream(sys);
    nSka_GetPlaybackGroupId(&y, m);
    cSkaRequestStream_AddRequest(ctl, m, static_cast<SkaInstruction_L>(mode), r, &y, &e1, &e2, px, -1.0f, 0.0f);
    cSkaAnimEndedMessage_dtor(&e2, -1);
    cSkaAnimEndedMessage_dtor(&e1, -1);
}
static inline void Mot2_L(Sys_L* sys, Anm_L* m, int mode, Rate_L* r, X_L* px) { if (m) Mot_L(sys, m, mode, r, px); }























#define NAME_COPY3(dst, src) \
    { \
        unsigned char ckc_end = 0; \
        int ckc_i = 0; \
        char ckc_c; \
        for (; ckc_i < 0x2F; ckc_i++) { \
            if ((src)[ckc_i] == 0) ckc_end = 1; \
            if (ckc_end) ckc_c = 0; else ckc_c = (src)[ckc_i]; \
            (dst)[ckc_i] = ckc_c; \
        } \
        (dst)[ckc_i] = 0; \
    }































































































































#define NAME_COPY_G(dst, src) \
    { \
        unsigned char ckc_end = 0; \
        int ckc_i = 0; \
        char ckc_c; \
        char* ckc_s = (src); \
        char* ckc_d = (dst); \
        for (; ckc_i < 0x2F; ckc_i++) { \
            if (ckc_s[ckc_i] == 0) ckc_end = 1; \
            if (ckc_end) ckc_c = 0; else ckc_c = ckc_s[ckc_i]; \
            ckc_d[ckc_i] = ckc_c; \
        } \
        (dst)[ckc_i] = 0; \
    }
extern "C" {
int Libc_Rand(void);
void cHuman_PlayQuip(Act_L* a, int k);
void cGOBJ_SetHitpoints(Act_L* a, int h, int f);
void cGameSystem_PopCamera(void* l);
void cHuman_HandleBodyImpactWithGroundAndReturnAnimationToPlayAndTransitionDuration(Act_L* a, Name_L* n, float* s, int x, int y);
void Actor_EnterDeadState(Act_L* a);
void cHuman_AimWeapon(Act_L* a, int m);
int* cSystem_GetObjectID_void(void* v);
int* cObjectId_ctor_uint(int* t, int f);
extern unsigned char g_IsMultiplayer;
extern char* D_0048A290[];
extern signed char D_004EEFD8; extern signed char D_004EEFE0; extern signed char D_004EEFE8;
extern Name_L D_0049D350[]; extern Name_L D_0049D380;
extern Name_L D_0049D430[]; extern Name_L D_0049D460; extern Name_L D_0049D490;
extern Name_L D_0049D4C0[]; extern Name_L D_0049D4F0; extern Name_L D_0049D520; extern Name_L D_0049D550;
extern Name_L D_0049D580; extern Name_L D_0049D5B0;
extern char D_0049D970[]; extern char D_0049D9A0[]; extern char D_0049D9C0[]; extern char D_0049D9E0[];
extern char D_0049DA00[]; extern char D_0049DA20[]; extern char D_0049DA40[]; extern char D_0049DA60[];
extern char D_0049DA80[]; extern char D_0049DAA0[]; extern char D_0049DAC0[]; extern char D_0049DAE0[];
extern char D_0049DB00[]; extern char D_0049DB20[]; extern char D_0049DB40[]; extern char D_0049DB60[];
extern char D_0049DB80[]; extern char D_0049DBA0[]; extern char D_0049DBC0[];
}

static inline int RandN_L(float n) { float m = 2147483648.0f; int r = Libc_Rand(); return (int)(n * ((float)r / (1.0f + m))); }
static inline bool IsP_L(Act_L* a) { bool r = 0; Ctl_L* c = a->ctl; if (c && c->IsPlayer()) r = 1; return r; }
static inline bool Air_L(Act_L* a) { bool r = false; if (a->b2D) { if (a->b2C) { r = true; ; } } return r; }
static inline int FindAnchorB_L(Act_L* actor, Name_L* key)
{
    It_L it;
    It_L end;
    int r;
    Lib_L* lib = (Lib_L*)actor->sys.lib;
    cAssocArray_cString16N_3_int_Find(&it, &lib->tree, key);
    cAssocArray_cString16N_3_int_End(&end, &lib->tree);
    if (cAssocArray_cString16N_3_int_ConstIterator_opNe(&it, &end)) r = *cAssocArray_cString16N_3_int_ConstIterator_opMul(&it); else { r = 0; ; }
    return r;
}
static inline void XDtorN2_L(X_L* p) {
    void* t = p->tail;
    Pair_L* q;
    if (t) { if (t) { if (t) std_vector_deleter_cTimedEvent_dtor(t, 0); } }
    q = p->pairs;
    if (q) __destroy_array(q, (void*)cSkaAnimEvent_dtor, 8, 7);
}

static inline bool NotG_L(Act_L* a) { return !a->b2E; }
static inline bool Fall_L(Act_L* a) { bool r = false; if (Air_L(a)) { if (NotG_L(a)) { r = true; ; } } return r; }
static inline void RateF_L(Rate_L* r, float s) { r->x = s; r->y = s; r->z = Recip_L(s); r->w = Recip_L(s); }
static inline Anim_L* An_L(Act_L* a) { Sys_L* s = &a->sys; return &s->anim; }
/* Actual native out-of-line constructor; no inline wrapper or invented base. */
class cSkaAnim;
class cSkaPlaybackGroupId { public: cSkaAnim* animId; int syncGroupId; cSkaPlaybackGroupId(int); };
typedef char playback_group_extent_is_8[(sizeof(cSkaPlaybackGroupId)==8)?1:-1];
inline void Anim_L::InstallPacket(const Sel_L& packet)
{
    const cSkaNode* out;
    cSkaPlaybackGroupId y(-1);
    packet.GetAnimationAndPlaybackGroupId(out,y,*(const cSkaAnimationSet*)this->model);
    if (out) {
        cSkaCrossFadeDuration vec(this->b5 ? this->v : cSkaCrossFadeDuration(cSkaAnimationSet_DefaultCrossFadeDuration(this->model)));
        this->b5 = 0;
        NativeEventAddRequest((cSkaRequestStream*)this, *out, packet.GetInstruction(), vec, y, cSkaAnimEndedMessage(), cSkaAnimEndedMessage(), packet.GetAnimCheckpoints(), packet.GetDuration(), func_0018A2C0(&packet));
    }
}
typedef struct V60_L { char pad[0x2D74]; int voiceId; char pad2[0x2D8C - 0x2D78]; int f2DEC; } V60_L;

static inline void Voice2_L(Act_L* a, void* v, int* ptmp)
{
    V60_L* p;
    p = (V60_L*)((char*)a + 0x60);
    {
        int* r;
        if ((a->voice = v) != 0) r = cSystem_GetObjectID_void(v); else { r = cObjectId_ctor_uint(ptmp, -1); ; }
        p->voiceId = *r;
    }
    p->f2DEC = 0;
}



















static inline void NameAssignP_L(Name_L* d, char* s)
{
    Name_L tmp;
    if (s) NAME_COPY(tmp.c, s)
    else QZero_L(&tmp);
    if (d->c[0] || tmp.c[0]) QCopy_L(d, &tmp);
}
struct XC { unsigned char kind; char pad[3]; Pair_L pairs[7]; char tail[0x10];
    XC() { XC* t = this; t->kind = 0; cArray_FixedSize_cSkaAnimEvent_7_ctor_void(t->pairs); cArray_cTimedEvent_ctor_void(t->tail); }
    void Add(int i, int id, void* a, unsigned char k) { Pair_L* p = &pairs[i]; p->id = id; p->a = a; kind = k; }
    void AddC(int i, unsigned char id, void* a, unsigned char k) { Pair_L* p = &pairs[i]; p->id = id; p->a = a; kind = k; }
};
static inline void NmI_L(Name_L* n, char* s) { NAME_COPY3(n->c, s) }

static inline void TailA_L(Act_L* actor, unsigned char k1)
{
    Name_L tmp;
    XC x;
    Sel_L sel;
    XC* px;
    Sys_L* sys;
    x.AddC(5, k1, actor, 1);
    unsigned char one = 1;
    px = &x;
    px->AddC(6, k1, actor, one);
    NmI_L(&tmp, D_0049DBC0);
    {
        Name_L* nm = &tmp;
        Sel_L* ps = &sel;
        ps->mode = Sel_L::NAME;
        cString16N_3_ctor_cString16NR(ps->sub.c, nm);
        ps->f48 = cSkaRequestStream::INSTRUCTION_InterruptCurrentAnimations_PlayThenResumePrevious;
        cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(&ps->x, *(X_L*)px);
        ps->f98 = -1.0f;
        ps->f9C = 0;
        sys = &actor->sys;
        sys->anim.InstallPacket(sel);
        XDtorN2_L((X_L*)((char*)&sel + 0x4C));
    }
    XDtor_L((X_L*)&x);
}
static inline void TailB_L(Act_L* actor, int k1, float* speed, int anchor)
{
    Rate_L r;
    X_L x;
    X_L* px;
    Sys_L* sys;
    Anm_L* m;
    px = XInit_L(&x);
    { Pair_L* pp; int id = k1 & 0xFF; unsigned char one = 1; pp = &x.pairs[5]; pp->id = id; pp->a = actor; x.kind = one; px->pairs[6].id = id; px->pairs[6].a = actor; px->kind = one; }
    RateF_L(&r, *speed);
    sys = &actor->sys;
    m = cSkaAnimationSet_GetNode_int(sys->lib, anchor);
    Mot2_L(sys, m, 1, &r, px);
    XDtor_L(&x);
}
static inline void TailC_L(Act_L* actor, int k0, int k1, float* speed, int anchor)
{
    Rate_L r;
    XC x;
    XC* px;
    Sys_L* sys;
    Anm_L* m;
    x.AddC(4, k0, actor, 1);
    unsigned char one = 1;
    px = &x;
    px->AddC(5, k1, actor, one);
    px->AddC(6, k1, actor, one);
    RateF_L(&r, *speed);
    sys = &actor->sys;
    m = cSkaAnimationSet_GetNode_int(sys->lib, anchor);
    Mot2_L(sys, m, 1, &r, (X_L*)px);
    XDtor_L((X_L*)&x);
}
static inline void TailD_L(Act_L* actor, Name_L* name2, float def)
{
    Rate_L r;
    X_L x;
    Sys_L* sys;
    Anm_L* m;
    XInit_L(&x);
    RateF_L(&r, def);
    sys = &actor->sys;
    m = cSkaAnimationSet_GetNode_cString16NR(sys->lib, name2);
    Mot2_L(sys, m, 0, &r, &x);
    XDtor_L(&x);
}
#pragma push


extern "C" void cHuman_HandleDeath(Act_L* actor, Msg_L* msg)
{

    Name_L name;
    Name_L name2;
    float def;
    float speed;
    int vtmp;
    unsigned char flagB;
    unsigned char flagA;
    int k0;
    int k1;
    int k2;
    int id;
    int anchor;
    {
        int f = actor->f3210;
        if (FTest_L(f, 27)) return;
        if (FTest_L(f, 31)) return;
    }
    if (IsP_L(actor)) cHuman_PlayQuip(actor, RandN_L(2.0f) + 8);
    {
        Msg_L m;
        Msg_L* p = &m;
        cMessage_ctor_cMessageNameR(p, g_ActorActionMsgClass);
        p->vtable = D_004E0840;
        p->type = 0x24;
        p->kind = 0;
        { int one = 1; m.f20 = one; QueueMessage_cMessageR_cSystemP_int(p, actor, one); }
        m.vtable = D_004E0840;
        cMessage_dtor(p, 0);
    }
    if (msg->kind != 2) return;
    QZero_L(&name);
    QZero_L(&name2);
    def = g_DefaultMotionTransition;
    flagB = 0;
    flagA = 0;
    k0 = 0x92;
    k1 = 0;
    k2 = -1;
    speed = def;
    if (g_IsMultiplayer) {
        actor->b3590 = msg->id;
        if (!actor->b33A5) cGOBJ_SetHitpoints(actor, 0, 1);
    }
    if (IsP_L(actor) && actor->b14 && actor->b326B) {
        cGameSystem_PopCamera(g_Game);
        actor->b326B = 0;
    }
    if (actor->s3310) {
        if (!(IsP_L(actor) && actor->b14)) { Phys_L* ph = actor->s3310; ph->b14 = 2; }
    }
    id = msg->id;
    switch (id) {
    case 1: {
        int f = actor->f3204;
        if (FTest_L(f, 3) || FTest_L(f, 4)) {
            int i;
            if (!D_004EEFD8) {
                NAME_COPY_G(D_0049D350[0].c, D_0049D970)
                NAME_COPY_G(D_0049D380.c, D_0049D9A0)
                D_004EEFD8 = 1;
            }
            i = Libc_Rand() & 1;
            if (name.c[0] || D_0049D350[i].c[0]) QCopy_L(&name, &D_0049D350[i]);
        } else {
            NameAssign_L(&name, D_0049D9C0);
        }
        break;
    }
    case 8:
        NameAssign_L(&name, D_0049D9E0);
        break;
    case 4:
        NameAssign_L(&name, D_0049DA00);
        break;
    case 5:
        NameAssign_L(&name, D_0049DA20);
        break;
    case 6:
        if (RandN_L(2.0f)) NameAssign_L(&name, D_0049DA40);
        else NameAssign_L(&name, D_0049DA60);
        break;
    case 7:
        NameAssignP_L(&name, D_0048A290[RandN_L(4.0f)]);
        break;
    case 2:
        NameAssign_L(&name, D_0049DA80);
        k0 = 0x91;
        k1 = 0;
        k2 = 0x1C;
        break;
    case 3:
        NameAssign_L(&name, D_0049DAA0);
        k0 = 0x91;
        k1 = 0;
        k2 = 0x1C;
        break;
    case 9:
        cHuman_HandleBodyImpactWithGroundAndReturnAnimationToPlayAndTransitionDuration(actor, &name, &speed, 0, 0);
        break;
    case 10:
        cHuman_HandleBodyImpactWithGroundAndReturnAnimationToPlayAndTransitionDuration(actor, &name, &speed, 0, 1);
        break;
    case 11:
        NameAssign_L(&name, D_0049DAC0);
        flagA = 1;
        break;
    case 0: {
        int f = actor->f3204;
        if (FTest_L(f, 3) || FTest_L(f, 4) || FTest_L(f, 5)) {
            unsigned int i;
            if (!D_004EEFE0) {
                NAME_COPY_G(D_0049D430[0].c, D_0049D970)
                NAME_COPY_G(D_0049D460.c, D_0049D9A0)
                NAME_COPY_G(D_0049D490.c, D_0049DAE0)
                D_004EEFE0 = 1;
            }
            i = (unsigned int)Libc_Rand() % 3;
            if (name.c[0] || D_0049D430[i].c[0]) QCopy_L(&name, &D_0049D430[i]);
        } else {
            unsigned int i;
            if (!D_004EEFE8) {
                NAME_COPY_G(D_0049D4C0[0].c, D_0049DB00)
                NAME_COPY_G(D_0049D4F0.c, D_0049DB20)
                NAME_COPY_G(D_0049D520.c, D_0049DB40)
                NAME_COPY_G(D_0049D550.c, D_0049DB60)
                NAME_COPY_G(D_0049D580.c, D_0049DB80)
                NAME_COPY_G(D_0049D5B0.c, D_0049DBA0)
                D_004EEFE8 = 1;
            }
            i = (unsigned int)Libc_Rand() % 6;
            if (name.c[0] || D_0049D4C0[i].c[0]) QCopy_L(&name, &D_0049D4C0[i]);
        }
        break;
    }
    }
    Prio_L(actor->prio, 0x1B, 1);
    if ((signed char)k2 != -1) Prio_L(actor->prio, k2, 1);
    {
        int a = actor->f34E4[id];
        anchor = a > -1 ? a : FindAnchorB_L(actor, &name);
    }
    if (!Fall_L(actor)) {
        TailA_L(actor, k1);
        { Phys_L* ph = actor->s3310; if (ph) ph->b11 = 1; }
        Actor_EnterDeadState(actor);
    } else if (flagA) {
        TailB_L(actor, k1, &speed, anchor);
        Actor_EnterDeadState(actor);
    } else if (!flagB) {
        TailC_L(actor, k0, k1, &speed, anchor);
    } else {
        TailB_L(actor, k1, &speed, anchor);
        TailD_L(actor, &name2, def);
    }
    cHuman_AimWeapon(actor, 0);
    Voice2_L(actor, 0, &vtmp);
    {
        Ob2_L* o = actor->s3314;
        if (o) { if (o) { o->b415 = 0; ; } }
    }
}
#pragma pop

typedef char AnimationSetPointerWidth[sizeof(cSkaAnimationSet*)==4?1:-1];
typedef char BorrowedStreamPrefixWidth[sizeof(Anim_L)==24?1:-1];

typedef char CheckpointStorageExtent[sizeof(X_L)==76?1:-1];

/* Use the already-established48B/16-aligned name storage for the native
 * string constructor's destination, instead of a char array with manual
 * leading padding. This is a physical storage projection, not a full header. */
struct PacketStorageAlignmentWitness { char lead; Sel_L packet; };
#define PACKET_FIELD_OFFSET(type,member) ((unsigned int)&((type*)0)->member)
typedef char PacketStorageExtent[sizeof(Sel_L)==160?1:-1];
typedef char PacketNameOffset[PACKET_FIELD_OFFSET(Sel_L,sub)==16?1:-1];
typedef char PacketCheckpointOffset[PACKET_FIELD_OFFSET(Sel_L,x)==76?1:-1];
typedef char PacketDurationOffset[PACKET_FIELD_OFFSET(Sel_L,f98)==152?1:-1];
typedef char PacketNewFloatOffset[PACKET_FIELD_OFFSET(Sel_L,f9C)==156?1:-1];
typedef char PacketStorageAlignment[PACKET_FIELD_OFFSET(PacketStorageAlignmentWitness,packet)==16?1:-1];
#undef PACKET_FIELD_OFFSET

/* Both original packet enums and blend pointer, with unchanged retail fields.
 * The unused legacy actor-word converter was removed by the helper closure.
 * No actor field type or layout is asserted by these packet declarations. */
typedef char PacketSpecifierWidth[sizeof(Sel_L::eAnimSpecifier)==1?1:-1];
typedef char PacketInstructionWidth[sizeof(((Sel_L*)0)->f48)==1?1:-1];
typedef char PacketBlendPointerWidth[sizeof(((Sel_L*)0)->f44)==4?1:-1];
typedef char PacketBlendPointerOffset[((unsigned int)&((Sel_L*)0)->f44)==68?1:-1];
typedef char PacketInstructionOffset[((unsigned int)&((Sel_L*)0)->f48)==72?1:-1];
#undef D_004DFD80 /* merge_units */
#undef D_004E0840 /* merge_units */
#undef D_004E0160 /* merge_units */
#undef cAssocArray_cString16N_3_int_End /* merge_units */
#undef cAssocArray_cString16N_3_int_ConstIterator_opNe /* merge_units */
#undef cAssocArray_cString16N_3_int_ConstIterator_opMul /* merge_units */
#undef cSkaAnimationSet_GetNode_cString16NR /* merge_units */
#undef cArray_FixedSize_cSkaAnimEvent_7_ctor_void /* merge_units */
#undef cArray_cTimedEvent_ctor_void /* merge_units */
#undef cString16N_3_ctor_void /* merge_units */
#undef cSkaAnimEvent_dtor /* merge_units */
static inline void merge_flush_func_0018A950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018A950 */

/* merge_units: begin func_0018C5A0 */
#pragma push /* merge_units */
typedef struct MapIter { int node; } MapIter;
typedef struct MotionSet { char pad[0x24]; char map[0x18]; int** values; } MotionSet;
#if 0 /* merge_units */
extern void cAssocArray_cString16N_3_int_Find(MapIter* out, void* map, int key);  /* map.find(key) */
#endif /* merge_units */
#define cAssocArray_cString16N_3_int_Find(a0, a1, a2) (cAssocArray_cString16N_3_int_Find((void *)(a0), (int *)(a1), (void *)(a2))) /* merge_units */

#if 0 /* merge_units */
extern void cAssocArray_cString16N_3_int_End(MapIter* out, void* map);           /* map.end() */
#endif /* merge_units */
#define cAssocArray_cString16N_3_int_End(a0, a1) (cAssocArray_cString16N_3_int_End((void *)(a0), (a1))) /* merge_units */

#if 0 /* merge_units */
extern int cAssocArray_cString16N_3_int_ConstIterator_opNe(MapIter* a, MapIter* b);             /* a != b */
#endif /* merge_units */
#define cAssocArray_cString16N_3_int_ConstIterator_opNe(a0, a1) (cAssocArray_cString16N_3_int_ConstIterator_opNe((void *)(a0), (void *)(a1))) /* merge_units */

#if 0 /* merge_units */
extern int* cAssocArray_cString16N_3_int_ConstIterator_opMul(MapIter* it);                       /* &it->second */
#endif /* merge_units */
#define cAssocArray_cString16N_3_int_ConstIterator_opMul(a0) (cAssocArray_cString16N_3_int_ConstIterator_opMul((void *)(a0))) /* merge_units */


/* Returns the motion for key (index 0 when the key is not in the map). */
int* cSkaAnimationSet_GetNode_cString16NR(MotionSet* self, int key)
{
    MapIter it;
    MapIter end;
    int index;
    cAssocArray_cString16N_3_int_Find(&it, self->map, key);
    cAssocArray_cString16N_3_int_End(&end, self->map);
    if (cAssocArray_cString16N_3_int_ConstIterator_opNe(&it, &end))
        index = *cAssocArray_cString16N_3_int_ConstIterator_opMul(&it);
    else
        index = 0;
    return self->values[index];
}
#undef cAssocArray_cString16N_3_int_Find /* merge_units */
#undef cAssocArray_cString16N_3_int_End /* merge_units */
#undef cAssocArray_cString16N_3_int_ConstIterator_opNe /* merge_units */
#undef cAssocArray_cString16N_3_int_ConstIterator_opMul /* merge_units */
static inline void merge_flush_func_0018C5A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018C5A0 */
