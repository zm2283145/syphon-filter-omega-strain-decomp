/*
 * Libs/SFOLib/Source/character: 5 files, 003E5530-003E57B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin character_3E5530 */
#pragma push /* merge_units */
#include "types.h"

typedef struct Reader { int words[3]; } Reader;
extern char D_0055A1E0[];
extern void cCharActionMsg_Scalar_NetCharActionScalarReq();
extern int NetRegisterMessageStart(void);
extern unsigned char cCharActionMsg_RegisterFields(void);
#if 0 /* merge_units */
extern int NetMessageField(Reader* r, void* out, int size, int count);
#endif /* merge_units */
int NetMessageField(void* buf, void* end, int size, int count); /* merge_units */
#define NetMessageField(a0, a1, a2, a3) (NetMessageField((void *)(a0), (a1), (a2), (a3))) /* merge_units */


extern int NetRegisterApplicationMessage(void* table, void (*cb)());

/* Startup check chain; returns 1 when every step succeeds. */
unsigned char cCharActionMsg_Scalar_InitNet(void)
{
    Reader r;
    int value;
    unsigned char ok = 0;
    if (NetRegisterMessageStart() == 0 && cCharActionMsg_RegisterFields() && NetMessageField(&r, &value, 4, 1) == 0
        && NetRegisterApplicationMessage(D_0055A1E0, cCharActionMsg_Scalar_NetCharActionScalarReq) == 0)
        ok = 1;
    return ok;
}
#undef NetMessageField /* merge_units */
static inline void merge_flush_character_3E5530(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end character_3E5530 */

/* merge_units: begin func_003E55B0 */
#pragma push /* merge_units */
#if 0 /* merge_units */
extern int cCharActionMsg_RegisterFields(void);
#endif /* merge_units */
#define cCharActionMsg_RegisterFields() ((int)cCharActionMsg_RegisterFields()) /* merge_units */


extern int NetMessageField(void* buf, void* end, int size, int count);
#if 0 /* merge_units */
extern int NetRegisterApplicationMessage(void* obj, void* callback);
#endif /* merge_units */


extern char D_0055A220[];
extern void cCharActionMsg_Int_NetCharActionIntReq();

/* Runs the setup sequence; returns 1 only if every step succeeds. */
unsigned char cCharActionMsg_Int_InitNet(void) {
    unsigned char ok = 0;
    char buf[0xC];
    if (!NetRegisterMessageStart() && cCharActionMsg_RegisterFields() && !NetMessageField(buf, buf + 0xC, 4, 1)
        && !NetRegisterApplicationMessage(D_0055A220, cCharActionMsg_Int_NetCharActionIntReq)) {
        ok = 1;
    }
    return ok;
}
#undef cCharActionMsg_RegisterFields /* merge_units */
static inline void merge_flush_func_003E55B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E55B0 */

/* merge_units: begin func_003E5630 */
#pragma push /* merge_units */
#include "message_pack.h"
#define MP_F(p, off) (*(float*)((char*)(p) + (off)))
#define Event_PackHeader cCharActionMsg_Pack
#define PACK_BODY(e, b) MP_I(b, 0xC) = MP_I(e, 0x30); MP_I(b, 0x10) = MP_I(e, 0x34); \
    MP_F(b, 0x14) = MP_F(e, 0x40); MP_F(b, 0x18) = MP_F(e, 0x44); MP_F(b, 0x1C) = MP_F(e, 0x48); \
    MP_F(b, 0x20) = MP_F(e, 0x4C); MP_F(b, 0x24) = MP_F(e, 0x50); MP_F(b, 0x28) = MP_F(e, 0x54); \
    MP_F(b, 0x2C) = MP_F(e, 0x58);
DEFINE_MESSAGE_PACK_NOTYPE(cCharActionMsg_InteractParams_Pack, 0x30, D_0055A218, PACK_BODY)
static inline void merge_flush_func_003E5630(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E5630 */

/* merge_units: begin func_003E56F0 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "alloc_guard.h"
extern "C" {
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
}
class O3E56F0 { public: virtual void Destroy(int flags); };
extern "C" O3E56F0* D_0055A228;
extern "C" void cCharActionMsg_DestinationParams_ClearPrevMsg(void)
{
    O3E56F0* p = D_0055A228;
    if (p) {
        {
            AllocGuard g;
            p->Destroy(-1);
            cMemMan_Deallocate(0, p, "character.cc", 0x37B);
        }
        D_0055A228 = 0;
    }
}
static inline void merge_flush_func_003E56F0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E56F0 */

/* merge_units: begin func_003E57B0 */
#pragma push /* merge_units */
/* nMSGLIB::cCharActionMsg_DestinationParams::Pack (retail 0x3E57B0, 1460 bytes), Libs/SFOLib character action messages.
 * Metrowerks CodeWarrior PS2 3.0b38, default flags (-O4,p). Writes the 40-byte destination packet (position, plane,
 * rotation, speed) when the destination differs from the last one sent; with a moving reference object the position and
 * plane are sent in that object's space and the plane x slot carries its object id.
 *
 * Build settings: `#pragma inline_bottom_up on`, `#pragma exceptions off` (the project's likely original settings).
 * No volatile reads, ordering barriers, optimisation pragmas or fixed registers.
 *
 * Code-shape devices (search DEVICE):
 *  - FloatToFixed(): the float->int conversion is the cvt.w.s/mfc1 asm statement of the accepted F2I helper
 *    (scene_4.c) with its dead `int r = 0`; the scale multiply sits inside the helper after that initialiser. The asm
 *    statement is what makes the compiler keep dead initialisers and separate base pointers in the packing blocks.
 *  - cVector copy constructor: a dead `refThis` pointer before the lq/sq asm copy, and cVector::operator*=: a dead
 *    matrix pointer before the VU0 asm (retail keeps one dead addiu for each).
 *  - FloatsDiffer(): reference parameters with a local copy of the right operand (load order and FP registers of the
 *    three coordinate compares).
 *  - Min(): the GCC-style min.s helper form of the accepted tremor.c (FP register choice in the inlined constructor).
 *  - the object id and the two packed plane shorts go through named unsigned locals read back as float (frame slots).
 * Linker aliases (config/extra.ld): the out-of-line cMatrix/cVector members, operator*(float, const cVector&), the
 * base cCharActionMsg::Pack and this class's vtable are referenced by their native mangled names.
 */
#pragma cplusplus on
#pragma RTTI off
#pragma inline_bottom_up on
#pragma exceptions off
struct cMatrix;
struct cVector {
    float x, y, z, w;
    cVector() {}
    cVector(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    cVector(const cVector& source) { cVector* refThis=this; /* DEVICE: dead pointer, kept by retail */
        unsigned __int128 reg;
        const cVector* sourcePtr=&source;
        cVector* destPtr=this;
        asm volatile { lq reg,0(sourcePtr); sq reg,0(destPtr) }
    }
    cVector& operator=(const cVector& source) { cVector* refThis=this;
        unsigned __int128 reg;
        const cVector* sourcePtr=&source;
        cVector* destPtr=this;
        asm volatile { lq reg,0(sourcePtr); sq reg,0(destPtr) }
    return *this; }
    cVector& operator*=(const cMatrix& m);
    cVector& Rotate(const cMatrix&);
    cVector& Translate(const cVector&);
} __attribute__((aligned(16)));
struct cPlane { cVector abcd; };
typedef char PlaneExtent[sizeof(cPlane)==16?1:-1];
struct cMatrix {
    float m[4][4];
    cMatrix() {}
    cMatrix(const cMatrix&);
    cMatrix& InvertRotTrans();
} __attribute__((aligned(16)));
inline cVector& cVector::operator*=(const cMatrix& m) {
    const cMatrix* srcM = &m; /* DEVICE: dead pointer, kept by retail */
    cVector* p = this;
    const cMatrix* q = &m;
    __asm__ volatile("lqc2 vf8, 0x0(%1); lqc2 vf4, 0x0(%2); lqc2 vf5, 0x10(%2); lqc2 vf6, 0x20(%2); lqc2 vf7, 0x30(%2); vmulax.xyzw ACC, vf4, vf8x; vmadday.xyzw ACC, vf5, vf8y; vmaddaz.xyzw ACC, vf6, vf8z; vmaddw.xyzw vf12, vf7, vf8w; sqc2 vf12, 0x0(%0)" : : "r"(p), "r"(this), "r"(q) : "memory");
    return *p;
}
struct cQuaternion; struct cXformNode; struct cMovement;
struct cXform {
virtual ~cXform();
virtual void SetMatrix(const cMatrix&);
virtual void SetRotationMatrix(const cMatrix&);
virtual void SetTranslation(const cVector&);
virtual void Transform(const cMatrix&);
virtual void Rotate(const cMatrix&);
virtual void Rotate(const cQuaternion&);
virtual void Translate(const cVector&);
virtual cMatrix& GetMatrix_ParentRelative() const;
virtual cMatrix GetRotationMatrix_ParentRelative() const;
virtual cVector GetTranslation_ParentRelative() const;
virtual void SetMatrix_ParentRelative(const cMatrix&);
virtual void SetRotationMatrix_ParentRelative(const cMatrix&);
virtual void SetTranslation_ParentRelative(const cVector&);
virtual cXformNode* GetNode() const;
virtual cXformNode* GetNode();
virtual void SetParent(cXform*, bool);
virtual void RemoveParent(bool);
virtual void AddChild(cXform*, bool);
virtual void RemoveChild(cXform*, bool);
virtual void UpdateTreeNode() const;
char pad04[0xC];
cMatrix localToWorldMatrix;
unsigned char needsUpdate;
cMatrix& GetMatrix() const { if(needsUpdate) UpdateTreeNode(); return const_cast<cMatrix&>(localToWorldMatrix); }
};
struct cObjectId { unsigned int mId; unsigned int GetEncodedValue() const { return mId; } };
struct cSystem { char pad00[0xC]; cObjectId mObjectId; char pad10[0x10]; cObjectId& GetObjectID() { return mObjectId; } };
struct cSystemContainer : cSystem { char mSystemList[0xC]; };
struct cGOBJ : cSystemContainer {
 char pad2C[0x50-0x2C]; cXform* mXform; cMovement* mMovement; char pad58[8];
 cXform* GetXform() { return mXform; }
 cXform* GetXform() const { return mXform; }
 cMovement* GetMovementInfo() const { return mMovement; }
};
namespace nCAS { struct cDestinationParams {
    cVector mDestinationPos;
    cPlane mPlane;
    float mDestinationRotZ;
    float mSpeedOfMotion;
    cGOBJ* mObjRef;
    cDestinationParams(const cVector& pos);
};
}
struct cMessageName { char* m_text; };
extern "C" cMessageName g_ActorActionMsgClass;
#pragma push
#pragma enumsalwaysint off
struct cMessage {
    enum eDestinationType {
        eLOCAL=1, eSM=2, eREMOTE=4, eOWNER=8, eALL=5,
        eALLREGARDLESS=21, eDESTINATIONONLY=32
    };
    cMessage(const cMessageName&);
    virtual ~cMessage();
    virtual cMessage* Clone() const;
    virtual int Pack(int,unsigned int*,int,int,int,unsigned char*);
    virtual int getSOBJClassId() const;
    cMessageName& mName;
    int mValidatorID;
    int mSendTime;
    int mUseTime;
    int mNetObjectID;
    int mPriority;
    int mTransportFlags;
    eDestinationType mDestinationType;
};
#pragma pop
typedef char MessageNameExtent[sizeof(cMessageName)==4?1:-1];
typedef char MessageBaseExtent[sizeof(cMessage)==36?1:-1];
typedef char MessageDestinationEnumExtent[sizeof(cMessage::eDestinationType)==1?1:-1];
#pragma push
#pragma enumsalwaysint off
namespace nMSGLIB {
struct cCharActionMsg : cMessage {
    enum eParamType { PARAM_TYPE_None=0, PARAM_TYPE_Bool=1, PARAM_TYPE_Int=2, PARAM_TYPE_Scalar=3, PARAM_TYPE_Vector=4, PARAM_TYPE_ObjectId=5, PARAM_TYPE_ObjectId_Int=6, PARAM_TYPE_ObjectId_Int_Scalar_Bool=7, PARAM_TYPE_AnimName=8, PARAM_TYPE_ObjectId_AnimName=9, PARAM_TYPE_ObjectId_AnimName_Scalar_Bool=10, PARAM_TYPE_TargetInfo=11, PARAM_TYPE_MotionParams=12, PARAM_TYPE_DestinationParams=13, PARAM_TYPE_InteractParams=14, PARAM_TYPE_Count=15 };
    virtual ~cCharActionMsg();
    virtual cMessage* Clone() const;
    virtual int Pack(int,unsigned int*,int,int,int,unsigned char*);
    int mAction;
    eParamType mParamType;
    cCharActionMsg(int action,eParamType type) : cMessage(g_ActorActionMsgClass),mAction(action),mParamType(type) {}
};
struct cCharActionMsg_DestinationParams : cCharActionMsg, nCAS::cDestinationParams {
    virtual ~cCharActionMsg_DestinationParams();
    virtual cMessage* Clone() const;
    virtual int Pack(int,unsigned int*,int,int,int,unsigned char*);
    cCharActionMsg_DestinationParams(const cVector& pos) : cCharActionMsg(0,PARAM_TYPE_DestinationParams),nCAS::cDestinationParams(pos) {}
    const cVector& Pos() const { const cVector* p=&mDestinationPos; return *p; }
    const cPlane& Plane() const { return mPlane; }
};
}
#pragma pop
typedef nMSGLIB::cCharActionMsg_DestinationParams Msg;
typedef nCAS::cDestinationParams Dest;
typedef char DestinationExtent[sizeof(Dest)==0x30?1:-1];
typedef char MessageExtent[sizeof(Msg)==0x60?1:-1];
typedef char ActionMessageExtent[sizeof(nMSGLIB::cCharActionMsg)==44?1:-1];
struct _messagebase {
    unsigned int nSendTime;
    unsigned int nNetObjectID;
};

struct _netcharactionreq_destinationparams : _messagebase {
    struct _destinationpos {
        float x, y, z;
    } _destinationpos;
    struct plane {
        float x, y, z, w;
    } plane;
    short DestinationRotZ;
    unsigned short SpeedOfMotion;
};

typedef _netcharactionreq_destinationparams Out;
typedef char WireHeaderExtent[sizeof(_messagebase) == 8 ? 1 : -1];
typedef char WirePacketExtent[sizeof(Out) == 40 ? 1 : -1];

inline void* operator new(unsigned int,void* p){return p;}
extern "C" {
extern char D_004BDD08[];
#if 0 /* merge_units */
extern Msg* D_0055A228;
#endif /* merge_units */
#define D_0055A228 (*(Msg **)&D_0055A228) /* merge_units */

extern unsigned int D_0055A210;
void* cMemMan_Allocate(int pool, int size, const char* file, int line);
#if 0 /* merge_units */
void cMemMan_Deallocate(int pool, void* p, char* file, int line);
#endif /* merge_units */
#define cMemMan_Deallocate(a0, a1, a2, a3) (cMemMan_Deallocate((a0), (a1), (char *)(a2), (a3))) /* merge_units */

cVector cVector_Copy_WSet0_2(const cPlane* plane);
float cPlane_D(const cPlane* plane);
void cPlane_Set_cVectorR_cVectorR(cPlane* plane, const cVector* point, const cVector* normal);
cVector* cMatrix_GetTranslation(cMatrix* m);

}
static inline cMatrix Inverse(const cMatrix& m) { return cMatrix(m).InvertRotTrans(); }
static inline float Min(float a, float b) { float r = 0.0f; __asm__ ("min.s %0, %1, %2" : "=f"(r) : "f"(a), "f"(b)); return r; }
cVector operator*(float,const cVector&);
inline nCAS::cDestinationParams::cDestinationParams(const cVector& pos) {
    Dest* p = this;
    { __int128 q; __asm__ volatile("lq %0, 0x0(%2); sq %0, 0x0(%1)" : "=&r"(q) : "r"(p), "r"(&pos) : "memory"); }
    p->mPlane.abcd.x = 0.0f; p->mPlane.abcd.y = 0.0f; p->mPlane.abcd.z = 0.0f; p->mPlane.abcd.w = 0.0f;
    p->mDestinationRotZ = 0.0f;
    p->mSpeedOfMotion = Min(1.0f, 0.0f);
    p->mObjRef = 0;
}
static inline void* operator new(unsigned int size, const char* file, int line) {
    void* p;
    {
        AllocGuard g;
        p = cMemMan_Allocate(0, size, file, line);
    }
    return p;
}
static inline void TransformPlane(cPlane& plane, cMatrix& m) {
    cVector n = cVector_Copy_WSet0_2(&plane);
    n.Rotate(m);
    cVector pt = -cPlane_D(&plane) * n;
    pt.Translate(*cMatrix_GetTranslation(&m));
    cPlane_Set_cVectorR_cVectorR(&plane, &pt, &n);
}
static inline int FloatToFixed(float k, float f) { int r = 0; float s = k * f; float t; asm { cvt.w.s t, s; mfc1 r, t } return r; }
static inline short ToShort(float f) { return (short)FloatToFixed(16384.0f, f); }
static inline unsigned short ToUShort(float f) { return (unsigned short)FloatToFixed(32768.0f, f); }
static inline short ToShortR(float f) { return (short)FloatToFixed(8192.0f, f); }

static inline bool FloatsDiffer(const float& l, const float& r) { float rv = r; return l != rv; }

extern "C" int cCharActionMsg_DestinationParams_Pack(Msg* self, int InObjID, unsigned int* nOutMsgID, int nSendTime, int nUseTime, int nSizeOfBuffer, unsigned char* ucOutStream)
{
    int nSizeOfData = -1;
    if (!D_0055A228) {
        cVector tmpVector(0.0f, 0.0f, 0.0f, 0.0f);
        D_0055A228 = new (D_004BDD08, 0x2C5) Msg(tmpVector);
    }
    const cVector& a = D_0055A228->mDestinationPos;
    const cVector& b = self->mDestinationPos;
    if (FloatsDiffer(a.x, b.x) || FloatsDiffer(a.y, b.y) || FloatsDiffer(a.z, b.z)) {
        if ((unsigned int)nSizeOfBuffer >= 40 && ucOutStream) {
            Out* msg = new (ucOutStream) Out;
            self->nMSGLIB::cCharActionMsg::Pack(InObjID, 0, nSendTime, nUseTime, nSizeOfBuffer, ucOutStream);
            if (!self->mObjRef || !self->mObjRef->GetXform() || !self->mObjRef->GetMovementInfo()) {
                msg->_destinationpos.x = self->Pos().x;
                msg->_destinationpos.y = self->Pos().y;
                msg->_destinationpos.z = self->Pos().z;
                msg->plane.x = self->Plane().abcd.x;
                msg->plane.y = self->Plane().abcd.y;
                msg->plane.z = self->Plane().abcd.z;
                msg->plane.w = self->Plane().abcd.w;
                msg->SpeedOfMotion = ToUShort(self->mSpeedOfMotion);
            } else {
                cVector pos(self->mDestinationPos);
                pos.w = 1.0f;
                cPlane plane(self->mPlane);
                cXform* obj;
                obj = self->mObjRef->GetXform();
                {
                    cMatrix inv = Inverse(obj->GetMatrix());
                    pos *= inv;
                    TransformPlane(plane, inv);
                }
                msg->_destinationpos.x = pos.x;
                msg->_destinationpos.y = pos.y;
                msg->_destinationpos.z = pos.z;
                { unsigned int id = self->mObjRef->GetObjectID().GetEncodedValue(); msg->plane.x = *(float*)&id; }
                { short sx = ToShort(plane.abcd.x); short sy = ToShort(plane.abcd.y); unsigned int packed = (sx & 0xFFFF) | ((sy << 16) & 0xFFFF0000); msg->plane.y = *(float*)&packed; }
                msg->plane.z = plane.abcd.z;
                msg->plane.w = plane.abcd.w;
                msg->SpeedOfMotion = 0xFFFF;
            }
            msg->DestinationRotZ = ToShortR(self->mDestinationRotZ);
            if (nOutMsgID) {
                nSizeOfData = 40;
                *nOutMsgID = D_0055A210;
            }
            {
                Msg* prev = D_0055A228;
                {
                    AllocGuard g;
                    ((cMessage*)prev)->~cMessage();
                    cMemMan_Deallocate(0, prev, D_004BDD08, 0x363);
                }
            }
            D_0055A228 = (Msg*)self->Clone();
        }
    }
    return nSizeOfData;
}
#undef D_0055A228 /* merge_units */
#undef cMemMan_Deallocate /* merge_units */
static inline void merge_flush_func_003E57B0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_003E57B0 */
