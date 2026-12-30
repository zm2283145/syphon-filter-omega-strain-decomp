/*
 * SFOGame/Source/human: 51 files, 0018A870-00190FF0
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
extern int* cSkaAnimEvent_ctor_void(int*);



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


extern "C" char D_004DFD80[]; extern "C" char nMSGLIB_cCharActionMsg_vtable[]; extern "C" char nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable[];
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
        vtable = nMSGLIB_cCharActionMsg_vtable;
        type = src.type; kind = src.kind;
        vtable = nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable;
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
#define D_004DFD80 (*(char (*)[])&D_004DFD80) /* merge_units */


#if 0 /* merge_units */
extern char nMSGLIB_cCharActionMsg_vtable[];
#endif /* merge_units */
#define nMSGLIB_cCharActionMsg_vtable (*(char (*)[])&nMSGLIB_cCharActionMsg_vtable) /* merge_units */


extern char nMSGLIB_cCharActionMsg_ObjectId_AnimName_Scalar_Bool_vtable[];
#if 0 /* merge_units */
extern char nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable[];
#endif /* merge_units */
#define nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable (*(char (*)[])&nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable) /* merge_units */




extern char nMSGLIB_cCharActionMsg_mName[]; extern char D_0055A1D8[]; extern char D_004DA950[];
extern char cSkaAnimEndedMessage_mName[]; extern void* const cSkaAnimEndedMessage_vtable[];
extern char gGameSystem[];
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
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void* m, void* t);
#endif /* merge_units */
void* cMessage_ctor_cMessageNameR(void* m, void* t); /* merge_units */

void QueueMessage_cMessageR_cSystemP_int(void* m, void* t, int f);
void* cMessage_dtor(void* m, short f);
#if 0 /* merge_units */
void cAssocArray_cString16N_3_int_Find(It_L* out, int* tree, Name_L* key);
#endif /* merge_units */
void cAssocArray_cString16N_3_int_Find(int* out); /* merge_units */
namespace mu_func_0018A950 { extern "C" void cAssocArray_cString16N_3_int_Find(It_L* out, int* tree, Name_L* key); } /* merge_units */
#define cAssocArray_cString16N_3_int_Find mu_func_0018A950::cAssocArray_cString16N_3_int_Find /* merge_units */

#if 0 /* merge_units */
void cAssocArray_cString16N_3_int_End(It_L* out, int* tree);
#endif /* merge_units */
void cAssocArray_cString16N_3_int_End(Iter* out, Tree* t); /* merge_units */
namespace mu_func_0018A950 { extern "C" void cAssocArray_cString16N_3_int_End(It_L* out, int* tree); } /* merge_units */
#define cAssocArray_cString16N_3_int_End mu_func_0018A950::cAssocArray_cString16N_3_int_End /* merge_units */


#if 0 /* merge_units */
int cAssocArray_cString16N_3_int_ConstIterator_opNe(It_L* a, It_L* b);
#endif /* merge_units */
int cAssocArray_cString16N_3_int_ConstIterator_opNe(Iter* a, Iter* b); /* merge_units */
namespace mu_func_0018A950 { extern "C" int cAssocArray_cString16N_3_int_ConstIterator_opNe(It_L* a, It_L* b); } /* merge_units */
#define cAssocArray_cString16N_3_int_ConstIterator_opNe mu_func_0018A950::cAssocArray_cString16N_3_int_ConstIterator_opNe /* merge_units */


#if 0 /* merge_units */
int* cAssocArray_cString16N_3_int_ConstIterator_opMul(It_L* a);
#endif /* merge_units */
char* cAssocArray_cString16N_3_int_ConstIterator_opMul(Iter* it); /* merge_units */
namespace mu_func_0018A950 { extern "C" int* cAssocArray_cString16N_3_int_ConstIterator_opMul(It_L* a); } /* merge_units */
#define cAssocArray_cString16N_3_int_ConstIterator_opMul mu_func_0018A950::cAssocArray_cString16N_3_int_ConstIterator_opMul /* merge_units */


Obj_L* Object_LookupById(int* id);
void ActorObj_BuildNodeMatrix(Mtx_L* out, Node_L* n);
#if 0 /* merge_units */
Anm_L* cSkaAnimationSet_GetNode_int(void* lib, int id);
#endif /* merge_units */
int cSkaAnimationSet_GetNode_int(char* self, int i); /* merge_units */
namespace mu_func_0018A950 { extern "C" Anm_L* cSkaAnimationSet_GetNode_int(void* lib, int id); } /* merge_units */
#define cSkaAnimationSet_GetNode_int mu_func_0018A950::cSkaAnimationSet_GetNode_int /* merge_units */

#if 0 /* merge_units */
Anm_L* cSkaAnimationSet_GetNode_cString16NR(void* lib, Name_L* n);
#endif /* merge_units */
struct MotionSet; /* merge_units */
int* cSkaAnimationSet_GetNode_cString16NR(MotionSet* self, int key); /* merge_units */
namespace mu_func_0018A950 { extern "C" Anm_L* cSkaAnimationSet_GetNode_cString16NR(void* lib, Name_L* n); } /* merge_units */
#define cSkaAnimationSet_GetNode_cString16NR mu_func_0018A950::cSkaAnimationSet_GetNode_cString16NR /* merge_units */


int cSkaNode_CheckType(Anm_L* a, int b);
void Actor_RequestTeleport(Act_L* a, Mtx_L* m);
void Root_SetWorldPlacement(Root_L* r, Plc_L* p);
Plc_L* Root_ResolveWorldPlacement(Root_L* r);
void* ModelCtx_FindNodeByName(Sys_L* s, Name_L* n);
#if 0 /* merge_units */
void* cSkaParams_Skeleton(void* p);
#endif /* merge_units */
int cSkaParams_Skeleton(char* self); /* merge_units */
namespace mu_func_0018A950 { extern "C" void* cSkaParams_Skeleton(void* p); } /* merge_units */
#define cSkaParams_Skeleton mu_func_0018A950::cSkaParams_Skeleton /* merge_units */

#if 0 /* merge_units */
int cSkeleton_GetSkeletonData(void* p);
#endif /* merge_units */
int cSkeleton_GetSkeletonData(char* self); /* merge_units */
namespace mu_func_0018A950 { extern "C" int cSkeleton_GetSkeletonData(void* p); } /* merge_units */
#define cSkeleton_GetSkeletonData mu_func_0018A950::cSkeleton_GetSkeletonData /* merge_units */

void Motion_GetStartPlacement(Plc_L* out, void* node, int k);
void VecPair_Copy(Plc_L* d, Plc_L* s);
void Root_BaseConstruct(Plc_L* p);
void World_PushObjectFromAction(void* w, void* p);
#if 0 /* merge_units */
void cArray_FixedSize_cSkaAnimEvent_7_ctor_void(void* p);
#endif /* merge_units */
namespace mu_func_0018A950 { extern "C" void cArray_FixedSize_cSkaAnimEvent_7_ctor_void(void* p); } /* merge_units */
#define cArray_FixedSize_cSkaAnimEvent_7_ctor_void mu_func_0018A950::cArray_FixedSize_cSkaAnimEvent_7_ctor_void /* merge_units */



#if 0 /* merge_units */
void cArray_cTimedEvent_ctor_void(void* p);
#endif /* merge_units */
namespace mu_func_0018A950 { extern "C" void cArray_cTimedEvent_ctor_void(void* p); } /* merge_units */
#define cArray_cTimedEvent_ctor_void mu_func_0018A950::cArray_cTimedEvent_ctor_void /* merge_units */



#if 0 /* merge_units */
void cString16N_3_ctor_void(void* p);
#endif /* merge_units */
namespace mu_func_0018A950 { extern "C" void cString16N_3_ctor_void(void* p); } /* merge_units */
#define cString16N_3_ctor_void mu_func_0018A950::cString16N_3_ctor_void /* merge_units */



/* Physical native ABI bridge. Original symbol gives the const source
 * reference; existing retail provider returns its destination pointer.
 * X_L remains the76B storage projection, not a recovered timed-event class. */
#if 0 /* merge_units */
X_L* cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(X_L* d, const X_L& s);
#endif /* merge_units */
void* cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(void* d, void* s); /* merge_units */
namespace mu_func_0018A950 { extern "C" X_L* cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(X_L* d, const X_L& s); } /* merge_units */
#define cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR mu_func_0018A950::cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR /* merge_units */

void* cSkaPlaybackGroupId_ctor_int(void* p, int v);
#if 0 /* merge_units */
void cString16N_3_ctor_cString16NR(void* d, Name_L* n);
#endif /* merge_units */
struct MR_18C6D0; /* merge_units */
MR_18C6D0* cString16N_3_ctor_cString16NR(MR_18C6D0* d, MR_18C6D0* s); /* merge_units */
namespace mu_func_0018A950 { extern "C" void cString16N_3_ctor_cString16NR(void* d, Name_L* n); } /* merge_units */
#define cString16N_3_ctor_cString16NR mu_func_0018A950::cString16N_3_ctor_cString16NR /* merge_units */

#if 0 /* merge_units */
void cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(Sel_L* sel, int* out, Y_L* y, void* model);
#endif /* merge_units */
void cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(void*, int*, void*, void*); /* merge_units */
namespace mu_func_0018A950 { extern "C" void cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(Sel_L* sel, int* out, Y_L* y, void* model); } /* merge_units */
#define cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId mu_func_0018A950::cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId /* merge_units */

float cSkaAnimationSet_DefaultCrossFadeDuration(void* m);
V4_L* cSkaCrossFadeDuration_ctor_float(V4_L* p, float f);
V4_L* cSkaCrossFadeDuration_ctor_cSkaCrossFadeDurationR(V4_L* d, V4_L* s);
#if 0 /* merge_units */
void cSkaAnimEndedMessage_ctor_void(Ev_L* e);
#endif /* merge_units */
void cSkaAnimEndedMessage_ctor_void(void*); /* merge_units */
namespace mu_func_0018A950 { extern "C" void cSkaAnimEndedMessage_ctor_void(Ev_L* e); } /* merge_units */
#define cSkaAnimEndedMessage_ctor_void mu_func_0018A950::cSkaAnimEndedMessage_ctor_void /* merge_units */

SkaInstruction_L cSkaRequestStream_AnimationPacket_GetInstruction(Sel_L* s);
#if 0 /* merge_units */
void* cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(Sel_L* s);
#endif /* merge_units */
void* cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(void*); /* merge_units */
namespace mu_func_0018A950 { extern "C" void* cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(Sel_L* s); } /* merge_units */
#define cSkaRequestStream_AnimationPacket_GetAnimCheckpoints mu_func_0018A950::cSkaRequestStream_AnimationPacket_GetAnimCheckpoints /* merge_units */

#if 0 /* merge_units */
float cSkaRequestStream_AnimationPacket_GetDuration(Sel_L* s);
#endif /* merge_units */
float cSkaRequestStream_AnimationPacket_GetDuration(void*); /* merge_units */
namespace mu_func_0018A950 { extern "C" float cSkaRequestStream_AnimationPacket_GetDuration(Sel_L* s); } /* merge_units */
#define cSkaRequestStream_AnimationPacket_GetDuration mu_func_0018A950::cSkaRequestStream_AnimationPacket_GetDuration /* merge_units */

#if 0 /* merge_units */
float GetFloat9C_18A2C0(const Sel_L* s);
#endif /* merge_units */
float GetFloat9C_18A2C0(void*); /* merge_units */
namespace mu_func_0018A950 { extern "C" float GetFloat9C_18A2C0(const Sel_L* s); } /* merge_units */
#define GetFloat9C_18A2C0 mu_func_0018A950::GetFloat9C_18A2C0 /* merge_units */

#if 0 /* merge_units */
void cSkaRequestStream_AddRequest(void* ctl, void* id, SkaInstruction_L mode, void* range, void* pair, void* m1, void* m2, void* x, float f0, float f1);
#endif /* merge_units */
void cSkaRequestStream_AddRequest(void* ctl, void* id, signed char mode, void* range, void* pair, void* m1, void* m2, void* x, float f0, float f1); /* merge_units */
namespace mu_func_0018A950 { extern "C" void cSkaRequestStream_AddRequest(void* ctl, void* id, SkaInstruction_L mode, void* range, void* pair, void* m1, void* m2, void* x, float f0, float f1); } /* merge_units */
#define cSkaRequestStream_AddRequest mu_func_0018A950::cSkaRequestStream_AddRequest /* merge_units */

void cSkaAnimEndedMessage_dtor(void* p, int f);
void* std_vector_deleter_cTimedEvent_dtor(void* p, short f);
void __destroy_array(void* p, void* dtor, int size, int n);
#if 0 /* merge_units */
void* cSkaAnimEvent_dtor(void* p, short f);
#endif /* merge_units */
namespace mu_func_0018A950 { extern "C" void* cSkaAnimEvent_dtor(void* p, short f); } /* merge_units */
#define cSkaAnimEvent_dtor mu_func_0018A950::cSkaAnimEvent_dtor /* merge_units */



#if 0 /* merge_units */
X_L* cSkaAnimCheckpoints_ScheduleEvent(X_L* x, Range_L* r, int a, void* b);
#endif /* merge_units */
struct Holder_00190F90; /* merge_units */
Holder_00190F90* cSkaAnimCheckpoints_ScheduleEvent(Holder_00190F90* self, int a1, int a2, int a3); /* merge_units */
namespace mu_func_0018A950 { extern "C" X_L* cSkaAnimCheckpoints_ScheduleEvent(X_L* x, Range_L* r, int a, void* b); } /* merge_units */
#define cSkaAnimCheckpoints_ScheduleEvent mu_func_0018A950::cSkaAnimCheckpoints_ScheduleEvent /* merge_units */

#if 0 /* merge_units */
void* cSkaSystem_GetRequestStream(Sys_L* s);
#endif /* merge_units */
void* cSkaSystem_GetRequestStream(char* self); /* merge_units */
namespace mu_func_0018A950 { extern "C" void* cSkaSystem_GetRequestStream(Sys_L* s); } /* merge_units */
#define cSkaSystem_GetRequestStream mu_func_0018A950::cSkaSystem_GetRequestStream /* merge_units */

#if 0 /* merge_units */
void nSka_GetPlaybackGroupId(Y_L* y, Anm_L* m);
#endif /* merge_units */
struct H_18C620; /* merge_units */
struct O_18C620; /* merge_units */
void nSka_GetPlaybackGroupId(H_18C620* out, O_18C620* o); /* merge_units */
namespace mu_func_0018A950 { extern "C" void nSka_GetPlaybackGroupId(Y_L* y, Anm_L* m); } /* merge_units */
#define nSka_GetPlaybackGroupId mu_func_0018A950::nSka_GetPlaybackGroupId /* merge_units */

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
#if 0 /* merge_units */
void cHuman_PlayQuip(Act_L* a, int k);
#endif /* merge_units */
struct Actor_18C770; /* merge_units */
void cHuman_PlayQuip(Actor_18C770* actor, int b); /* merge_units */
namespace mu_func_0018A950 { extern "C" void cHuman_PlayQuip(Act_L* a, int k); } /* merge_units */
#define cHuman_PlayQuip mu_func_0018A950::cHuman_PlayQuip /* merge_units */

void cGOBJ_SetHitpoints(Act_L* a, int h, int f);
void cGameSystem_PopCamera(void* l);
void cHuman_HandleBodyImpactWithGroundAndReturnAnimationToPlayAndTransitionDuration(Act_L* a, Name_L* n, float* s, int x, int y);
void Actor_EnterDeadState(Act_L* a);
void cHuman_AimWeapon(Act_L* a, int m);
int* cSystem_GetObjectID_void(void* v);
int* cObjectId_ctor_uint(int* t, int f);
extern unsigned char cDME_m_bIsMultiplayer;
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
        NativeEventAddRequest((cSkaRequestStream*)this, *out, packet.GetInstruction(), vec, y, cSkaAnimEndedMessage(), cSkaAnimEndedMessage(), packet.GetAnimCheckpoints(), packet.GetDuration(), GetFloat9C_18A2C0(&packet));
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
        cMessage_ctor_cMessageNameR(p, nMSGLIB_cCharActionMsg_mName);
        p->vtable = nMSGLIB_cCharActionMsg_vtable;
        p->type = 0x24;
        p->kind = 0;
        { int one = 1; m.f20 = one; QueueMessage_cMessageR_cSystemP_int(p, actor, one); }
        m.vtable = nMSGLIB_cCharActionMsg_vtable;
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
    if (cDME_m_bIsMultiplayer) {
        actor->b3590 = msg->id;
        if (!actor->b33A5) cGOBJ_SetHitpoints(actor, 0, 1);
    }
    if (IsP_L(actor) && actor->b14 && actor->b326B) {
        cGameSystem_PopCamera(gGameSystem);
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
#undef nMSGLIB_cCharActionMsg_vtable /* merge_units */
#undef nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable /* merge_units */
#undef cAssocArray_cString16N_3_int_Find /* merge_units */
#undef cAssocArray_cString16N_3_int_End /* merge_units */
#undef cAssocArray_cString16N_3_int_ConstIterator_opNe /* merge_units */
#undef cAssocArray_cString16N_3_int_ConstIterator_opMul /* merge_units */
#undef cSkaAnimationSet_GetNode_int /* merge_units */
#undef cSkaAnimationSet_GetNode_cString16NR /* merge_units */
#undef cSkaParams_Skeleton /* merge_units */
#undef cSkeleton_GetSkeletonData /* merge_units */
#undef cArray_FixedSize_cSkaAnimEvent_7_ctor_void /* merge_units */
#undef cArray_cTimedEvent_ctor_void /* merge_units */
#undef cString16N_3_ctor_void /* merge_units */
#undef cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR /* merge_units */
#undef cString16N_3_ctor_cString16NR /* merge_units */
#undef cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId /* merge_units */
#undef cSkaAnimEndedMessage_ctor_void /* merge_units */
#undef cSkaRequestStream_AnimationPacket_GetAnimCheckpoints /* merge_units */
#undef cSkaRequestStream_AnimationPacket_GetDuration /* merge_units */
#undef GetFloat9C_18A2C0 /* merge_units */
#undef cSkaRequestStream_AddRequest /* merge_units */
#undef cSkaAnimEvent_dtor /* merge_units */
#undef cSkaAnimCheckpoints_ScheduleEvent /* merge_units */
#undef cSkaSystem_GetRequestStream /* merge_units */
#undef nSka_GetPlaybackGroupId /* merge_units */
#undef cHuman_PlayQuip /* merge_units */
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


#if 0 /* merge_units */
extern void cAssocArray_cString16N_3_int_End(MapIter* out, void* map);           /* map.end() */
#endif /* merge_units */


#if 0 /* merge_units */
extern int cAssocArray_cString16N_3_int_ConstIterator_opNe(MapIter* a, MapIter* b);             /* a != b */
#endif /* merge_units */


#if 0 /* merge_units */
extern int* cAssocArray_cString16N_3_int_ConstIterator_opMul(MapIter* it);                       /* &it->second */
#endif /* merge_units */



/* Returns the motion for key (index 0 when the key is not in the map). */
int* cSkaAnimationSet_GetNode_cString16NR(MotionSet* self, int key)
{ extern void cAssocArray_cString16N_3_int_Find(MapIter* out, void* map, int key); /* merge_units */
    extern void cAssocArray_cString16N_3_int_End(MapIter* out, void* map); /* merge_units */
    extern int cAssocArray_cString16N_3_int_ConstIterator_opNe(MapIter* a, MapIter* b); /* merge_units */
    extern int* cAssocArray_cString16N_3_int_ConstIterator_opMul(MapIter* it); /* merge_units */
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
static inline void merge_flush_func_0018C5A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018C5A0 */

/* merge_units: begin func_0018C620 */
#pragma push /* merge_units */
typedef struct H_18C620 { void* p; int id; } H_18C620;
typedef struct O_18C620 { int pad0; unsigned char state; char pad5[0x3B]; int id; } O_18C620;
static inline void Make_18C620(H_18C620* h, O_18C620* o)
{
    int* id = &o->id;
    h->p = (*id == -1) ? o : 0;
    h->id = *id;
}
void nSka_GetPlaybackGroupId(H_18C620* out, O_18C620* o)
{
    H_18C620 a;
    H_18C620 b;
    H_18C620* r;
    unsigned char ok = 1;
    if (o->state != 0 && o->state != 1) ok = 0;
    if (ok) {
        Make_18C620(&a, o);
        r = &a;
    } else {
        b.p = 0;
        b.id = -1;
        r = &b;
    }
    out->p = r->p;
    out->id = r->id;
}
static inline void merge_flush_func_0018C620(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018C620 */

/* merge_units: begin cSkaSystem_GetRequestStream */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* cSkaSystem_GetRequestStream(char* self) {
    return self + 52;
}

int cSkaAnimationSet_GetNode_int(char* self, int i) {
    return (*(int**)(self + 60))[i];
}
static inline void merge_flush_cSkaSystem_GetRequestStream(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cSkaSystem_GetRequestStream */

/* merge_units: begin func_0018C6D0 */
#pragma push /* merge_units */
typedef struct MR_18C6D0 { Q a; Q b; Q c; } MR_18C6D0;
static inline void QCopy_18C6D0(void* d0, void* s0) { int n = 3; void* d = d0; void* s = s0;
    asm {
        .set noreorder
    lp:
        lq $v1, 0(s)
        addiu d, d, 0x10
        addi n, n, -1
        addiu s, s, 0x10
        bgtz n, lp
        sq $v1, -0x10(d)
        .set reorder
    }
}
MR_18C6D0* cString16N_3_ctor_cString16NR(MR_18C6D0* d, MR_18C6D0* s)
{
    QCopy_18C6D0(d, s);
    return d;
}
static inline void merge_flush_func_0018C6D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018C6D0 */

/* merge_units: begin func_0018C700 */
#pragma push /* merge_units */
#include "human_types.h"

extern void std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR(int*, int, int);

/* Tree iterator dereference: value stored at node +0x40. */
char* cAssocArray_cString16N_3_int_ConstIterator_opMul(Iter* it) {
    return (char*)it->p + 64;
}

int cAssocArray_cString16N_3_int_ConstIterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

void cAssocArray_cString16N_3_int_End(Iter* out, Tree* t) {
    out->p = &t->header;
}

/* Tree lookup wrapper returning the found iterator through out. */
void cAssocArray_cString16N_3_int_Find(int* out) {
    int it[1];
    int a1, a2;

    std_tree_pair_cString16N_value_compare_cAllocator_pair_find_cString16NR(it, a1, a2);
    *out = it[0];
}
static inline void merge_flush_func_0018C700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018C700 */

/* merge_units: begin func_0018C770 */
#pragma push /* merge_units */
#pragma cplusplus on
extern "C" int sprintf(void *, const void *, ...);
struct H_18C770 { int v; };
struct Act_18C770 {
    int id;
    char pad04[0xC];
    __int128 mask;
    int w20;
    H_18C770 h24;
    char pad28[8];
    int w30, w34, w38;
    char pad3C[0x0C];
    char memberA[0x9C];
    char memberB[0x9C];
    int w180;
    short h184;
    unsigned char b186;
};
struct Msg_18C770 {
    void* vtbl;
    char pad004[0x1C];
    unsigned char flag;
    char pad021[0x57];
    char partA[0x9C];
    char partB[0xAC];
};
struct Ctl_18C770 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); 
    virtual int v19();
};
struct Actor_18C770 {
    char pad00[0xC];
    unsigned int flags;
    char pad10[0x58 - 0x10];
    Ctl_18C770* ctl;
};
extern "C" {
extern char nMSGGAME_cPlaySoundMsg_vtable[];
extern char D_0049DC10[];
extern char g_LevelDirName[];
void cFileMan_ctor_void(void* m);
void* cFileMan_dtor(void* part, short flags);
void* cMessage_dtor(void* msg, short flags);
void QueueMessage_cMessageR_cSystemP_int(void* msg, void* target, int flags);
int cAgentData_GetCommander(void* o);
void cSndFx_SetSndFx(void* action, int kind, char* name, int a, int b);
void SoundMsg_WrapAction(Msg_18C770* msg, void* action);
}
static inline bool HasCtl(Actor_18C770* a)
{
    bool ok = false;
    if (a->ctl && a->ctl->v19()) ok = true;
    return ok;
}
#pragma opt_propagation off
extern "C" void cHuman_PlayQuip(Actor_18C770* actor, int b)
{
    Act_18C770 act;
    char buf[32];
    Act_18C770* p; int n; char* pb; char* pa;
    p = &act;
    act.h24.v = -2;
    act.w20 = 0;
    pa = act.memberA;
    cFileMan_ctor_void(pa);
    pb = act.memberB;
    cFileMan_ctor_void(pb);
    p->id = -1;
    p->mask = -1;
    p->w20 = 0;
    { H_18C770 h; H_18C770* hp = &h; h.v = -1; p->h24 = *hp; }
    p->w30 = 0;
    p->w34 = 0;
    p->w38 = 0;
    p->h184 = -1;
    p->w180 = 0;
    p->b186 = 0;
    n = cAgentData_GetCommander(g_LevelDirName);
    if (n > 0) {
        Msg_18C770 m;
        int idx;
        if (cDME_m_bIsMultiplayer) {
            if (HasCtl(actor)) idx = ((actor->flags & 0x7F000000) >> 24) - 1;
            else idx = -1;
        } else {
            idx = 0;
        }
        sprintf(buf, D_0049DC10, n, b, idx + 1);
        cSndFx_SetSndFx(&act, 4, buf, 0, 0);
        SoundMsg_WrapAction(&m, &act);
        m.flag = 1;
        QueueMessage_cMessageR_cSystemP_int(&m, gGameSystem, 1);
        m.vtbl = nMSGGAME_cPlaySoundMsg_vtable;
        cFileMan_dtor(m.partB, -1);
        cFileMan_dtor(m.partA, -1);
        cMessage_dtor(&m, 0);
    }
    cFileMan_dtor(pb, -1);
    cFileMan_dtor(pa, -1);
}
static inline void merge_flush_func_0018C770(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018C770 */

/* merge_units: begin cPlaySoundMsg_dtor_18C940 */
#pragma push /* merge_units */
#include "region.h"
#pragma push
#pragma cplusplus on
#include "message_two_member_dtor.h"
#pragma pop
#include "canonical_key_copy.h"
#pragma push
#pragma cplusplus on
#include "alloc_guard.h"
#pragma pop

#pragma cplusplus on

/* Message destructor: payload members, then cMessage base. */
DEFINE_MESSAGE_TWO_MEMBER_DTOR(cPlaySoundMsg_dtor_18C940, nMSGGAME_cPlaySoundMsg_vtable)
static inline void merge_flush_cPlaySoundMsg_dtor_18C940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end cPlaySoundMsg_dtor_18C940 */

/* merge_units: begin func_0018C9D0 */
#pragma push /* merge_units */
typedef struct { char c[0x30]; } __attribute__((aligned(16))) Name_18C9D0;
typedef struct It_18C9D0 { int n; } It_18C9D0;
typedef struct Map_18C9D0 { char pad[0x24]; int tree; } Map_18C9D0;
typedef struct O_18C9D0 { char pad[0x2EC0]; Map_18C9D0* map; char pad2[0x34E4 - 0x2EC4]; int slot[1]; } O_18C9D0;
#if 0 /* merge_units */
extern void cAssocArray_cString16N_3_int_Find(It_18C9D0* out, int* tree, Name_18C9D0* key);
#endif /* merge_units */


#if 0 /* merge_units */
extern void cAssocArray_cString16N_3_int_End(It_18C9D0* out, int* tree);
#endif /* merge_units */


#if 0 /* merge_units */
extern int cAssocArray_cString16N_3_int_ConstIterator_opNe(It_18C9D0* a, It_18C9D0* b);
#endif /* merge_units */


#if 0 /* merge_units */
extern int* cAssocArray_cString16N_3_int_ConstIterator_opMul(It_18C9D0* a);
#endif /* merge_units */


#pragma push
#pragma opt_common_subs off
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
void cHuman_RequestDeathAnimation(O_18C9D0* o, char* name, unsigned char idx)
{ extern void cAssocArray_cString16N_3_int_Find(It_18C9D0* out, int* tree, Name_18C9D0* key); extern void cAssocArray_cString16N_3_int_End(It_18C9D0* out, int* tree); extern int cAssocArray_cString16N_3_int_ConstIterator_opNe(It_18C9D0* a, It_18C9D0* b); extern int* cAssocArray_cString16N_3_int_ConstIterator_opMul(It_18C9D0* a); /* merge_units */
    It_18C9D0 it;
    It_18C9D0 end;
    Name_18C9D0 buf;
    Map_18C9D0* m = o->map;
    int v;
    CANONICAL_KEY_INIT(buf.c, name)
    cAssocArray_cString16N_3_int_Find(&it, &m->tree, (Name_18C9D0*)(int)&buf);
    cAssocArray_cString16N_3_int_End(&end, &m->tree);
    if (cAssocArray_cString16N_3_int_ConstIterator_opNe(&it, &end)) { asm { .set reorder } v = *cAssocArray_cString16N_3_int_ConstIterator_opMul(&it); } else v = 0;
    o->slot[idx] = v;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0018C9D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018C9D0 */

/* merge_units: begin func_0018CAF0 */
#pragma push /* merge_units */
#pragma opt_strength_reduction off

#pragma cplusplus on

#if 0 /* merge_units */
extern "C" void cSkaParams_SetSliderValue_int_float(void* self, int i, float v);
#endif /* merge_units */
struct AnimChannel_0018D0F0; /* merge_units */
extern "C" void cSkaParams_SetSliderValue_int_float(AnimChannel_0018D0F0* self, int i, float v); /* merge_units */
namespace mu_func_0018CAF0 { extern "C" void cSkaParams_SetSliderValue_int_float(void* self, int i, float v); } /* merge_units */
#define cSkaParams_SetSliderValue_int_float mu_func_0018CAF0::cSkaParams_SetSliderValue_int_float /* merge_units */



struct ChanInit {
    signed char ch;
    float v;
    ChanInit() {}
    void Set(signed char c, float f) { ch = c; v = f; }
    __declspec(weak) __declspec(ALLOC_GUARD_DTOR) ~ChanInit() {}
};

struct Chan {
    unsigned char ch;
    float v;
    Chan() : ch(0x17), v(0.0f) {}
};

struct ChanList {
    unsigned int n;
    Chan e[23];
    ChanList() : n(0) {}
    ChanList& Add(const ChanInit& x) {
        if (n < 23) {
            Chan& d = e[n];
            d.ch = x.ch;
            d.v = x.v;
            n++;
        }
        return *this;
    }
};

struct ActorAnim { char pad[0x10]; char chan[1]; };
struct Actor_8CAF0 { char pad[0x2EC0]; ActorAnim anim; };

extern "C" void cHuman_ResetAnimationSliderValuesToDefaults(Actor_8CAF0* a)
{
    ActorAnim* an = &a->anim;
    ChanList l;
    int i;
    ChanInit c0, c1, c2, c3, c4, c5, c6, c7, c8, c9, c10, c11, c12, c13, c14, c15, c16, c17, c18, c19, c20, c21, c22;
    c22.Set(22, 0.5f);
    c21.Set(21, 1.0f);
    c20.Set(20, 0.0f);
    c19.Set(19, 0.0f);
    c18.Set(18, 0.0f);
    c17.Set(17, 0.5f);
    c16.Set(16, 0.5f);
    c15.Set(15, 0.5f);
    c14.Set(14, 0.5f);
    c13.Set(13, 0.0f);
    c12.Set(12, 0.0f);
    c11.Set(11, 0.0f);
    c10.Set(10, 0.0f);
    c9.Set(9, 0.5f);
    c8.Set(8, 0.0f);
    c7.Set(7, 0.0f);
    c6.Set(6, 0.5f);
    c5.Set(5, 0.5f);
    c4.Set(4, 0.0f);
    c3.Set(3, 0.0f);
    c2.Set(2, 0.0f);
    c1.Set(1, 0.5f);
    c0.Set(0, 0.5f);
    l.Add(c0).Add(c1).Add(c2).Add(c3).Add(c4).Add(c5).Add(c6).Add(c7).Add(c8).Add(c9).Add(c10).Add(c11).Add(c12).Add(c13).Add(c14).Add(c15).Add(c16).Add(c17).Add(c18).Add(c19).Add(c20).Add(c21).Add(c22);
    for (i = 0; i < 23; i++)
    {
        Chan& c = l.e[i];
        cSkaParams_SetSliderValue_int_float(an->chan, c.ch, c.v);
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cSkaParams_SetSliderValue_int_float /* merge_units */
static inline void merge_flush_func_0018CAF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018CAF0 */

/* merge_units: begin func_0018D0F0 */
#pragma push /* merge_units */
/* Compiled as C++ (virtual calls through $t9 only come from real virtual dispatch). */
#pragma cplusplus on

/* Virtual-call view of AnimSlot: only the slots used here are named (vtable offset in comments). */
struct AnimSlot {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual float Evaluate(); /* +0x14 */
    float start;   /* +0x04 */
    float current; /* +0x08 */
    float value;   /* +0x0C */
    float target;  /* +0x10 */
    char pad14[0x3C - 0x14];
}; /* size 0x3C */

typedef struct AnimChannel_0018D0F0 { char pad[0x80]; AnimSlot* slots; } AnimChannel_0018D0F0;

/* Sets slot i directly to v (start/current/target) and re-evaluates its value. */
extern "C" void cSkaParams_SetSliderValue_int_float(AnimChannel_0018D0F0* self, int i, float v)
{
    AnimSlot* slot = &self->slots[i];
    slot->target = v;
    slot->current = v;
    slot->start = v;
    slot->value = slot->Evaluate();
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0018D0F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018D0F0 */

/* merge_units: begin func_0018D140 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern void cHumanIkRoutine_StopUpperBodyAnimation(void*);

/* Release the secondary component if flagged (bit 8 of flags324C), then clear the flag. */
void cHuman_UnCoverEyes(Actor* actor) {
    void* secondary = actor->secondary;

    if (secondary != 0 && ((actor->flags324C >> 8) & 1) != 0) {
        cHumanIkRoutine_StopUpperBodyAnimation(secondary);
        actor->flags324C &= ~0x100;
    }
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_0018D140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018D140 */

/* merge_units: begin func_0018D1A0 */
#pragma push /* merge_units */
typedef struct { char c[0x30]; } __attribute__((aligned(16))) Key_18D1A0;
typedef struct O_18D1A0 { char pad[0x320C]; int state; char pad2[0x324C - 0x3210]; int flags; char pad3[0x3314 - 0x3250]; int target; } O_18D1A0;
#if 0 /* merge_units */
extern Message* cMessage_ctor_cMessageNameR(Message*, void*);
#endif /* merge_units */


extern void* cMessage_dtor(void* msg, short flags);

extern void Secondary_RequestOneShot(int target, Key_18D1A0* key, int n, AnimEvent* ev);
static inline AnimEvent* AnimEvent_Init_18D1A0(AnimEvent* self)
{ extern Message* cMessage_ctor_cMessageNameR(Message*, void*); /* merge_units */
    cMessage_ctor_cMessageNameR(&self->base, cSkaAnimEndedMessage_mName);
    self->base.vtable = ((char*)cSkaAnimEndedMessage_vtable);
    self->unk24 = 0;
    self->unk28 = 0;
    self->unk2C = 0;
    self->unk30 = 0;
    self->unk34 = 0.0f;
    return self;
}

#pragma push
#pragma opt_common_subs off
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_propagation off
void cHuman_CoverEyes(O_18D1A0* o)
{
    int st;
    if (o->target == 0) return;
    st = o->state;
    if (st == 0 || st == 3) {
        Key_18D1A0 key;
        AnimEvent ev;
        AnimEvent* pe = &ev; AnimEvent_Init_18D1A0(pe);
        CKC_COPY_S(key.c, "flashbanghide")
        Secondary_RequestOneShot(o->target, &key, 1, &ev);
        ev.base.vtable = ((char*)cSkaAnimEndedMessage_vtable);
        cMessage_dtor(&ev, 0);
        o->flags |= 0x100;
    }
}
#pragma pop
static inline void merge_flush_func_0018D1A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018D1A0 */

/* merge_units: begin func_0018D2C0 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
#pragma opt_common_subs on
#pragma opt_propagation off

typedef struct Sel_L_0018D2C0 { unsigned char mode; char pad1[0xF]; char sub[0x30]; int f40; int f44; unsigned char f48; char pad49[3]; X_L x; float f98; int f9C; } Sel_L_0018D2C0;
typedef struct Anim_L_0018D2C0 { void* model; char pad4; unsigned char b5; char pad6[2]; V4_L v; } Anim_L_0018D2C0;
typedef struct Sys_L_0018D2C0 { void* lib; char pad4[0xC]; char f10[0x24]; Anim_L_0018D2C0 anim; } Sys_L_0018D2C0;
typedef struct Ev_L_0018D2C0 { char pad[0x40]; } Ev_L_0018D2C0;
typedef struct Phys_L_0018D2C0 { char pad[0x28]; int mode; int bits[1]; } Phys_L_0018D2C0;

typedef struct Act_L_0018D2C0 {
    char pad0[0x14]; unsigned char b14; char pad15[0x58 - 0x15];
    Ctl_L* ctl; char pad5C[0x2EC0 - 0x5C];
    Sys_L_0018D2C0 sys; char pad2EF4_[0x320C - 0x2EC0 - sizeof(Sys_L_0018D2C0)];
    char prio[4]; int f3210; char pad3214[0x324C - 0x3214];
    int f324C; char pad3250[0x326B - 0x3250];
    unsigned char b326B;
    int f326C; char pad3270[0x3290 - 0x3270];
    Root_L* r3290; Root_L* r3294; char pad3298[0x3310 - 0x3298];
    Phys_L_0018D2C0* s3310; char pad3314[0x3474 - 0x3314];
    Obj_L* f3474;
} Act_L_0018D2C0;
typedef struct AEv_L_0018D2C0 { MSG_HDR; int f24; unsigned char f28; char pad29[3]; int f2C; unsigned char f30; char pad31[3]; float f34; char pad38[8]; } AEv_L_0018D2C0;

extern "C" {
#if 0 /* merge_units */
extern char D_004DFD80[];
#endif /* merge_units */
#define D_004DFD80 (*(char (*)[])&D_004DFD80) /* merge_units */


#if 0 /* merge_units */
extern char nMSGLIB_cCharActionMsg_vtable[];
#endif /* merge_units */
#define nMSGLIB_cCharActionMsg_vtable (*(char (*)[])&nMSGLIB_cCharActionMsg_vtable) /* merge_units */
 
#if 0 /* merge_units */
extern char nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable[];
#endif /* merge_units */
#define nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable (*(char (*)[])&nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable) /* merge_units */
extern char nMSGLIB_cCharEventMsg_mName[]; 
#if 0 /* merge_units */
void cMessage_ctor_cMessageNameR(void* m, void* t);
#endif /* merge_units */
namespace mu_func_0018D2C0 { extern "C" void cMessage_ctor_cMessageNameR(void* m, void* t); } /* merge_units */
#define cMessage_ctor_cMessageNameR mu_func_0018D2C0::cMessage_ctor_cMessageNameR /* merge_units */



#if 0 /* merge_units */
void cAssocArray_cString16N_3_int_Find(It_L* out, int* tree, Name_L* key);
#endif /* merge_units */
namespace mu_func_0018D2C0 { extern "C" void cAssocArray_cString16N_3_int_Find(It_L* out, int* tree, Name_L* key); } /* merge_units */
#define cAssocArray_cString16N_3_int_Find mu_func_0018D2C0::cAssocArray_cString16N_3_int_Find /* merge_units */


#if 0 /* merge_units */
void cAssocArray_cString16N_3_int_End(It_L* out, int* tree);
#endif /* merge_units */
namespace mu_func_0018D2C0 { extern "C" void cAssocArray_cString16N_3_int_End(It_L* out, int* tree); } /* merge_units */
#define cAssocArray_cString16N_3_int_End mu_func_0018D2C0::cAssocArray_cString16N_3_int_End /* merge_units */


#if 0 /* merge_units */
int cAssocArray_cString16N_3_int_ConstIterator_opNe(It_L* a, It_L* b);
#endif /* merge_units */
namespace mu_func_0018D2C0 { extern "C" int cAssocArray_cString16N_3_int_ConstIterator_opNe(It_L* a, It_L* b); } /* merge_units */
#define cAssocArray_cString16N_3_int_ConstIterator_opNe mu_func_0018D2C0::cAssocArray_cString16N_3_int_ConstIterator_opNe /* merge_units */


#if 0 /* merge_units */
int* cAssocArray_cString16N_3_int_ConstIterator_opMul(It_L* a);
#endif /* merge_units */
namespace mu_func_0018D2C0 { extern "C" int* cAssocArray_cString16N_3_int_ConstIterator_opMul(It_L* a); } /* merge_units */
#define cAssocArray_cString16N_3_int_ConstIterator_opMul mu_func_0018D2C0::cAssocArray_cString16N_3_int_ConstIterator_opMul /* merge_units */


Obj_L* nGobjManager_LookupGOBJ_cObjectIdR(int* id);
void cNode_GetNodeMatrix(Mtx_L* out, Node_L* n);
#if 0 /* merge_units */
Anm_L* cSkaAnimationSet_GetNode_int(void* lib, int id);
#endif /* merge_units */
namespace mu_func_0018D2C0 { extern "C" Anm_L* cSkaAnimationSet_GetNode_int(void* lib, int id); } /* merge_units */
#define cSkaAnimationSet_GetNode_int mu_func_0018D2C0::cSkaAnimationSet_GetNode_int /* merge_units */

#if 0 /* merge_units */
Anm_L* cSkaAnimationSet_GetNode_cString16NR(void* lib, Name_L* n);
#endif /* merge_units */
namespace mu_func_0018D2C0 { extern "C" Anm_L* cSkaAnimationSet_GetNode_cString16NR(void* lib, Name_L* n); } /* merge_units */
#define cSkaAnimationSet_GetNode_cString16NR mu_func_0018D2C0::cSkaAnimationSet_GetNode_cString16NR /* merge_units */

void cHuman_TeleportAndResetPhysics(Act_L_0018D2C0* a, Mtx_L* m);
#if 0 /* merge_units */
void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(Root_L* r, Plc_L* p);
#endif /* merge_units */
struct Nd; /* merge_units */
struct Plc; /* merge_units */
void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(Nd* self, Plc* src); /* merge_units */
namespace mu_func_0018D2C0 { extern "C" void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(Root_L* r, Plc_L* p); } /* merge_units */
#define cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace mu_func_0018D2C0::cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace /* merge_units */

Plc_L* cSkaAnimAnchor_GetTransform(Root_L* r);
#if 0 /* merge_units */
void* cSkaSystem_GetAnimation(Sys_L_0018D2C0* s, Name_L* n);
#endif /* merge_units */
struct Item; /* merge_units */
struct Holder; /* merge_units */
Item* cSkaSystem_GetAnimation(Holder* self); /* merge_units */
namespace mu_func_0018D2C0 { extern "C" void* cSkaSystem_GetAnimation(Sys_L_0018D2C0* s, Name_L* n); } /* merge_units */
#define cSkaSystem_GetAnimation mu_func_0018D2C0::cSkaSystem_GetAnimation /* merge_units */

#if 0 /* merge_units */
void* cSkaParams_Skeleton(void* p);
#endif /* merge_units */
namespace mu_func_0018D2C0 { extern "C" void* cSkaParams_Skeleton(void* p); } /* merge_units */
#define cSkaParams_Skeleton mu_func_0018D2C0::cSkaParams_Skeleton /* merge_units */

#if 0 /* merge_units */
int cSkeleton_GetSkeletonData(void* p);
#endif /* merge_units */
namespace mu_func_0018D2C0 { extern "C" int cSkeleton_GetSkeletonData(void* p); } /* merge_units */
#define cSkeleton_GetSkeletonData mu_func_0018D2C0::cSkeleton_GetSkeletonData /* merge_units */

#if 0 /* merge_units */
void cSkaAnim_GetFirstFrameRootTransform(Plc_L* out, void* node, int k);
#endif /* merge_units */
struct Placement; /* merge_units */
struct Clip; /* merge_units */
int cSkaAnim_GetFirstFrameRootTransform(Placement* res_out, Clip* clip, int* out); /* merge_units */
namespace mu_func_0018D2C0 { extern "C" void cSkaAnim_GetFirstFrameRootTransform(Plc_L* out, void* node, int k); } /* merge_units */
#define cSkaAnim_GetFirstFrameRootTransform mu_func_0018D2C0::cSkaAnim_GetFirstFrameRootTransform /* merge_units */

void cQuatVec_ctor_cQuatVecR(Plc_L* d, Plc_L* s);
#if 0 /* merge_units */
void cQuatVec_GetUnit(Plc_L* p);
#endif /* merge_units */
struct QV_U; /* merge_units */
QV_U cQuatVec_GetUnit(void); /* merge_units */
namespace mu_func_0018D2C0 { extern "C" void cQuatVec_GetUnit(Plc_L* p); } /* merge_units */
#define cQuatVec_GetUnit mu_func_0018D2C0::cQuatVec_GetUnit /* merge_units */

void cGameSystem_PushCamera(void* w, void* p);
#if 0 /* merge_units */
void cArray_FixedSize_cSkaAnimEvent_7_ctor_void(void* p);
#endif /* merge_units */
namespace mu_func_0018D2C0 { extern "C" void cArray_FixedSize_cSkaAnimEvent_7_ctor_void(void* p); } /* merge_units */
#define cArray_FixedSize_cSkaAnimEvent_7_ctor_void mu_func_0018D2C0::cArray_FixedSize_cSkaAnimEvent_7_ctor_void /* merge_units */

#if 0 /* merge_units */
void cArray_cTimedEvent_ctor_void(void* p);
#endif /* merge_units */
namespace mu_func_0018D2C0 { extern "C" void cArray_cTimedEvent_ctor_void(void* p); } /* merge_units */
#define cArray_cTimedEvent_ctor_void mu_func_0018D2C0::cArray_cTimedEvent_ctor_void /* merge_units */

#if 0 /* merge_units */
void cString16N_3_ctor_void(void* p);
#endif /* merge_units */
namespace mu_func_0018D2C0 { extern "C" void cString16N_3_ctor_void(void* p); } /* merge_units */
#define cString16N_3_ctor_void mu_func_0018D2C0::cString16N_3_ctor_void /* merge_units */

#if 0 /* merge_units */
void cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(void* d, void* s);
#endif /* merge_units */
namespace mu_func_0018D2C0 { extern "C" void cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(void* d, void* s); } /* merge_units */
#define cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR mu_func_0018D2C0::cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR /* merge_units */

#if 0 /* merge_units */
void cSkaPlaybackGroupId_ctor_int(void* p, int v);
#endif /* merge_units */
namespace mu_func_0018D2C0 { extern "C" void cSkaPlaybackGroupId_ctor_int(void* p, int v); } /* merge_units */
#define cSkaPlaybackGroupId_ctor_int mu_func_0018D2C0::cSkaPlaybackGroupId_ctor_int /* merge_units */

#if 0 /* merge_units */
void cString16N_3_ctor_cString16NR(void* d, Name_L* n);
#endif /* merge_units */
namespace mu_func_0018D2C0 { extern "C" void cString16N_3_ctor_cString16NR(void* d, Name_L* n); } /* merge_units */
#define cString16N_3_ctor_cString16NR mu_func_0018D2C0::cString16N_3_ctor_cString16NR /* merge_units */

#if 0 /* merge_units */
void cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(Sel_L_0018D2C0* sel, int* out, Y_L* y, void* model);
#endif /* merge_units */
namespace mu_func_0018D2C0 { extern "C" void cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId(Sel_L_0018D2C0* sel, int* out, Y_L* y, void* model); } /* merge_units */
#define cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId mu_func_0018D2C0::cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId /* merge_units */

#if 0 /* merge_units */
void cSkaAnimEndedMessage_ctor_void(Ev_L_0018D2C0* e);
#endif /* merge_units */
namespace mu_func_0018D2C0 { extern "C" void cSkaAnimEndedMessage_ctor_void(Ev_L_0018D2C0* e); } /* merge_units */
#define cSkaAnimEndedMessage_ctor_void mu_func_0018D2C0::cSkaAnimEndedMessage_ctor_void /* merge_units */

#if 0 /* merge_units */
signed char cSkaRequestStream_AnimationPacket_GetInstruction(Sel_L_0018D2C0* s);
#endif /* merge_units */
namespace mu_func_0018D2C0 { extern "C" signed char cSkaRequestStream_AnimationPacket_GetInstruction(Sel_L_0018D2C0* s); } /* merge_units */
#define cSkaRequestStream_AnimationPacket_GetInstruction mu_func_0018D2C0::cSkaRequestStream_AnimationPacket_GetInstruction /* merge_units */

#if 0 /* merge_units */
void* cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(Sel_L_0018D2C0* s);
#endif /* merge_units */
namespace mu_func_0018D2C0 { extern "C" void* cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(Sel_L_0018D2C0* s); } /* merge_units */
#define cSkaRequestStream_AnimationPacket_GetAnimCheckpoints mu_func_0018D2C0::cSkaRequestStream_AnimationPacket_GetAnimCheckpoints /* merge_units */

#if 0 /* merge_units */
float cSkaRequestStream_AnimationPacket_GetDuration(Sel_L_0018D2C0* s);
#endif /* merge_units */
namespace mu_func_0018D2C0 { extern "C" float cSkaRequestStream_AnimationPacket_GetDuration(Sel_L_0018D2C0* s); } /* merge_units */
#define cSkaRequestStream_AnimationPacket_GetDuration mu_func_0018D2C0::cSkaRequestStream_AnimationPacket_GetDuration /* merge_units */

#if 0 /* merge_units */
float GetFloat9C_18A2C0(Sel_L_0018D2C0* s);
#endif /* merge_units */
namespace mu_func_0018D2C0 { extern "C" float GetFloat9C_18A2C0(Sel_L_0018D2C0* s); } /* merge_units */
#define GetFloat9C_18A2C0 mu_func_0018D2C0::GetFloat9C_18A2C0 /* merge_units */

void cSkaRequestStream_AddRequest(void* ctl, void* id, signed char mode, void* range, void* pair, void* m1, void* m2, void* x, float f0, float f1);
#if 0 /* merge_units */
void* cSkaAnimEvent_dtor(void* p, short f);
#endif /* merge_units */
namespace mu_func_0018D2C0 { extern "C" void* cSkaAnimEvent_dtor(void* p, short f); } /* merge_units */
#define cSkaAnimEvent_dtor mu_func_0018D2C0::cSkaAnimEvent_dtor /* merge_units */

#if 0 /* merge_units */
X_L* cSkaAnimCheckpoints_ScheduleEvent(X_L* x, Range_L* r, int a, void* b);
#endif /* merge_units */
struct Holder_00190F90; /* merge_units */
namespace mu_func_0018D2C0 { extern "C" X_L* cSkaAnimCheckpoints_ScheduleEvent(X_L* x, Range_L* r, int a, void* b); } /* merge_units */
#define cSkaAnimCheckpoints_ScheduleEvent mu_func_0018D2C0::cSkaAnimCheckpoints_ScheduleEvent /* merge_units */

#if 0 /* merge_units */
void* cSkaSystem_GetRequestStream(Sys_L_0018D2C0* s);
#endif /* merge_units */
namespace mu_func_0018D2C0 { extern "C" void* cSkaSystem_GetRequestStream(Sys_L_0018D2C0* s); } /* merge_units */
#define cSkaSystem_GetRequestStream mu_func_0018D2C0::cSkaSystem_GetRequestStream /* merge_units */

#if 0 /* merge_units */
void nSka_GetPlaybackGroupId(Y_L* y, Anm_L* m);
#endif /* merge_units */
namespace mu_func_0018D2C0 { extern "C" void nSka_GetPlaybackGroupId(Y_L* y, Anm_L* m); } /* merge_units */
#define nSka_GetPlaybackGroupId mu_func_0018D2C0::nSka_GetPlaybackGroupId /* merge_units */

}

static inline void Q4s(void* d0, const void* s0) { const void* s = s0; void* d = d0; __int128 qa, qb; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void Q4(void* d0, const void* s0) { void* d = d0; __int128 qa, qb; const void* s = s0; __asm__ volatile("lq %0, 0x0(%3); lq %1, 0x10(%3); sq %0, 0x0(%2); lq %0, 0x20(%3); sq %1, 0x10(%2); lq %1, 0x30(%3); sq %0, 0x20(%2); sq %1, 0x30(%2)" : "=&r"(qa), "=&r"(qb) : "r"(d), "r"(s) : "memory"); }
static inline void QZero_L_0018D2C0(void* dd) { int n = 3; void* d = dd;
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

#undef NAME_COPY /* merge_units */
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

static inline float Recip_L_0018D2C0(float v) { return v != 0.0f ? 1.0f / v : 3.4028235e38f; }
static inline float ClampY_L(float x, float z, float o) { float lo = z; float hi = o; float r; asm { max.s r, x, lo; min.s r, r, hi } return r; }
static inline void RangeInitY_L(Range_L* r, float t, float z, float o) { float v; v = 0.0f; r->flag = 0; v = ClampY_L(t, z, o); r->hi = v; r->lo = v; }
static inline void XSet_L(X_L* x, int i, int id, void* a) { Pair_L* p = &x->pairs[i]; p->id = id; p->a = a; x->kind = 1; }
static inline X_L* XSetR_L(X_L* x, int i, int id, void* a, unsigned char k) { Pair_L* p = &x->pairs[i]; p->id = id; p->a = a; x->kind = k; return x; }
static inline void D3_L(void* p) { if (p) std_vector_deleter_cTimedEvent_dtor(p, 0); }
static inline void D2_L(void* p) { if (p) D3_L(p); }
static inline void XDtorN_L(X_L* p) {
    void* t = p->tail;
    if (t) { if (t) { if (t) std_vector_deleter_cTimedEvent_dtor(t, 0); } }
    if (p->pairs) __destroy_array(p->pairs, (void*)cSkaAnimEvent_dtor, 8, 7);
}
static inline void PairSet_L(Pair_L* p, int id, void* a) { p->id = id & 0xFF; p->a = a; }
static inline X_L* XSetP_L(X_L* x, int i, int id, void* a) { PairSet_L(&x->pairs[i], id, a); x->kind = 1; return x; }
static inline X_L* XSetQ_L(X_L* x, int i, int id, void* a) { Pair_L* pp = &x->pairs[i]; PairSet_L(pp, id, a); x->kind = 1; return x; }
static inline X_L* XSetQR_L(X_L* x, int i, int id, void* a, unsigned char k) { Pair_L* pp = &x->pairs[i]; PairSet_L(pp, id, a); x->kind = k; return x; }
static inline void SelAuto_L(Sel_L_0018D2C0* s, int v, X_L* x) { s->mode = 2; cString16N_3_ctor_void(s->sub); s->f44 = v; s->f48 = 0; cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(&s->x, x); }
static inline X_L* Set5P_L(X_L* x, int a, int b, int c, int d, int e, void* act)
{
    return XSetQ_L(XSetQ_L(XSetQ_L(XSetQ_L(XSetP_L(x, 0, a, act), 1, b, act), 3, c, act), 5, d, act), 6, e, act);
}
static inline X_L* Set5_L(X_L* x, int a, int b, int c, int d, int e, void* act)
{
    unsigned char k = 1;
    return XSetR_L(XSetR_L(XSetR_L(XSetR_L(XSetR_L(x, 0, a, act, k), 1, b, act, k), 3, c, act, k), 5, d, act, k), 6, e, act, k);
}
static inline void RateDef_L(Rate_L* r)
{
    float d = g_DefaultMotionTransition;
    r->x = d;
    r->y = d;
    r->z = Recip_L_0018D2C0(d);
    r->w = Recip_L_0018D2C0(g_DefaultMotionTransition);
}
static inline void Install_L(Act_L_0018D2C0* a, Sel_L_0018D2C0* sel, Rate_L* r)
{
    int out;
    Y_L y;
    V4_L vec;
    V4_L rate;
    Ev_L_0018D2C0 e1;
    Ev_L_0018D2C0 e2;
    Sys_L_0018D2C0* sys = &a->sys;
    Anim_L_0018D2C0* an = &sys->anim;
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
        cSkaRequestStream_AddRequest(an, (void*)out, cSkaRequestStream_AnimationPacket_GetInstruction(sel), &vec, &y, &e1, &e2, cSkaRequestStream_AnimationPacket_GetAnimCheckpoints(sel), cSkaRequestStream_AnimationPacket_GetDuration(sel), GetFloat9C_18A2C0(sel));
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
}
static inline void DirectP_L(Act_L_0018D2C0* a, Name_L* n, int mode, int i0, int i1, int i3, int i5, int i6)
{
    X_L x;    Rate_L r;    X_L* px;    Sys_L_0018D2C0* sys;    Anm_L* m;
    XInit_L(&x);
    { unsigned char k = 1; px = XSetR_L(XSetR_L(XSetR_L(XSetR_L(XSetQR_L(&x, 0, i0, a, k), 1, i1, a, k), 3, i3, a, k), 5, i5, a, k), 6, i6, a, k); }
    RateDef_L(&r);
    sys = &a->sys;
    m = cSkaAnimationSet_GetNode_cString16NR(sys->lib, n);
    if (m) {
        Ev_L_0018D2C0 e1;
        Ev_L_0018D2C0 e2;
        Y_L y;
        void* ctl;
        cSkaAnimEndedMessage_ctor_void(&e1);
        cSkaAnimEndedMessage_ctor_void(&e2);
        ctl = cSkaSystem_GetRequestStream(sys);
        nSka_GetPlaybackGroupId(&y, m);
        cSkaRequestStream_AddRequest(ctl, m, mode, &r, &y, &e1, &e2, px, -1.0f, 0.0f);
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
    XDtor_L(&x);
}
static inline bool FClr_L(int w, int n) { return !FTest_L(w, n); }
static inline bool CanAct_L(Act_L_0018D2C0* a) { bool r = 0; if (FClr_L(a->f3210, 27) && FClr_L(a->f3210, 31)) r = 1; return r; }
static inline int Ready_L(Act_L_0018D2C0* a) { bool r = 0; if (CanAct_L(a) && FClr_L(a->f3210, 23)) r = 1; return r; }
static inline unsigned char PTest_L(Phys_L_0018D2C0* p, int n) { return ((p->bits[n / 32] >> (n & 31)) & 1) != 0; }
static inline void PSetBit_L(Phys_L_0018D2C0* p, int bit)
{
    int i;
    p->bits[bit / 32] |= 1 << (bit & 31);
    for (i = 12; i >= 0 && !PTest_L(p, i); i--) {
    }
    if (!PTest_L(p, i)) {
        p->mode = -1;
    } else {
        p->mode = i;
    }
}
static inline void SetRoot_L(Root_L* r, Plc_L* p) { cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(r, p); r->f160 = 0; }
static inline void Q1_L(void* d0, const void* s0) { void* d = d0; __int128 q; const void* s = s0; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(d), "r"(s) : "memory"); }
static inline Plc_L* ToPlc_L(Plc_L* out, Mtx_L* m)
{
    int f;
    int t;
    asm {
        .set noreorder
        lqc2 vf1, 0x0(m)
        lqc2 vf2, 0x10(m)
        lqc2 vf3, 0x20(m)
        vmulax.w ACC, vf0, vf1x
        vmadday.w ACC, vf0, vf2y
        vmaddz.w vf4, vf0, vf3z
        lui f, 0x3F00
        qmtc2.ni f, vf5
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi f, f, 0x11
        bnel f, zero, L1
        nop
        vaddw.w vf4, vf4, vf0w
        vsuby.z vf6, vf2, vf3y
        vsubz.x vf7, vf3, vf1z
        vsubx.y vf8, vf1, vf2x
        vsqrt Q, vf4w
        vaddz.x vf9, vf0, vf6z
        vaddx.y vf9, vf0, vf7x
        vaddy.z vf9, vf0, vf8y
        vwaitq
        vmulq.w vf9, vf0, Q
        vdiv Q, vf0w, vf9w
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyz vf9, vf9, Q
        j done
        nop
    L1:
        vsubay.x ACC, vf1, vf2y
        vsubaz.y ACC, vf2, vf3z
        vsubax.z ACC, vf3, vf1x
        vmadd.xyz vf10, vf0, vf0
        vnop
        vnop
        vnop
        vnop
        vnop
        cfc2.ni f, vi17
        andi t, f, 0x80
        bnel t, zero, L3
        nop
        andi t, f, 0x20
        bnel t, zero, L4
        nop
    L2:
        vmulaz.w ACC, vf0, vf10z
        vmsubay.w ACC, vf0, vf2y
        vmaddw.w vf4, vf0, vf0w
        vsubx.y vf6, vf1, vf2x
        vaddx.z vf7, vf1, vf3x
        vaddz.y vf8, vf3, vf2z
        vsqrt Q, vf4w
        vmuly.w vf9, vf0, vf6y
        vaddz.x vf9, vf0, vf7z
        vaddy.y vf9, vf0, vf8y
        vwaitq
        vaddq.z vf9, vf0, Q
        vdiv Q, vf0w, vf9z
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xyw vf9, vf9, Q
        j done
        nop
    L3:
        andi t, f, 0x40
        bnel t, zero, L2
        nop
        vmulay.w ACC, vf0, vf10y
        vmsubax.w ACC, vf0, vf1x
        vmaddw.w vf4, vf0, vf0w
        vaddz.y vf6, vf3, vf2z
        vsubz.x vf7, vf3, vf1z
        vaddy.x vf8, vf2, vf1y
        vsqrt Q, vf4w
        vaddy.z vf9, vf0, vf6y
        vmulx.w vf9, vf0, vf7x
        vaddx.x vf9, vf0, vf8x
        vwaitq
        vaddq.y vf9, vf0, Q
        vdiv Q, vf0w, vf9y
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.xzw vf9, vf9, Q
        j done
        nop
        nop
    L4:
        vmulax.w ACC, vf0, vf10x
        vmsubaz.w ACC, vf0, vf3z
        vmaddw.w vf4, vf0, vf0w
        vaddy.x vf6, vf2, vf1y
        vaddx.z vf7, vf1, vf3x
        vsuby.z vf8, vf2, vf3y
        vsqrt Q, vf4w
        vaddx.y vf9, vf0, vf6x
        vaddz.z vf9, vf0, vf7z
        vmulz.w vf9, vf0, vf8z
        vwaitq
        vaddq.x vf9, vf0, Q
        vdiv Q, vf0w, vf9x
        vmulx.xyzw vf9, vf9, vf5x
        vwaitq
        vmulq.yzw vf9, vf9, Q
    done:
        sqc2 vf9, 0x0(out)
        .set reorder
    }

    return out;
}
static inline void SetRootM_L(Root_L* r, Mtx_L* m) { Plc_L p; ToPlc_L(&p, m); Q1_L(&p.p, m->m[3]); SetRoot_L(r, &p); }
static inline void StartPlc_L(Plc_L* out, Act_L_0018D2C0* a, Name_L* n)
{
    Sys_L_0018D2C0* s = &a->sys;
    void* nd = cSkaSystem_GetAnimation(s, n);
    if (nd) {
        Plc_L t;
        cSkaAnim_GetFirstFrameRootTransform(&t, nd, cSkeleton_GetSkeletonData(cSkaParams_Skeleton(s->f10)));
        cQuatVec_ctor_cQuatVecR(out, &t);
    } else {
        cQuatVec_GetUnit(out);
    }
}
static inline void AEvInit_L(AEv_L_0018D2C0* e)
{
    cMessage_ctor_cMessageNameR(e, cSkaAnimEndedMessage_mName);
    e->vtable = ((char*)cSkaAnimEndedMessage_vtable);
    e->f24 = 0;
    e->f28 = 0;
    e->f2C = 0;
    e->f30 = 0;
    e->f34 = 0.0f;
}
static inline void Copy3C_L(Msg3C_L* d, Msg3C_L* src)
{
    d->vtable = D_004DFD80;
    d->f04 = src->f04; d->f08 = src->f08; d->f0C = src->f0C; d->f10 = src->f10;
    d->f14 = src->f14; d->f18 = src->f18; d->f1C = src->f1C; d->f20 = src->f20;
    d->vtable = nMSGLIB_cCharActionMsg_vtable;
    d->type = src->type; d->kind = src->kind;
    d->vtable = nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable;
    d->id = src->id;
    d->anchor = src->anchor;
    d->val = src->val;
    d->flag = src->flag;
}
static inline int IsEmpty_L(Name_L* n) { return n->c[0] == 0; }
static inline void CopyA_L(MsgA_L* d, MsgA_L* src)
{
    d->vtable = D_004DFD80;
    d->f04 = src->f04; d->f08 = src->f08; d->f0C = src->f0C; d->f10 = src->f10;
    d->f14 = src->f14; d->f18 = src->f18; d->f1C = src->f1C; d->f20 = src->f20;
    d->vtable = nMSGLIB_cCharActionMsg_vtable;
    d->type = src->type; d->kind = src->kind;
    d->vtable = nMSGLIB_cCharActionMsg_ObjectId_AnimName_Scalar_Bool_vtable;
    d->id = src->id;
    {
        int n = 3; void* s = &src->key; void* dd = &d->key; __int128 q;
        asm {
            .set noreorder
        lp:
            lq q, 0(s)
            addiu dd, dd, 0x10
            addi n, n, -1
            addiu s, s, 0x10
            bgtz n, lp
            sq q, -0x10(dd)
            .set reorder
        }
    }
    d->val = src->val;
    d->flag = src->flag;
}
static inline int FindAnchor_L(Act_L_0018D2C0* actor, Name_L* key)
{
    It_L it;
    It_L end;
    Lib_L* lib = (Lib_L*)actor->sys.lib;
    cAssocArray_cString16N_3_int_Find(&it, &lib->tree, key);
    cAssocArray_cString16N_3_int_End(&end, &lib->tree);
    return cAssocArray_cString16N_3_int_ConstIterator_opNe(&it, &end) ? *cAssocArray_cString16N_3_int_ConstIterator_opMul(&it) : 0;
}

static inline void NodeMtx_L(Mtx_L* mt, Node_L* nd) { Mtx_L t; cNode_GetNodeMatrix(&t, nd); Q4(mt, &t); }
static inline void Inst2_L(Act_L_0018D2C0* a, Sel_L_0018D2C0* sel, Rate_L* r) { Install_L(a, sel, r); }
static inline void BlkA_L(Act_L_0018D2C0* actor, Name_L* name, int id0, int id1, float speed)
{
    Sel_L_0018D2C0* ps;
    Rate_L r;
    X_L x;
    Range_L rg;
    X_L* px;
    XInit_L(&x);
    { X_L* q = Set5P_L(&x, id0, id1, 0x68, 0x69, 0x6A, actor);
    RangeInitY_L(&rg, 0.5f, 0.0f, 1.0f);
    px = cSkaAnimCheckpoints_ScheduleEvent(q, &rg, 0x67, actor); }
    {
        Sel_L_0018D2C0 sel;
        ps = &sel;
        ps->mode = 0;
        cString16N_3_ctor_cString16NR(ps->sub, name);
        ps->f48 = 1;
        cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(&ps->x, px);
        ps->f98 = speed;
        ps->f9C = 0;
        RateDef_L(&r);
        Inst2_L(actor, &sel, &r);
        XDtorN_L((X_L*)((char*)&sel + 0x4C));
    }
    XDtor_L(&x);
}
static inline void BlkB_L(Act_L_0018D2C0* actor, int anchor, int id0, int id1, float speed)
{
    Sel_L_0018D2C0* ps;
    Rate_L r;
    X_L x;
    Range_L rg;
    X_L* px;
    XInit_L(&x);
    { X_L* q = Set5P_L(&x, id0, id1, 0x68, 0x69, 0x6A, actor);
    RangeInitY_L(&rg, 0.5f, 0.0f, 1.0f);
    px = cSkaAnimCheckpoints_ScheduleEvent(q, &rg, 0x67, actor); }
    {
        Sel_L_0018D2C0 sel;
        ps = &sel;
        ps->mode = 1;
        cString16N_3_ctor_void(ps->sub);
        ps->f40 = anchor;
        ps->f48 = 1;
        cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR(&ps->x, px);
        ps->f98 = speed;
        ps->f9C = 0;
        RateDef_L(&r);
        Inst2_L(actor, &sel, &r);
        XDtorN_L((X_L*)((char*)&sel + 0x4C));
    }
    XDtor_L(&x);
}
static inline void BlkC_L(Act_L_0018D2C0* actor)
{
    Rate_L r;
    X_L x;
    XInit_L(&x);
    {
        Sel_L_0018D2C0 sel;
        Sel_L_0018D2C0* ps = &sel;
        SelAuto_L(ps, actor->f326C, &x);
        ps->f98 = -1.0f;
        ps->f9C = 0;
        RateDef_L(&r);
        Inst2_L(actor, &sel, &r);
        XDtorN_L((X_L*)((char*)&sel + 0x4C));
    }
    XDtor_L(&x);
}
static inline void SendMsg4_L(Obj_L* obj, Act_L_0018D2C0* actor)
{
    Msg4_L m;
    Msg4_L* p = &m;
    cMessage_ctor_cMessageNameR(p, nMSGLIB_cCharEventMsg_mName);
    p->vtable = D_004DA950;
    p->f24 = 0xD;
    p->f28 = -1;
    p->f2C = actor;
    { int one = 1; m.f20 = one; QueueMessage_cMessageR_cSystemP_int(&m, obj, one); }
    m.vtable = D_004DA950;
    cMessage_dtor(&m, 0);
}
static inline void Mot_L_0018D2C0(Sys_L_0018D2C0* sys, Anm_L* m, int mode, Rate_L* r, X_L* px)
{
    Ev_L_0018D2C0 e1;
    Ev_L_0018D2C0 e2;
    Y_L y;
    void* ctl;
    cSkaAnimEndedMessage_ctor_void(&e1);
    cSkaAnimEndedMessage_ctor_void(&e2);
    ctl = cSkaSystem_GetRequestStream(sys);
    nSka_GetPlaybackGroupId(&y, m);
    cSkaRequestStream_AddRequest(ctl, m, mode, r, &y, &e1, &e2, px, -1.0f, 0.0f);
    cSkaAnimEndedMessage_dtor(&e2, -1);
    cSkaAnimEndedMessage_dtor(&e1, -1);
}
static inline void Mot2_L_0018D2C0(Sys_L_0018D2C0* sys, Anm_L* m, int mode, Rate_L* r, X_L* px) { if (m) Mot_L_0018D2C0(sys, m, mode, r, px); }
static inline void DP_L(Act_L_0018D2C0* a, Name_L* n, int mode, int i0, int i1, int i3, int i5, int i6)
{
    Rate_L r;    X_L x;    X_L* px;    Sys_L_0018D2C0* sys;    Anm_L* m;
    XInit_L(&x);
    { unsigned char k = 1; px = XSetR_L(XSetR_L(XSetR_L(XSetR_L(XSetQR_L(&x, 0, i0, a, k), 1, i1, a, k), 3, i3, a, k), 5, i5, a, k), 6, i6, a, k); }
    RateDef_L(&r);
    sys = &a->sys;
    m = cSkaAnimationSet_GetNode_cString16NR(sys->lib, n);
    Mot2_L_0018D2C0(sys, m, mode, &r, px);
    XDtor_L(&x);
}
static inline X_L* XSetQL_L(X_L* x, int i, int id, void* a, unsigned char k) { Pair_L* pp = &x->pairs[i]; x->kind = k; PairSet_L(pp, id, a); return x; }
static inline void DP3_L(Act_L_0018D2C0* a, Name_L* n, unsigned char k, int mode, int i0, int i1, int i3, int i5, int i6)
{
    Rate_L r;    X_L x;    X_L* px;    Sys_L_0018D2C0* sys;    Anm_L* m;
    XInit_L(&x);
    { px = XSetR_L(XSetR_L(XSetR_L(XSetR_L(XSetQR_L(&x, 0, i0, a, k), 1, i1, a, k), 3, i3, a, k), 5, i5, a, k), 6, i6, a, k); }
    RateDef_L(&r);
    sys = &a->sys;
    m = cSkaAnimationSet_GetNode_cString16NR(sys->lib, n);
    Mot2_L_0018D2C0(sys, m, mode, &r, px);
    XDtor_L(&x);
}static inline void B2_L(Act_L_0018D2C0* actor)
{
    Name_L nm;
    Rate_L r;
    X_L x;
    X_L* px;
    Sys_L_0018D2C0* sys;
    Anm_L* m;
    XInit_L(&x);
    sys = &actor->sys;
    RateDef_L(&r);
    { px = XSetR_L(XSetR_L(XSetR_L(XSetR_L(XSetQR_L(&x, 0, 0x14, actor, 1), 1, 0x15, actor, 1), 3, 0x16, actor, 1), 5, 0x17, actor, 1), 6, 0x18, actor, 1); }
    NAME_COPY3(nm.c, D_0049DD30)
    m = cSkaAnimationSet_GetNode_cString16NR(sys->lib, &nm);
    Mot2_L_0018D2C0(sys, m, 0, &r, px);
    XDtor_L(&x);
}
static inline void B3_L(Act_L_0018D2C0* actor)
{
    Rate_L r;    X_L x;    X_L* px;    Sys_L_0018D2C0* sys;    Anm_L* m;
    XInit_L(&x);
    { px = XSetR_L(XSetR_L(XSetR_L(XSetQR_L(&x, 0, 0x19, actor, 1), 3, 0x1A, actor, 1), 5, 0x1B, actor, 1), 6, 0x1C, actor, 1); }
    RateDef_L(&r);
    sys = &actor->sys;
    m = cSkaAnimationSet_GetNode_cString16NR(sys->lib, &D_0049D260);
    Mot2_L_0018D2C0(sys, m, 0, &r, px);
    XDtor_L(&x);
}
static inline void* YOf_L(int* p) { return p + 1; }
static inline void AEvRun_L(Act_L_0018D2C0* actor, Rate_L* r, X_L* x, int* s2, Sys_L_0018D2C0* sys)
{
    AEv_L_0018D2C0 e1;
    AEv_L_0018D2C0 e2;
    { AEv_L_0018D2C0* p1 = &e1; AEvInit_L(p1); }
    { AEv_L_0018D2C0* p2 = &e2; AEvInit_L(p2); }
    cSkaRequestStream_AddRequest(&sys->anim, (void*)*s2, 0, r, YOf_L(s2), &e1, &e2, x, -1.0f, 0.0f);
    e2.vtable = ((char*)cSkaAnimEndedMessage_vtable);
    cMessage_dtor(&e2, 0);
    e1.vtable = ((char*)cSkaAnimEndedMessage_vtable);
    cMessage_dtor(&e1, 0);
}
static inline void B4_L(Act_L_0018D2C0* actor)
{
    Rate_L r;
    X_L x;
    int* s2;
    Sys_L_0018D2C0* sys;
    XInit_L(&x);
    RateDef_L(&r);
    s2 = (int*)actor->f326C;
    sys = &actor->sys;
    AEvRun_L(actor, &r, &x, s2, sys);
    XDtor_L(&x);
}
static inline void SP2_L(Plc_L* out, Act_L_0018D2C0* a, Name_L* n) { StartPlc_L(out, a, n); }
static inline void SP1_L(Plc_L* out, Act_L_0018D2C0* a, Name_L* n) { SP2_L(out, a, n); }
static inline void DP31_L(Act_L_0018D2C0* a, Name_L* n, int id)
{
    Rate_L r;    X_L x;    X_L* px;    Sys_L_0018D2C0* sys;    Anm_L* m;
    XInit_L(&x);
    { unsigned char k = 1; px = XSetR_L(XSetR_L(XSetR_L(XSetR_L(XSetQR_L(&x, 0, id, a, k), 1, 0x6D, a, k), 3, 0x6E, a, k), 5, 0x6F, a, k), 6, 0x70, a, k); }
    RateDef_L(&r);
    sys = &a->sys;
    m = cSkaAnimationSet_GetNode_cString16NR(sys->lib, n);
    Mot2_L_0018D2C0(sys, m, 1, &r, px);
    XDtor_L(&x);
}
static inline void DP31b_L(Act_L_0018D2C0* a, Name_L* n, int id)
{
    Rate_L r;    X_L x;    X_L* px;    Sys_L_0018D2C0* sys;    Anm_L* m;
    XInit_L(&x);
    { unsigned char k = 1; px = XSetR_L(XSetR_L(XSetR_L(XSetR_L(XSetQR_L(&x, 0, id, a, k), 1, 0x6D, a, k), 3, 0x6E, a, k), 5, 0x6F, a, k), 6, 0x70, a, k); }
    RateDef_L(&r);
    sys = &a->sys;
    m = cSkaAnimationSet_GetNode_cString16NR(sys->lib, n);
    if (m) {
        Ev_L_0018D2C0 e1;
        Ev_L_0018D2C0 e2;
        Y_L y;
        void* ctl;
        cSkaAnimEndedMessage_ctor_void(&e1);
        cSkaAnimEndedMessage_ctor_void(&e2);
        ctl = cSkaSystem_GetRequestStream(sys);
        nSka_GetPlaybackGroupId(&y, m);
        cSkaRequestStream_AddRequest(ctl, m, 1, &r, &y, &e1, &e2, px, -1.0f, 0.0f);
        cSkaAnimEndedMessage_dtor(&e2, -1);
        cSkaAnimEndedMessage_dtor(&e1, -1);
    }
    XDtor_L(&x);
}
static inline void Mot1_L(Sys_L_0018D2C0* sys, Anm_L* m, Rate_L* r, X_L* px)
{
    Ev_L_0018D2C0 e1;
    Ev_L_0018D2C0 e2;
    Y_L y;
    void* ctl;
    cSkaAnimEndedMessage_ctor_void(&e1);
    cSkaAnimEndedMessage_ctor_void(&e2);
    ctl = cSkaSystem_GetRequestStream(sys);
    nSka_GetPlaybackGroupId(&y, m);
    cSkaRequestStream_AddRequest(ctl, m, 1, r, &y, &e1, &e2, px, -1.0f, 0.0f);
    cSkaAnimEndedMessage_dtor(&e2, -1);
    cSkaAnimEndedMessage_dtor(&e1, -1);
}
static inline void DP31c_L(Act_L_0018D2C0* a, Name_L* n, int id)
{
    Rate_L r;    X_L x;    X_L* px;    Sys_L_0018D2C0* sys;    Anm_L* m;
    XInit_L(&x);
    { unsigned char k = 1; px = XSetR_L(XSetR_L(XSetR_L(XSetR_L(XSetQR_L(&x, 0, id, a, k), 1, 0x6D, a, k), 3, 0x6E, a, k), 5, 0x6F, a, k), 6, 0x70, a, k); }
    RateDef_L(&r);
    sys = &a->sys;
    m = cSkaAnimationSet_GetNode_cString16NR(sys->lib, n);
    if (m) Mot_L_0018D2C0(sys, m, 1, &r, px);
    XDtor_L(&x);
}
static inline void DP31d_L(Act_L_0018D2C0* a, Name_L* n, int id)
{
    Rate_L r;    X_L x;    X_L* px;    Sys_L_0018D2C0* sys;    Anm_L* m;
    XInit_L(&x);
    { unsigned char k = 1; px = XSetR_L(XSetR_L(XSetR_L(XSetR_L(XSetQR_L(&x, 0, id, a, k), 1, 0x6D, a, k), 3, 0x6E, a, k), 5, 0x6F, a, k), 6, 0x70, a, k); }
    RateDef_L(&r);
    sys = &a->sys;
    m = cSkaAnimationSet_GetNode_cString16NR(sys->lib, n);
    if (m) Mot1_L(sys, m, &r, px);
    XDtor_L(&x);
}

#if REGION_PAL || REGION_KOR
/* PAL: one scripted action is dropped (level BELARUS2, actor 0x9080F, animation "stone_slashed_with_knife"
 * while object 0x9080E is a human with byte 0x33A5 set). */
extern "C" {
extern char* D_pal_004F1C7C; /* gGameSystem.mFrontEnd */
extern char D_pal_004A4DD0[]; /* "BELARUS2" */
extern char D_pal_004A4DE0[]; /* "stone_slashed_with_knife" */
extern int D_pal_004A41B0[]; /* human actor class key */
int strcmp(const char*, const char*);
}
/* cObjectId as a class: the named id object lives on the stack and is compared through operator== */
struct Id_L { int id; Id_L(int i) { id = i; } };
static inline bool operator==(const Id_L& a, const Id_L& b) { return a.id == b.id; }
#endif
#pragma push
#pragma opt_common_subs on
#pragma opt_propagation off
#pragma opt_dead_assignments off
#pragma opt_unroll_loops off
extern "C" void Actor_HandleObjectAction(Act_L_0018D2C0* actor, Msg_L* msg)
{
    int type = msg->type;
    Obj_L* obj;
    Obj_L* s6;
    Mtx_L* pm;
    unsigned char ok;
    unsigned char ok2;
    int dummy;
    if ((type == 0x25 || type == 0x26 || type == 0x27) && msg->kind == 0xA) {
        MsgA_L c;
        Msg3C_L m;
        int anchor;
        { MsgA_L* pc = &c; CopyA_L(pc, (MsgA_L*)msg); }
#if REGION_PAL || REGION_KOR
        {
            Id_L idA(0x9080F);
            if (*(Id_L*)((char*)actor + 0xC) == idA && !strcmp(D_pal_004F1C7C + 0x188, D_pal_004A4DD0) && !strcmp(c.key.c, D_pal_004A4DE0)) {
                int idB = 0x9080E;
                Obj_L* o = nGobjManager_LookupGOBJ_cObjectIdR(&idB);
                if (o) {
                    int* k = D_pal_004A41B0; int t = k[0];
                    if (*(int*)((char*)o + 0x4C) == t && *((unsigned char*)o + 0x33A5)) {
                        c.vtable = nMSGLIB_cCharActionMsg_vtable;
                        cMessage_dtor(&c, 0);
                        return;
                    }
                }
            }
        }
#endif
        anchor = IsEmpty_L(&c.key) ? -1 : FindAnchor_L(actor, &c.key);
        {
            Msg3C_L* p = &m;
            int* idp;
            unsigned char flag = c.flag;
            float val = c.val;
            signed char t = (signed char)c.type;
            idp = &c.id;
            cMessage_ctor_cMessageNameR(p, nMSGLIB_cCharActionMsg_mName);
            p->vtable = nMSGLIB_cCharActionMsg_vtable;
            p->type = t;
            p->kind = 7;
            p->vtable = nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable;
            p->id = *idp;
            p->anchor = anchor;
            p->val = val;
            p->flag = flag;
        }
        m.f20 = 5;
        m.f1C = 0x40;
        QueueMessage_cMessageR_cSystemP_int(&m, actor, 1);
        m.vtable = nMSGLIB_cCharActionMsg_vtable;
        cMessage_dtor(&m, 0);
        c.vtable = nMSGLIB_cCharActionMsg_vtable;
        cMessage_dtor(&c, 0);
        return;
    }
    ok2 = Ready_L(actor);
    switch (type) {
    case 0x25: case 0x26: case 0x27: dummy = 1; break;
    case 0x31: case 0x34: case 0x35: dummy = 2; break;
    case 0x33: case 0x37: case 0x38: dummy = 3; break;
    }
    obj = 0;
    {
        unsigned char k = msg->kind;
        if (k == 5) {
            obj = nGobjManager_LookupGOBJ_cObjectIdR(&msg->id);
        } else if (k == 7) {
            { int* idp = &msg->id; if (*idp != -1) obj = nGobjManager_LookupGOBJ_cObjectIdR(idp); else obj = 0; }
        }
    }
    if (ok2) {
        Mtx_L mt;
        pm = 0;
        s6 = 0;
        if (obj) {
            Node_L* nd = obj->node;
            s6 = obj;
            if (nd) {
                if (nd) {
                    NodeMtx_L(&mt, nd);
                    pm = &mt;
                } else {
                    Xf_L* xf = nd->xf;
                    if (xf->b50) xf->Update();
                    Q4s(&mt, &xf->m);
                    pm = &mt;
                }
            }
        }
        switch (type) {
        case 0x25: case 0x26: case 0x27: {
            Name_L name;
            int anchor;
            float speed;
            int id0;
            int id1;
            unsigned char hold;
            Anm_L* anim;
            int* key;
            Prio_L(actor->prio, 0x14, 1);
            anchor = -1;
            QZero_L_0018D2C0(&name);
            speed = -1.0f;
            id0 = 0;
            id1 = 0;
            hold = 0;
            if (msg->kind == 7) {
                Msg3C_L c;
                { Msg3C_L* pc = &c; Copy3C_L(pc, (Msg3C_L*)msg); }
                anchor = c.anchor;
                speed = (int)c.val;
                hold = c.flag != 0;
                c.vtable = nMSGLIB_cCharActionMsg_vtable;
                cMessage_dtor(&c, 0);
            }
            if (hold) actor->f324C |= 1;
            else actor->f324C &= ~1;
            if (anchor == -1) {
                switch (msg->type) {
                case 0x25: case 0x26: NameAssign_L(&name, D_0049DC30); break;
                case 0x27: NameAssign_L(&name, D_0049DC50); break;
                }
            }
            if (anchor != -1) {
                anim = cSkaAnimationSet_GetNode_int(actor->sys.lib, anchor);
                anim = cSkaNode_CheckType(anim, 0) ? anim : 0;
            } else {
                anim = cSkaAnimationSet_GetNode_cString16NR(actor->sys.lib, &name);
                anim = cSkaNode_CheckType(anim, 0) ? anim : 0;
            }
            key = anim ? (int*)(anim->f24 + 0x24) : &D_0049D048;
            if (*key == D_0049D040) {
                if (pm) cHuman_TeleportAndResetPhysics(actor, pm);
                id0 = 0x63;
                id1 = 0x65;
            } else if (*key == D_0049D048) {
                if (pm) {
                    Plc_L p;
                    SetRootM_L(actor->r3294, pm);
                    id0 = 0x63;
                    id1 = 0x66;
                } else {
                    SetRoot_L(actor->r3294, cSkaAnimAnchor_GetTransform(actor->r3290));
                    id0 = 0x64;
                    id1 = 0x65;
                }
            }
            if (anchor == -1) BlkA_L(actor, &name, id0, id1, speed);
            else BlkB_L(actor, anchor, id0, id1, speed);
            BlkC_L(actor);
            break;
        }
        case 0x31: case 0x35: {
            Name_L* n1;
            Name_L* n2;
            int id;
            STATIC_NAME(D_004EEF90, D_0049D1A0, D_0049DC70)
            STATIC_NAME(D_004EEF98, D_0049D1D0, D_0049DC90)
            STATIC_NAME(D_004EEFA0, D_0049D200, D_0049DCB0)
            STATIC_NAME(D_004EEFA8, D_0049D230, D_0049DCD0)
            n1 = 0;
            n2 = 0;
            id = 0;
            switch (type) {
            case 0x31: n1 = &D_0049D1A0; n2 = &D_0049D200; id = 0x6B; break;
            case 0x35: n1 = &D_0049D1D0; n2 = &D_0049D230; id = 0x6C; break;
            }
            if (n1 && n2) {
                DP3_L(actor, n1, 1, 1, id, 0x6D, 0x6E, 0x6F, 0x70);
                if (pm) {
                    Plc_L a;
                    Plc_L b;
                    Plc_L p;
                    SP1_L(&a, actor, n1);
                    SP1_L(&b, actor, n2);
                    SetRootM_L(actor->r3294, pm);
                    if (actor->s3310) PSetBit_L(actor->s3310, 5);
                }
            }
            break;
        }
        case 0x33: case 0x37: {
            Name_L* n;
            STATIC_NAME(D_004EEFB0, D_0049D260, D_0049DCF0)
            STATIC_NAME(D_004EEFB8, D_0049D290, D_0049DCB0)
            STATIC_NAME(D_004EEFC0, D_0049D2C0, D_0049DD00)
            n = type == 0x33 ? &D_0049D290 : &D_0049D2C0;
            DP_L(actor, n, 1, 0x3D, 0x3E, 0x3F, 0x40, 0x41);
            B2_L(actor);
            B3_L(actor);
            if (pm) {
                Plc_L p;
                SetRootM_L(actor->r3294, pm);
            }
            break;
        }
        case 0x34: case 0x38: {
            Name_L* n;
            STATIC_NAME(D_004EEFC8, D_0049D2F0, D_0049DD50)
            STATIC_NAME(D_004EEFD0, D_0049D320, D_0049DCD0)
            n = type == 0x34 ? &D_0049D2F0 : &D_0049D320;
            DP_L(actor, n, 1, 0x3D, 0x42, 0x43, 0x44, 0x45);
            B4_L(actor);
            if (pm) {
                Plc_L p;
                SetRootM_L(actor->r3294, pm);
            }
            break;
        }
        }
        actor->f3474 = s6;
        if (s6) {
            void* p = s6->push;
            if (p) {
                unsigned char isP = 0;
                Ctl_L* c = actor->ctl;
                if (c && c->IsPlayer()) isP = 1;
                if (isP && actor->b14 && !actor->b326B) {
                    cGameSystem_PushCamera(gGameSystem, p);
                    actor->b326B = 1;
                }
            }
        }
    } else if (obj) {
        SendMsg4_L(obj, actor);
    }
}
#pragma pop
#undef D_004DFD80 /* merge_units */
#undef nMSGLIB_cCharActionMsg_vtable /* merge_units */
#undef nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable /* merge_units */
#undef cMessage_ctor_cMessageNameR /* merge_units */
#undef cAssocArray_cString16N_3_int_Find /* merge_units */
#undef cAssocArray_cString16N_3_int_End /* merge_units */
#undef cAssocArray_cString16N_3_int_ConstIterator_opNe /* merge_units */
#undef cAssocArray_cString16N_3_int_ConstIterator_opMul /* merge_units */
#undef cSkaAnimationSet_GetNode_int /* merge_units */
#undef cSkaAnimationSet_GetNode_cString16NR /* merge_units */
#undef cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace /* merge_units */
#undef cSkaSystem_GetAnimation /* merge_units */
#undef cSkaParams_Skeleton /* merge_units */
#undef cSkeleton_GetSkeletonData /* merge_units */
#undef cSkaAnim_GetFirstFrameRootTransform /* merge_units */
#undef cQuatVec_GetUnit /* merge_units */
#undef cArray_FixedSize_cSkaAnimEvent_7_ctor_void /* merge_units */
#undef cArray_cTimedEvent_ctor_void /* merge_units */
#undef cString16N_3_ctor_void /* merge_units */
#undef cSkaAnimCheckpoints_ctor_cSkaAnimCheckpointsR /* merge_units */
#undef cSkaPlaybackGroupId_ctor_int /* merge_units */
#undef cString16N_3_ctor_cString16NR /* merge_units */
#undef cSkaRequestStream_AnimationPacket_GetAnimationAndPlaybackGroupId /* merge_units */
#undef cSkaAnimEndedMessage_ctor_void /* merge_units */
#undef cSkaRequestStream_AnimationPacket_GetInstruction /* merge_units */
#undef cSkaRequestStream_AnimationPacket_GetAnimCheckpoints /* merge_units */
#undef cSkaRequestStream_AnimationPacket_GetDuration /* merge_units */
#undef GetFloat9C_18A2C0 /* merge_units */
#undef cSkaAnimEvent_dtor /* merge_units */
#undef cSkaAnimCheckpoints_ScheduleEvent /* merge_units */
#undef cSkaSystem_GetRequestStream /* merge_units */
#undef nSka_GetPlaybackGroupId /* merge_units */
static inline void merge_flush_func_0018D2C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018D2C0 */

/* merge_units: begin func_0018FF80 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "vtable2_base_dtor.h"
#pragma pop

#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cCharActionMsg_ObjectId_Int_Scalar_Bool_dtor, nMSGLIB_cCharActionMsg_ObjectId_Int_Scalar_Bool_vtable, nMSGLIB_cCharActionMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_0018FF80(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018FF80 */

/* merge_units: begin func_0018FFF0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Two-level destructor: restore vtables, run base destructor, optionally delete. */
DEFINE_VTABLE2_BASE_DTOR(cCharActionMsg_ObjectId_AnimName_Scalar_Bool_dtor, nMSGLIB_cCharActionMsg_ObjectId_AnimName_Scalar_Bool_vtable, nMSGLIB_cCharActionMsg_vtable, cMessage_dtor)
static inline void merge_flush_func_0018FFF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0018FFF0 */

/* merge_units: begin func_00190060 */
#pragma push /* merge_units */
#pragma cplusplus on
#pragma always_inline on
#pragma inline_depth(8)
static inline void Cp_U(void* d, const void* s) { __int128 t; asm { lq t, 0(s); sq t, 0(d) } }
struct V_U {
    float x, y, z, w;
    V_U() {}
    V_U(const V_U& o) { __int128 t; __asm__ volatile("lq %0, 0(%1)" : "=r"(t) : "r"(&o)); asm { sq t, 0(this) } }
    V_U& SetI() { V_U* p = this; asm { sqc2 vf0, 0(p) } return *this; }
} __attribute__((aligned(16)));
struct QV_U {
    V_U rot;
    V_U trans;
};
extern "C" {
extern signed char D_004E1D80;
extern QV_U D_00497F00;
}
static inline V_U QIdent_U(void) { return V_U().SetI(); }
static inline V_U V0001_U(void) { V_U r; V_U* pr = &r; asm { sqc2 vf0, 0(pr) } return *pr; }
static inline void QVInit_U(QV_U* p, const V_U& q, const V_U& t) { Cp_U(&p->rot, &q); Cp_U(&p->trans, &t); }
#pragma opt_common_subs off
extern "C" QV_U cQuatVec_GetUnit(void)
{
    if (!D_004E1D80) {
        QVInit_U(&D_00497F00, QIdent_U(), V0001_U());
        D_004E1D80 = 1;
    }
    return D_00497F00;
}
static inline void merge_flush_func_00190060(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190060 */

/* merge_units: begin func_00190100 */
#pragma push /* merge_units */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct Plc { V4 rot; V4 pos; } Plc;
static inline V4 QMul_(V4* a, V4* b) {
    V4 r; V4* p = &r;
    asm {
        lqc2 vf1, 0x0(b)
        lqc2 vf2, 0x0(a)
        vmul.xyzw vf3, vf1, vf2
        vopmula.xyz ACC, vf1, vf2
        vmaddaw.xyz ACC, vf1, vf2w
        vmaddaw.xyz ACC, vf2, vf1w
        vopmsub.xyz vf4, vf2, vf1
        vsubaz.w ACC, vf3, vf3z
        vmsubay.w ACC, vf0, vf3y
        vmsubx.w vf4, vf0, vf3x
        sqc2 vf4, 0x0(p)
    }
    return r;
}
static inline void QRot_(V4* v, V4* q) {
    asm {
        lqc2 vf1, 0x0(v)
        vmove.w vf6, vf1
        vmr32.w vf1, vf0
        lqc2 vf2, 0x0(q)
        vmove.w vf3, vf2
        vsub.xyz vf3, vf0, vf2
        vmul.xyzw vf4, vf2, vf1
        vopmula.xyz ACC, vf2, vf1
        vmaddaw.xyz ACC, vf1, vf2w
        vopmsub.xyz vf5, vf1, vf2
        vsubaz.w ACC, vf4, vf4z
        vmsubay.w ACC, vf0, vf4y
        vmsubx.w vf5, vf0, vf4x
        vopmula.xyz ACC, vf5, vf3
        vmaddaw.xyz ACC, vf5, vf3w
        vmaddaw.xyz ACC, vf3, vf5w
        vopmsub.xyz vf6, vf3, vf5
        sqc2 vf6, 0x0(v)
    }
}
static inline void VAdd3_(V4* s, V4* d) {
    asm {
        lqc2 vf1, 0x0(d)
        lqc2 vf2, 0x0(s)
        vadd.xyz vf1, vf1, vf2
        sqc2 vf1, 0x0(d)
    }
}
#pragma push
#pragma peephole off
#pragma opt_propagation off
#pragma opt_common_subs off
Plc* cQuatVec_Transform(Plc* a, Plc* b) {
    V4* v;
    { V4 t; V4* tp; t = QMul_(&a->rot, &b->rot); tp = &t; a->rot = *tp; }
    v = &a->pos;
    QRot_(v, &b->rot);
    VAdd3_(&b->pos, &a->pos);
    return a;
}
#pragma pop
static inline void merge_flush_func_00190100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190100 */

/* merge_units: begin func_001901C0 */
#pragma push /* merge_units */
/* cSkaAnim_GetFirstFrameRootTransform: placement (rotation, position) at the start of a clip - the clip's stored
   start placement for a full forward clip, otherwise the root sample at the clip's start time. */
#pragma cplusplus on

/* 16-byte vector; copies are lq/sq quad moves (no C equivalent) */
struct V {
    float x, y, z, w;
    V() {}
    V(const V& o) { V* pd = this; const V* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
    void Set(const V& o) { const V* ps = &o; V* pd = this; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
    V& operator=(const V& o) { const V* ps = &o; V* pd = this; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
} __attribute__((aligned(16)));

struct Placement {
    V q;
    V p;
    Placement(const V& a, const V& b) : q(a), p(b) {}
};

struct ClipData {
    char pad[0x30];
    Placement start;
};

struct Clip {
    char pad[0x24];
    ClipData* d;
    unsigned char reverse;
    float from;
    float to;
    float pos;
};

struct Sample;
#if 0 /* merge_units */
extern "C" Sample* cSkaAnimDataSample_ctor_cSkaAnimDataSampleR(Sample* d, Sample* s);
#endif /* merge_units */
struct Sample_00190700; /* merge_units */
extern "C" Sample_00190700* cSkaAnimDataSample_ctor_cSkaAnimDataSampleR(Sample_00190700* d, const Sample_00190700* s); /* merge_units */
namespace mu_func_001901C0 { extern "C" Sample* cSkaAnimDataSample_ctor_cSkaAnimDataSampleR(Sample* d, Sample* s); } /* merge_units */
#define cSkaAnimDataSample_ctor_cSkaAnimDataSampleR mu_func_001901C0::cSkaAnimDataSample_ctor_cSkaAnimDataSampleR /* merge_units */


struct Sample {
    Sample() {}
    Sample(const Sample& o) { cSkaAnimDataSample_ctor_cSkaAnimDataSampleR(this, (Sample*)&o); }
    signed char active;
    V v10;
    V v20;
    V v30;
    V v40;
};

struct Cursor;
extern "C" {
#if 0 /* merge_units */
ClipData** cPointer_cSkaAnimData_ctor(Cursor* c, ClipData* d);
#endif /* merge_units */
int* cPointer_cSkaAnimData_ctor(int* self, int value); /* merge_units */
namespace mu_func_001901C0 { extern "C" ClipData** cPointer_cSkaAnimData_ctor(Cursor* c, ClipData* d); } /* merge_units */
#define cPointer_cSkaAnimData_ctor mu_func_001901C0::cPointer_cSkaAnimData_ctor /* merge_units */


#if 0 /* merge_units */
ClipData* cPointer_cSkaAnimData_opArrow(Cursor* c);
#endif /* merge_units */
int cPointer_cSkaAnimData_opArrow(char* self); /* merge_units */
namespace mu_func_001901C0 { extern "C" ClipData* cPointer_cSkaAnimData_opArrow(Cursor* c); } /* merge_units */
#define cPointer_cSkaAnimData_opArrow mu_func_001901C0::cPointer_cSkaAnimData_opArrow /* merge_units */


#if 0 /* merge_units */
int cSkaAnimData_GetFrameCount(ClipData* d);
#endif /* merge_units */
int cSkaAnimData_GetFrameCount(char* self); /* merge_units */
namespace mu_func_001901C0 { extern "C" int cSkaAnimData_GetFrameCount(ClipData* d); } /* merge_units */
#define cSkaAnimData_GetFrameCount mu_func_001901C0::cSkaAnimData_GetFrameCount /* merge_units */


#if 0 /* merge_units */
float cSkaAnimData_GetDuration(ClipData* d);
#endif /* merge_units */
struct ScaledCount; /* merge_units */
float cSkaAnimData_GetDuration(ScaledCount* self); /* merge_units */
namespace mu_func_001901C0 { extern "C" float cSkaAnimData_GetDuration(ClipData* d); } /* merge_units */
#define cSkaAnimData_GetDuration mu_func_001901C0::cSkaAnimData_GetDuration /* merge_units */


#if 0 /* merge_units */
void cSkaAnimDataIterator_GotoStartAnimFrame(Cursor* c);
#endif /* merge_units */
struct ClipCursor_00190C70; /* merge_units */
void cSkaAnimDataIterator_GotoStartAnimFrame(ClipCursor_00190C70* c); /* merge_units */
namespace mu_func_001901C0 { extern "C" void cSkaAnimDataIterator_GotoStartAnimFrame(Cursor* c); } /* merge_units */
#define cSkaAnimDataIterator_GotoStartAnimFrame mu_func_001901C0::cSkaAnimDataIterator_GotoStartAnimFrame /* merge_units */


}
struct Cursor {
    Cursor(ClipData* dd, int* o) {
        Cursor* c = this;
        cPointer_cSkaAnimData_ctor(c, dd);
        c->out = o;
        c->speed = 0.0f;
        c->t = 0;
        c->i = 0;
        c->frac = 0;
        c->a = 0;
        c->b = 0;
        c->done = 0;
        c->speed = cSkaAnimData_GetFrameCount(cPointer_cSkaAnimData_opArrow(c)) / cSkaAnimData_GetDuration(cPointer_cSkaAnimData_opArrow(c));
        cSkaAnimDataIterator_GotoStartAnimFrame(c);
    }
    ClipData* d;
    int* out;
    float speed;
    float t;
    unsigned int i;
    float frac;
    float* a;
    float* b;
    unsigned char done;
};

extern "C" {
#if 0 /* merge_units */
void cSkaAnimDataIterator_GotoAnimFrame(Cursor* c, float t);
#endif /* merge_units */
struct ClipCursor; /* merge_units */
void cSkaAnimDataIterator_GotoAnimFrame(ClipCursor* c, float t); /* merge_units */
namespace mu_func_001901C0 { extern "C" void cSkaAnimDataIterator_GotoAnimFrame(Cursor* c, float t); } /* merge_units */
#define cSkaAnimDataIterator_GotoAnimFrame mu_func_001901C0::cSkaAnimDataIterator_GotoAnimFrame /* merge_units */


#if 0 /* merge_units */
Sample* cSkaAnimDataSample_ctor_void(Sample* s);
#endif /* merge_units */
struct S; /* merge_units */
S* cSkaAnimDataSample_ctor_void(S* p); /* merge_units */
namespace mu_func_001901C0 { extern "C" Sample* cSkaAnimDataSample_ctor_void(Sample* s); } /* merge_units */
#define cSkaAnimDataSample_ctor_void mu_func_001901C0::cSkaAnimDataSample_ctor_void /* merge_units */


#if 0 /* merge_units */
signed char* cSkaAnimDataSample_IsEndOfData(Sample* s);
#endif /* merge_units */
void* cSkaAnimDataSample_IsEndOfData(void* self); /* merge_units */
namespace mu_func_001901C0 { extern "C" signed char* cSkaAnimDataSample_IsEndOfData(Sample* s); } /* merge_units */
#define cSkaAnimDataSample_IsEndOfData mu_func_001901C0::cSkaAnimDataSample_IsEndOfData /* merge_units */


#if 0 /* merge_units */
unsigned int cSkeletonData_GetBoneCount(int* out);
#endif /* merge_units */
int cSkeletonData_GetBoneCount(char* self); /* merge_units */
namespace mu_func_001901C0 { extern "C" unsigned int cSkeletonData_GetBoneCount(int* out); } /* merge_units */
#define cSkeletonData_GetBoneCount mu_func_001901C0::cSkeletonData_GetBoneCount /* merge_units */


#if 0 /* merge_units */
char* cSkeletonData_GetBoneData(int* out, int i);
#endif /* merge_units */
char* cSkeletonData_GetBoneData(char* base, int i); /* merge_units */
namespace mu_func_001901C0 { extern "C" char* cSkeletonData_GetBoneData(int* out, int i); } /* merge_units */
#define cSkeletonData_GetBoneData mu_func_001901C0::cSkeletonData_GetBoneData /* merge_units */


#if 0 /* merge_units */
int cSkaAnimData_BoneHasTranslation(ClipData* d, int i);
#endif /* merge_units */
struct BitObj; /* merge_units */
int cSkaAnimData_BoneHasTranslation(BitObj* self, int n); /* merge_units */
namespace mu_func_001901C0 { extern "C" int cSkaAnimData_BoneHasTranslation(ClipData* d, int i); } /* merge_units */
#define cSkaAnimData_BoneHasTranslation mu_func_001901C0::cSkaAnimData_BoneHasTranslation /* merge_units */


#if 0 /* merge_units */
int cSkaAnimData_RootHasDeltaTranslation(ClipData* d);
#endif /* merge_units */
int cSkaAnimData_RootHasDeltaTranslation(G14* s); /* merge_units */
namespace mu_func_001901C0 { extern "C" int cSkaAnimData_RootHasDeltaTranslation(ClipData* d); } /* merge_units */
#define cSkaAnimData_RootHasDeltaTranslation mu_func_001901C0::cSkaAnimData_RootHasDeltaTranslation /* merge_units */


#if 0 /* merge_units */
int cSkaAnimData_BoneHasRotation(ClipData* d, int i);
#endif /* merge_units */
struct FlagObj; /* merge_units */
int cSkaAnimData_BoneHasRotation(FlagObj* obj, int bit); /* merge_units */
namespace mu_func_001901C0 { extern "C" int cSkaAnimData_BoneHasRotation(ClipData* d, int i); } /* merge_units */
#define cSkaAnimData_BoneHasRotation mu_func_001901C0::cSkaAnimData_BoneHasRotation /* merge_units */


#if 0 /* merge_units */
int cSkaAnimData_RootHasDeltaRotation(ClipData* d);
#endif /* merge_units */
int cSkaAnimData_RootHasDeltaRotation(G18* s); /* merge_units */
namespace mu_func_001901C0 { extern "C" int cSkaAnimData_RootHasDeltaRotation(ClipData* d); } /* merge_units */
#define cSkaAnimData_RootHasDeltaRotation mu_func_001901C0::cSkaAnimData_RootHasDeltaRotation /* merge_units */


V* cVector_ctor_float_float_float_float(V* v, float x, float y, float z, float w);
#if 0 /* merge_units */
V* cSkaAnimDataSample_DeltaTranslation(Sample* s);
#endif /* merge_units */
void* cSkaAnimDataSample_DeltaTranslation(char* self); /* merge_units */
namespace mu_func_001901C0 { extern "C" V* cSkaAnimDataSample_DeltaTranslation(Sample* s); } /* merge_units */
#define cSkaAnimDataSample_DeltaTranslation mu_func_001901C0::cSkaAnimDataSample_DeltaTranslation /* merge_units */


#if 0 /* merge_units */
V* cSkaAnimDataSample_Translation(Sample* s);
#endif /* merge_units */
void* cSkaAnimDataSample_Translation(char* self); /* merge_units */
namespace mu_func_001901C0 { extern "C" V* cSkaAnimDataSample_Translation(Sample* s); } /* merge_units */
#define cSkaAnimDataSample_Translation mu_func_001901C0::cSkaAnimDataSample_Translation /* merge_units */


#if 0 /* merge_units */
V* cSkaAnimDataSample_DeltaRotation(Sample* s);
#endif /* merge_units */
void* cSkaAnimDataSample_DeltaRotation(char* self); /* merge_units */
namespace mu_func_001901C0 { extern "C" V* cSkaAnimDataSample_DeltaRotation(Sample* s); } /* merge_units */
#define cSkaAnimDataSample_DeltaRotation mu_func_001901C0::cSkaAnimDataSample_DeltaRotation /* merge_units */


#if 0 /* merge_units */
V* cSkaAnimDataSample_Rotation(Sample* s);
#endif /* merge_units */
void* cSkaAnimDataSample_Rotation(char* self); /* merge_units */
namespace mu_func_001901C0 { extern "C" V* cSkaAnimDataSample_Rotation(Sample* s); } /* merge_units */
#define cSkaAnimDataSample_Rotation mu_func_001901C0::cSkaAnimDataSample_Rotation /* merge_units */


#if 0 /* merge_units */
V LerpXYZ(V* a, V* b, float s);
#endif /* merge_units */
V4 LerpXYZ(V4* b, V4* c, float s); /* merge_units */
namespace mu_func_001901C0 { extern "C" V LerpXYZ(V* a, V* b, float s); } /* merge_units */
#define LerpXYZ mu_func_001901C0::LerpXYZ /* merge_units */


#if 0 /* merge_units */
V LerpAndNormalize(V* a, V* b, float s);
#endif /* merge_units */
V4 LerpAndNormalize(V4* b, V4* c, float s); /* merge_units */
namespace mu_func_001901C0 { extern "C" V LerpAndNormalize(V* a, V* b, float s); } /* merge_units */
#define LerpAndNormalize mu_func_001901C0::LerpAndNormalize /* merge_units */


void cVector_opAssign(V* d, const V& s);
#if 0 /* merge_units */
V* cAxisAngle_ctor_eCoordinateAxis_float(V* v, unsigned char axis, float w);
#endif /* merge_units */
struct V_190880; /* merge_units */
V_190880* cAxisAngle_ctor_eCoordinateAxis_float(V_190880* v, unsigned char axis, float w); /* merge_units */
namespace mu_func_001901C0 { extern "C" V* cAxisAngle_ctor_eCoordinateAxis_float(V* v, unsigned char axis, float w); } /* merge_units */
#define cAxisAngle_ctor_eCoordinateAxis_float mu_func_001901C0::cAxisAngle_ctor_eCoordinateAxis_float /* merge_units */


#if 0 /* merge_units */
V* cQuaternion_ctor_cAxisAngleR(V* q, V* axisAngle);
#endif /* merge_units */
struct Quat; /* merge_units */
Quat* cQuaternion_ctor_cAxisAngleR(Quat* q, Quat* axisAngle); /* merge_units */
namespace mu_func_001901C0 { extern "C" V* cQuaternion_ctor_cAxisAngleR(V* q, V* axisAngle); } /* merge_units */
#define cQuaternion_ctor_cAxisAngleR mu_func_001901C0::cQuaternion_ctor_cAxisAngleR /* merge_units */


V* cQuaternion_opAssign(V* d, const V& s);
#if 0 /* merge_units */
V* cQuaternion_ctor_floatP(V* d, float* s);
#endif /* merge_units */
Vec4* cQuaternion_ctor_floatP(Vec4* dst, Vec4* src); /* merge_units */
namespace mu_func_001901C0 { extern "C" V* cQuaternion_ctor_floatP(V* d, float* s); } /* merge_units */
#define cQuaternion_ctor_floatP mu_func_001901C0::cQuaternion_ctor_floatP /* merge_units */


static inline void SetApproach(V* dst, V* a, V* b, Cursor& c)
{
    cQuaternion_opAssign(dst, LerpAndNormalize(a, b, c.frac));
}

static inline void SetYaw(V* dst, float ang)
{
    V q;
    V axis;
    cQuaternion_opAssign(dst, *cQuaternion_ctor_cAxisAngleR(&q, cAxisAngle_ctor_eCoordinateAxis_float(&axis, 2, ang)));
}

/* sample position as a point (w = 1) */
static inline V& SamplePoint(const Sample& r, V& p)
{
    V* pp;
    const Sample* rr = &r; /* unused: reproduces retail's dead load of the sample address */
    p.Set(r.v10);
    pp = &p;
    pp->w = 1.0f;
    return *pp;
}

static inline Sample SampleNext(Cursor& cur)
{
    Sample s;
    cSkaAnimDataSample_ctor_void(&s);
    *cSkaAnimDataSample_IsEndOfData(&s) = 1;
    if (cur.i < cSkeletonData_GetBoneCount(cur.out)) {
        cSkeletonData_GetBoneData(cur.out, cur.i);
        if (cSkaAnimData_BoneHasTranslation(cPointer_cSkaAnimData_opArrow(&cur), cur.i)) {
            if (cur.i == 0 && cSkaAnimData_RootHasDeltaTranslation(cPointer_cSkaAnimData_opArrow(&cur))) {
                V a0, a1, b0, b1;
                cVector_ctor_float_float_float_float(&a0, cur.a[0], cur.a[1], 0.0f, 0.0f);
                cVector_ctor_float_float_float_float(&a1, 0.0f, 0.0f, cur.a[2], 0.0f);
                cVector_ctor_float_float_float_float(&b0, cur.b[0], cur.b[1], 0.0f, 0.0f);
                cVector_ctor_float_float_float_float(&b1, 0.0f, 0.0f, cur.b[2], 0.0f);
                cVector_opAssign(cSkaAnimDataSample_DeltaTranslation(&s), LerpXYZ(&a0, &b0, cur.frac));
                cVector_opAssign(cSkaAnimDataSample_Translation(&s), LerpXYZ(&a1, &b1, cur.frac));
            } else {
                V a, b;
                cVector_ctor_float_float_float_float(&a, cur.a[0], cur.a[1], cur.a[2], 0.0f);
                cVector_ctor_float_float_float_float(&b, cur.b[0], cur.b[1], cur.b[2], 0.0f);
                cVector_opAssign(cSkaAnimDataSample_Translation(&s), LerpXYZ(&a, &b, cur.frac));
            }
            cur.a += 4;
            cur.b += 4;
        }
        if (cSkaAnimData_BoneHasRotation(cPointer_cSkaAnimData_opArrow(&cur), cur.i)) {
            if (cur.i == 0 && cSkaAnimData_RootHasDeltaRotation(cPointer_cSkaAnimData_opArrow(&cur))) {
                float f = cur.frac;
                SetYaw(cSkaAnimDataSample_DeltaRotation(&s), (1.0f - f) * cur.a[0] + f * cur.b[0]);
                cur.a += 4;
                cur.b += 4;
            }
            {
                V qa, qb;
                cQuaternion_ctor_floatP(&qa, cur.a);
                cQuaternion_ctor_floatP(&qb, cur.b);
                SetApproach(cSkaAnimDataSample_Rotation(&s), &qa, &qb, cur);
                cur.a += 4;
                cur.b += 4;
            }
        }
        cur.i++;
        *cSkaAnimDataSample_IsEndOfData(&s) = 0;
    }
    return s;
}

int cSkaAnim_GetFirstFrameRootTransform(Placement* res_out, Clip* clip, int* out)
{
    int r; /* the early path returns without setting v0, as retail does */
    if (clip->pos == 0.0f) {
        bool full = false;
        if (clip->from == 0.0f && clip->to == 1.0f) {
            full = true;
        }
        if (full) {
            *res_out = clip->d->start;
            return r;
        }
    }
    Cursor cur(clip->d, out);
    float t = clip->pos;
    t = t != 0.0f ? t : (clip->reverse ? clip->to : clip->from);
    cSkaAnimDataIterator_GotoAnimFrame(&cur, t * cSkaAnimData_GetFrameCount(cPointer_cSkaAnimData_opArrow(&cur)));
    Sample res = SampleNext(cur);
    V ret;
    V p;
    {
        const V* pq = &res.v30;
        V* pb = &res_out->p;
        const V* pr = &ret;
        ret = SamplePoint(res, p);
        res_out->q = *pq;
        *pb = *pr;
    }
    r = 0;
    return r;
}
}
#undef cSkaAnimDataSample_ctor_cSkaAnimDataSampleR /* merge_units */
#undef cPointer_cSkaAnimData_ctor /* merge_units */
#undef cPointer_cSkaAnimData_opArrow /* merge_units */
#undef cSkaAnimData_GetFrameCount /* merge_units */
#undef cSkaAnimData_GetDuration /* merge_units */
#undef cSkaAnimDataIterator_GotoStartAnimFrame /* merge_units */
#undef cSkaAnimDataIterator_GotoAnimFrame /* merge_units */
#undef cSkaAnimDataSample_ctor_void /* merge_units */
#undef cSkaAnimDataSample_IsEndOfData /* merge_units */
#undef cSkeletonData_GetBoneCount /* merge_units */
#undef cSkeletonData_GetBoneData /* merge_units */
#undef cSkaAnimData_BoneHasTranslation /* merge_units */
#undef cSkaAnimData_RootHasDeltaTranslation /* merge_units */
#undef cSkaAnimData_BoneHasRotation /* merge_units */
#undef cSkaAnimData_RootHasDeltaRotation /* merge_units */
#undef cSkaAnimDataSample_DeltaTranslation /* merge_units */
#undef cSkaAnimDataSample_Translation /* merge_units */
#undef cSkaAnimDataSample_DeltaRotation /* merge_units */
#undef cSkaAnimDataSample_Rotation /* merge_units */
#undef LerpXYZ /* merge_units */
#undef LerpAndNormalize /* merge_units */
#undef cAxisAngle_ctor_eCoordinateAxis_float /* merge_units */
#undef cQuaternion_ctor_cAxisAngleR /* merge_units */
#undef cQuaternion_ctor_floatP /* merge_units */
static inline void merge_flush_func_001901C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001901C0 */

/* merge_units: begin func_001906B0 */
#pragma push /* merge_units */
#pragma push
#pragma cplusplus on
#include "trivial_dtor.h"
#pragma pop

#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cSkaAnimDataIterator_dtor)
static inline void merge_flush_func_001906B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001906B0 */

/* merge_units: begin func_00190700 */
#pragma push /* merge_units */
/* Animation sample assignment: implicit member-wise operator= (byte id + four lq/sq quad copies). */
#pragma cplusplus on
struct V_00190700 {
    float x, y, z, w;
    V_00190700() {}
    V_00190700& operator=(const V_00190700& o) { V_00190700* pd = this; const V_00190700* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
} __attribute__((aligned(16)));
struct Sample_00190700 {
    unsigned char id;
    V_00190700 v[4];
};
extern "C" Sample_00190700* cSkaAnimDataSample_ctor_cSkaAnimDataSampleR(Sample_00190700* d, const Sample_00190700* s)
{
    *d = *s; return d;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190700(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190700 */

/* merge_units: begin func_00190750 */
#pragma push /* merge_units */
#pragma push
#pragma opt_common_subs off
V4 LerpAndNormalize(V4* b, V4* c, float s) {
    V4 l0;
    V4* q1 = &l0;
    int rv1;
    asm {
        lqc2 vf1, 0x0(b)
        lqc2 vf2, 0x0(c)
        mfc1 rv1, s
        qmtc2.ni rv1, vf3
        vaddax.xyzw ACC, vf1, vf0x
        vmaddax.xyzw ACC, vf2, vf3x
        vmsubx.xyzw vf4, vf1, vf3x
        vmul.xyzw vf5, vf4, vf4
        vmulax.w ACC, vf0, vf5x
        vmadday.w ACC, vf0, vf5y
        vmaddaz.w ACC, vf0, vf5z
        vmaddw.w vf6, vf0, vf5w
        vrsqrt Q, vf0w, vf6w
        vwaitq 
        vmulq.xyzw vf7, vf4, Q
        sqc2 vf7, 0x0(q1)
    }
    return l0;
}
#pragma pop
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190750 */

/* merge_units: begin func_001907B0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* cSkaAnimDataSample_Rotation(char* self) {
    return self + 48;
}

Vec4* cQuaternion_ctor_floatP(Vec4* dst, Vec4* src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    dst->w = src->w;
    return dst;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001907B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001907B0 */

/* merge_units: begin func_001907F0 */
#pragma push /* merge_units */
typedef struct Quat {
    float x, y, z, w;
} Quat;

extern float Libc_Cosf(float); /* Libc_Cosf */
extern float Libc_Sinf(float); /* Libc_Sinf */

/* Builds a quaternion from an axis (xyz) and angle (w). */
Quat* cQuaternion_ctor_cAxisAngleR(Quat* q, Quat* axisAngle) {
    float half = 0.5f * axisAngle->w;
    float c;
    float s;
    c = Libc_Cosf(half); /* cos */
    s = Libc_Sinf(half); /* sin */
    q->w = c;
    q->x = s * axisAngle->x;
    q->y = s * axisAngle->y;
    q->z = s * axisAngle->z;
    return q;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001907F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001907F0 */

/* merge_units: begin func_00190880 */
#pragma push /* merge_units */
typedef struct V_190880 { float x, y, z, w; } V_190880;
V_190880* cAxisAngle_ctor_eCoordinateAxis_float(V_190880* v, unsigned char axis, float w)
{
    v->w = w;
    switch (axis) {
    case 0: v->x = 1.0f; v->y = 0.0f; v->z = 0.0f; break;
    case 1: v->x = 0.0f; v->y = 1.0f; v->z = 0.0f; break;
    case 2: v->x = 0.0f; v->y = 0.0f; v->z = 1.0f; break;
    }
    return v;
}
static inline void merge_flush_func_00190880(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190880 */

/* merge_units: begin func_00190900 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* cSkaAnimDataSample_DeltaRotation(char* self) {
    return self + 64;
}

int cSkaAnimData_RootHasDeltaRotation(G18* s) {
    return s->v != 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190900(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190900 */

/* merge_units: begin func_00190920 */
#pragma push /* merge_units */
typedef struct FlagObj {
    char pad00[0x20];
    int flags; /* 0x20 */
} FlagObj;

/* Returns whether bit `bit` is set in the object's flag word. */
int cSkaAnimData_BoneHasRotation(FlagObj* obj, int bit) {
    return (obj->flags & (1 << bit)) != 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190920(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190920 */

/* merge_units: begin func_00190940 */
#pragma push /* merge_units */
void* cSkaAnimDataSample_Translation(char* self) {
    return self + 16;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190940(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190940 */

/* merge_units: begin func_00190950 */
#pragma push /* merge_units */
#pragma push
#pragma opt_common_subs off
V4 LerpXYZ(V4* b, V4* c, float s) {
    V4 l0;
    V4* q1 = &l0;
    int rv1;
    asm {
        lqc2 vf1, 0x0(b)
        lqc2 vf2, 0x0(c)
        mfc1 rv1, s
        qmtc2.ni rv1, vf3
        vaddax.xyz ACC, vf1, vf0x
        vmaddax.xyz ACC, vf2, vf3x
        vmsubx.xyz vf1, vf1, vf3x
        sqc2 vf1, 0x0(q1)
    }
    return l0;
}
#pragma pop
static inline void merge_flush_func_00190950(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190950 */

/* merge_units: begin func_00190990 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


void* cSkaAnimDataSample_DeltaTranslation(char* self) {
    return self + 32;
}

int cSkaAnimData_RootHasDeltaTranslation(G14* s) {
    return s->v != 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190990(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190990 */

/* merge_units: begin func_001909B0 */
#pragma push /* merge_units */
typedef struct BitObj { char pad[0x1C]; unsigned int mask; } BitObj;

/* Returns 1 if bit n of the mask at +0x1C is set. */
int cSkaAnimData_BoneHasTranslation(BitObj* self, int n)
{
    return (self->mask & (1 << n)) != 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001909B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001909B0 */

/* merge_units: begin func_001909D0 */
#pragma push /* merge_units */
/* Address of field +0x10 in 32-byte element i. */
char* cSkeletonData_GetBoneData(char* base, int i) {
    return base + (i << 5) + 16;
}

int cSkeletonData_GetBoneCount(char* self) {
    return *(int*)(self + 0);
}

void* cSkaAnimDataSample_IsEndOfData(void* self) {
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_001909D0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001909D0 */

/* merge_units: begin func_00190A00 */
#pragma push /* merge_units */
#pragma cplusplus on
struct V_00190A00 {
    float x, y, z, w;
    V_00190A00() {}
    V_00190A00(const V_00190A00& o) { V_00190A00* pd = this; const V_00190A00* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } }
    V_00190A00& operator=(const V_00190A00& o) { V_00190A00* pd = this; const V_00190A00* ps = &o; __int128 q; asm volatile { lq q, 0(ps); sq q, 0(pd) } return *this; }
} __attribute__((aligned(16)));
struct S {
    signed char a;
    V_00190A00 v10;
    V_00190A00 v20;
    V_00190A00 v30;
    V_00190A00 v40;
};
extern "C" { extern signed char D_004E1D88; extern V_00190A00 D_004E1D90; }
static inline const V_00190A00& Zero() { if (!D_004E1D88) { D_004E1D90.x = 0.0f; D_004E1D88 = 1; D_004E1D90.y = 0.0f; D_004E1D90.z = 0.0f; D_004E1D90.w = 0.0f; } return D_004E1D90; }
static inline V_00190A00 Unit() { V_00190A00 l0; V_00190A00* q1 = &l0; asm { sqc2 vf0, 0x0(q1) } return l0; }
extern "C" S* cSkaAnimDataSample_ctor_void(S* p)
{
    p->a = 0;
    p->v10 = Zero();
    p->v20 = Zero();
    { V_00190A00 u = Unit(); p->v30 = u; }
    p->v40 = Unit();
    return p;
}
static inline void merge_flush_func_00190A00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190A00 */

/* merge_units: begin func_00190B00 */
#pragma push /* merge_units */
typedef struct ClipData_00190B00 {
    unsigned int type;
    unsigned int frames;
    int stride;
    int pad0C;
    int loop;
} ClipData_00190B00;
typedef struct ClipCursor {
    ClipData_00190B00* d;
    int pad04;
    int pad08;
    float t;
    int i10;
    float frac;
    float* a;
    float* b;
    unsigned char done;
} ClipCursor;
void cSkaAnimDataIterator_GotoAnimFrame(ClipCursor* c, float t) {
    float len;
    unsigned int frames;
    int stride;
    ClipData_00190B00* d;
    unsigned int type;
    unsigned int idx;
    int i0;
    float* base;
    int i1;
    c->t = t;
    c->done = 0;
    len = (int)c->d->frames;
    if (c->d->loop) {
        while (c->t >= len) {
            c->t -= len;
        }
    } else if (c->t >= len) {
        c->t = len;
        c->done = 1;
    }
    frames = c->d->frames;
    stride = c->d->stride;
    c->i10 = 0;
    d = c->d;
    type = d->type;
    if (type >= 3) {
        base = (float*)((char*)d + 0x70);
    } else if (type == 2) {
        base = (float*)((char*)d + 0x40);
    } else {
        base = (float*)((char*)d + 0x30);
    }
    idx = (int)c->t;
    i0 = idx * d->stride;
    if (d->loop) {
        i1 = (idx < frames - 1) ? i0 + stride : 0;
    } else {
        i1 = (idx < frames) ? i0 + stride : i0;
    }
    c->frac = c->t - idx;
    c->a = base + i0;
    c->b = base + i1;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190B00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190B00 */

/* merge_units: begin func_00190C70 */
#pragma push /* merge_units */
typedef struct ClipCursor_00190C70 {
    void* d;
    int pad04;
    int pad08;
    float t;
    int i10;
    float frac;
    float* a;
    float* b;
    unsigned char done;
} ClipCursor_00190C70;
#if 0 /* merge_units */
extern unsigned int nSFO_Macros_FTOI(float);
#endif /* merge_units */
int nSFO_Macros_FTOI(float x); /* merge_units */



#if 0 /* merge_units */
extern float* cSkaAnimData_DataStart(void*);
#endif /* merge_units */
void * cSkaAnimData_DataStart(); /* merge_units */
#define cSkaAnimData_DataStart(...) ((float *)cSkaAnimData_DataStart(__VA_ARGS__)) /* merge_units */



#if 0 /* merge_units */
extern int cSkaAnimData_GetFrameSize(void*);
#endif /* merge_units */
int cSkaAnimData_GetFrameSize(); /* merge_units */



#if 0 /* merge_units */
extern int cSkaAnimData_IsLooping(void*);
#endif /* merge_units */
int cSkaAnimData_IsLooping(); /* merge_units */



#if 0 /* merge_units */
extern int cSkaAnimData_GetFrameCount(void*);
#endif /* merge_units */



#if 0 /* merge_units */
extern void* cPointer_cSkaAnimData_opArrow(ClipCursor_00190C70*);
#endif /* merge_units */



void cSkaAnimDataIterator_GotoStartAnimFrame(ClipCursor_00190C70* c) { extern unsigned int nSFO_Macros_FTOI(float); extern int cSkaAnimData_GetFrameCount(void*); extern void* cPointer_cSkaAnimData_opArrow(ClipCursor_00190C70*); /* merge_units */
    float len;
    unsigned int frames;
    int stride;
    unsigned int idx;
    int i0;
    float* base;
    int i1;
    c->t = 0.0f;
    c->done = 0;
    len = cSkaAnimData_GetFrameCount(cPointer_cSkaAnimData_opArrow(c));
    if (cSkaAnimData_IsLooping(cPointer_cSkaAnimData_opArrow(c))) {
        while (c->t >= len) {
            c->t -= len;
        }
    } else if (c->t >= len) {
        c->t = len;
        c->done = 1;
    }
    frames = cSkaAnimData_GetFrameCount(cPointer_cSkaAnimData_opArrow(c));
    stride = cSkaAnimData_GetFrameSize(cPointer_cSkaAnimData_opArrow(c));
    c->i10 = 0;
    base = cSkaAnimData_DataStart(cPointer_cSkaAnimData_opArrow(c));
    idx = nSFO_Macros_FTOI(c->t);
    i0 = idx * cSkaAnimData_GetFrameSize(cPointer_cSkaAnimData_opArrow(c));
    if (cSkaAnimData_IsLooping(cPointer_cSkaAnimData_opArrow(c))) {
        i1 = (idx < frames - 1) ? i0 + stride : 0;
    } else {
        i1 = (idx < frames) ? i0 + stride : i0;
    }
    c->frac = c->t - idx;
    c->a = base + i0;
    c->b = base + i1;
}
/* merge_units: generate this block's code under its own pragmas */
#undef cSkaAnimData_DataStart /* merge_units */
static inline void merge_flush_func_00190C70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190C70 */

/* merge_units: begin func_00190E50 */
#pragma push /* merge_units */
#include "float_to_int.h"

/* Convert a float to int. */
DEFINE_FLOAT_TO_INT(nSFO_Macros_FTOI)
static inline void merge_flush_func_00190E50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190E50 */

/* merge_units: begin func_00190E60 */
#pragma push /* merge_units */
typedef struct O_190E60 { unsigned int kind; char pad[0x2C]; char a[0x10]; char b[0x30]; char c[1]; } O_190E60;
void* cSkaAnimData_DataStart(O_190E60* o)
{
    if (o->kind >= 3) return o->c;
    if (o->kind == 2) return o->b;
    return o->a;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190E60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190E60 */

/* merge_units: begin func_00190EA0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int cSkaAnimData_GetFrameSize(char* self) {
    return *(int*)(self + 8);
}

int cSkaAnimData_IsLooping(char* self) {
    return *(unsigned int*)(self + 16) != 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190EA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190EA0 */

/* merge_units: begin func_00190EC0 */
#pragma push /* merge_units */
typedef struct ScaledCount { int unk0; unsigned int count; int unk8; float scale; } ScaledCount;

/* Returns count (unsigned) * scale. */
float cSkaAnimData_GetDuration(ScaledCount* self)
{
    return (float)self->count * self->scale;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190EC0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190EC0 */

/* merge_units: begin func_00190F00 */
#pragma push /* merge_units */
int cSkaAnimData_GetFrameCount(char* self) {
    return *(int*)(self + 4);
}

int cPointer_cSkaAnimData_opArrow(char* self) {
    return *(int*)(self + 0);
}

int* cPointer_cSkaAnimData_ctor(int* self, int value) {
    *self = value;
    return self;
}

int cSkeleton_GetSkeletonData(char* self) {
    return *(int*)(self + 0);
}

int cSkaParams_Skeleton(char* self) {
    return *(int*)(self + 32);
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190F00(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190F00 */

/* merge_units: begin func_00190F50 */
#pragma push /* merge_units */
typedef struct Item { int unk0; unsigned char disabled; } Item;
typedef struct Holder { void* owner; } Holder;
extern int cSkaAnimationSet_GetNodeId(void* owner);
extern Item** cArray_cSkaNodePtr_opIndex(void* table, int key);

/* Looks up the owner's item; returns it unless it is disabled (then 0). */
Item* cSkaSystem_GetAnimation(Holder* self)
{
    char* owner = self->owner;
    Item* item = *cArray_cSkaNodePtr_opIndex(owner + 0x34, cSkaAnimationSet_GetNodeId(owner));
    return item->disabled == 0 ? item : 0;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190F50(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190F50 */

/* merge_units: begin func_00190F90 */
#pragma push /* merge_units */
typedef struct Rec14 {
    char b[0x14];
} Rec14;

typedef struct Tmp20 {
    char b[0x14];
} Tmp20;

typedef struct Holder_00190F90 {
    char pad[0x3C];
    char vec[4];
    int count;
    Rec14* data;
} Holder_00190F90;

#if 0 /* merge_units */
extern void cSkaAnimCheckpoints_cTimedEvent_ctor(Tmp20*, int, int*);
#endif /* merge_units */
struct P_191040; struct P_191040 * cSkaAnimCheckpoints_cTimedEvent_ctor(); /* merge_units */

extern void std_vector_imp_cTimedEvent_insert(void*, Rec14*, int, Tmp20*);

/* Builds a record from (a1, {a2, a3}) and appends it to the vector at +0x3C. */
Holder_00190F90* cSkaAnimCheckpoints_ScheduleEvent(Holder_00190F90* self, int a1, int a2, int a3) {
    Tmp20 rec;
    int pair[2];
    pair[0] = a2;
    pair[1] = a3;
    cSkaAnimCheckpoints_cTimedEvent_ctor(&rec, a1, pair);
    std_vector_imp_cTimedEvent_insert(self->vec, self->data + self->count, 1, &rec);
    return self;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00190F90(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190F90 */

/* merge_units: begin func_00190FF0 */
#pragma push /* merge_units */
#pragma cplusplus on

/* Deleting destructor with nothing to destroy. */
DEFINE_TRIVIAL_DTOR(cSkaAnimCheckpoints_cTimedEvent_dtor)
static inline void merge_flush_func_00190FF0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00190FF0 */

/* merge_units: begin cSkaAnimCheckpoints_cTimedEvent_ctor */
#pragma push /* merge_units */
typedef struct A_191040 { float x; float y; unsigned char c; } A_191040;
typedef struct B_191040 { int p; int q; } B_191040;
typedef struct P_191040 { A_191040 a; B_191040 b; } P_191040;
P_191040* cSkaAnimCheckpoints_cTimedEvent_ctor(P_191040* d, A_191040* a, B_191040* b)
{
    A_191040 t;
    t = *a;
    d->a.x = t.x;
    d->a.y = t.y;
    d->a.c = t.c;
    d->b.p = b->p;
    d->b.q = b->q;
    return d;
}
/* merge_units: generate this block's code under its own pragmas */
static inline void merge_flush_func_00191040(void) {}
#pragma pop /* merge_units */
/* merge_units: end cSkaAnimCheckpoints_cTimedEvent_ctor */

/* merge_units: begin func_001910A0 */
#pragma push /* merge_units */
typedef struct RootObj RootObj;
#if 0 /* merge_units */
extern void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(RootObj* r);
#endif /* merge_units */
void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(void*); /* merge_units */


extern void cSkaAnimAnchor_TreeNode_UpdateTransform(RootObj* r);
extern char* cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(RootObj* r);
#pragma push /* merge_units */
#pragma cplusplus on /* merge_units */
namespace mu_func_001910A0 { extern "C" /* merge_units */
char* cSkaAnimAnchor_GetTransform(RootObj* r) { extern void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(RootObj* r); /* merge_units */
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(r)) {
        cSkaAnimAnchor_TreeNode_UpdateTransform(r);
        return cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r);
    }
    return cTreeNode_cSkaAnimAnchor_TreeNodeData_Data_void(r) + 0x50;
}
} /* merge_units */
#pragma pop /* merge_units */
#define cSkaAnimAnchor_GetTransform mu_func_001910A0::cSkaAnimAnchor_GetTransform /* merge_units */

/* merge_units: generate this block's code under its own pragmas */
#undef cSkaAnimAnchor_GetTransform /* merge_units */
static inline void merge_flush_func_001910A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001910A0 */

/* merge_units: begin func_00191100 */
#pragma push /* merge_units */
#pragma cplusplus on

typedef struct It { int w[1]; } It;
static inline void QRot(V4* v, V4* q) {
    asm {
        lqc2 vf1, 0x0(v)
        vmove.w vf6, vf1
        vmr32.w vf1, vf0
        lqc2 vf2, 0x0(q)
        vmove.w vf3, vf2
        vsub.xyz vf3, vf0, vf2
        vmul.xyzw vf4, vf2, vf1
        vopmula.xyz ACC, vf2, vf1
        vmaddaw.xyz ACC, vf1, vf2w
        vopmsub.xyz vf5, vf1, vf2
        vsubaz.w ACC, vf4, vf4z
        vmsubay.w ACC, vf0, vf4y
        vmsubx.w vf5, vf0, vf4x
        vopmula.xyz ACC, vf5, vf3
        vmaddaw.xyz ACC, vf5, vf3w
        vmaddaw.xyz ACC, vf3, vf5w
        vopmsub.xyz vf6, vf3, vf5
        sqc2 vf6, 0x0(v)
    }
}
static inline void VAdd3(V4* s, V4* d) {
    asm {
        lqc2 vf1, 0x0(d)
        lqc2 vf2, 0x0(s)
        vadd.xyz vf1, vf1, vf2
        sqc2 vf1, 0x0(d)
    }
}
static inline void QC(void* d, const void* s) { __int128 t; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=r"(t) : "r"(d), "r"(s) : "memory"); }
struct Nd { char pad[0x50]; Plc p; char pad70[0x30]; unsigned char bA0; char padA1[0xF]; int bB0; };
extern "C" {
#if 0 /* merge_units */
void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(Nd* n);
#endif /* merge_units */
namespace mu_func_00191100 { extern "C" void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(Nd* n); } /* merge_units */
#define cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void mu_func_00191100::cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void /* merge_units */



Plc* cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(void* r);
void cQuatVec_opAssign(Plc* d, Plc* s);
void cQuatVec_InvertAssumingUnitQuat(Plc* p);
void cQuaternion_ctor_void(V4* q);
void cQuaternion_VU0Multiply(V4* a, V4* b, V4* c);
void cQuaternion_ctor_cQuaternionR(V4* d, V4* s);
int cTreeNode_cSkaAnimAnchor_TreeNodeData_HasChildren(Nd* n);
void* cTreeNode_cSkaAnimAnchor_TreeNodeData_Children(Nd* n);
void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Begin(It* out, void* vec);
void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_End(It* out, void* vec);
#if 0 /* merge_units */
bool cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opNe(It* a, It* b);
#endif /* merge_units */
int cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opNe(Iter* a, Iter* b); /* merge_units */
namespace mu_func_00191100 { extern "C" bool cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opNe(It* a, It* b); } /* merge_units */
#define cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opNe mu_func_00191100::cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opNe /* merge_units */


Nd** cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opMul(It* it);
void cSkaAnimAnchor_TreeNode_TellNeedToUpdate(Nd* n);
#if 0 /* merge_units */
void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opInc(It* it);
#endif /* merge_units */
Iter* cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opInc(Iter* it); /* merge_units */
namespace mu_func_00191100 { extern "C" void cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opInc(It* it); } /* merge_units */
#define cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opInc mu_func_00191100::cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opInc /* merge_units */


}
static inline void Cp(Plc* d, Plc* s) { QC(&d->rot, &s->rot); QC(&d->pos, &s->pos); }
extern "C" void cSkaAnimAnchor_TreeNode_SetTransform_WorldSpace(Nd* self, Plc* src)
{
    { Plc* d = &self->p; QC(&d->rot, &src->rot); QC(&d->pos, &src->pos); }
    if (self->bB0) {
        Plc inv;
        V4 r;
        V4 m;
        Plc* p;
        Plc* ip;
        cQuatVec_opAssign(&inv, cSkaAnimAnchor_TreeNode_GetTransform_WorldSpace(cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void(self)));
        cQuatVec_InvertAssumingUnitQuat(&inv);
        ip = &inv;
        p = &self->p;
        cQuaternion_ctor_void(&m);
        cQuaternion_VU0Multiply(&m, &ip->rot, &p->rot);
        cQuaternion_ctor_cQuaternionR(&r, &m);
        { void* xx = &r; /* dead on purpose: retail keeps this addiu */ }
        QC(&p->rot, &r);
        V4* v = &p->pos;
        QRot(v, &ip->rot);
        VAdd3(&ip->pos, &p->pos);
    }
    self->bA0 = 1;
    if (cTreeNode_cSkaAnimAnchor_TreeNodeData_HasChildren(self)) {
        It it, end;
        cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Begin(&it, cTreeNode_cSkaAnimAnchor_TreeNodeData_Children(self));
        cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_End(&end, cTreeNode_cSkaAnimAnchor_TreeNodeData_Children(self));
        for (; cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opNe(&it, &end); cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opInc(&it))
            cSkaAnimAnchor_TreeNode_TellNeedToUpdate(*cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opMul(&it));
    }
}
/* merge_units: generate this block's code under its own pragmas */
#undef cTreeNode_cSkaAnimAnchor_TreeNodeData_Parent_void /* merge_units */
#undef cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opNe /* merge_units */
#undef cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opInc /* merge_units */
static inline void merge_flush_func_00191100(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00191100 */

/* merge_units: begin func_001912A0 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


int cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opNe(Iter* a, Iter* b) {
    return !(a->p == b->p);
}

Iter* cArray_cTreeNode_cSkaAnimAnchor_TreeNodeDataPtr_Iterator_opInc(Iter* it) {
    it->p++;
    return it;
}
static inline void merge_flush_func_001912A0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_001912A0 */
