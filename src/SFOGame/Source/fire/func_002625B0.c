/*
 * cFireObj::cFireObj(cPopulation&) - SFOGame/Source/fire.cc, 0x002625B0 (matched, byte-identical with retail).
 *
 * Rebuilt from the prototype (SCUS_973.97) debug info, whose body is identical to retail modulo relocations:
 * locals tempx, tempy, tempz, levelID, itemID, min, max, actCount, oid, intensity, i (+ lid/iid/terrObj in the loop),
 * line table: one statement each for `mCenter = (max + min) * 0.5f;` and `mRad = (max - min) * 0.5f;`.
 *
 * Pragmas: cplusplus on, RTTI off, inline_depth(8) (the same depth the cFireObj::NextFrame block of fire.c uses;
 * without it the cVector operators are not expanded), enumsalwaysint off for the class enums.
 *
 * Code-shape devices (none changes behaviour):
 * - cVector::operator* forwards to Scaled(), which owns `result` and calls VU0Scale: the extra inline level puts the
 *   four `result` slots in retail order (add 128, scale 112, sub 96, scale 80).
 * - VU0Scale declares source, dest, reg in that order; `u_long128 reg = 0` is retail's dead `paddub v0,zero,zero`
 *   (same idiom as humanIk_8.c / GuiWeaponDisplay_3.c).
 * - operator+ / operator- return through the tagged copy constructor cVector(const cVector&, short), whose asm uses
 *   the source-pointer register as the lq/sq data register (retail `lq a0,0(a0)`). It is the helper already used
 *   for the same retail pattern in GuiWeaponDisplay_3.c (V4(const V4&, short)).
 * - the network owner lookup is split into the inline helpers IsHost, MyClientIndex and HostClientIndex; the peer
 *   output local lives in HostClientIndex (retail slot sp+244, below the constructor-id temporary at sp+248).
 * - the inline SetOwner(self, 0) wraps `mOwner = o` (cSafePtr assignment); written directly the scratch registers differ.
 * - ReadA* / ReadB* are the two retail shapes of the cPopulation cursor read (one / two loads of mCurrent).
 *
 * Retail-uninitialised read: HostClientIndex returns `peerIndex` whether or not
 * NetGetPeerToPeerHostClientIndex wrote it, exactly as retail does (lw v1,244(sp) straight after the call).
 * All asm is EE/VU0 lq/sq/lqc2/vadd/vsub/vmulx that C cannot express.
 */
#pragma cplusplus on
#pragma RTTI off
#pragma inline_depth(8)
#include "types.h"
typedef unsigned int u_long128 __attribute__((mode(TI)));

struct cVector {
    float x, y, z, w;
    cVector operator+(const cVector&) const;
    cVector operator-(const cVector&) const;
    cVector operator*(float) const;
    cVector Scaled(float) const;

    static void VU0Add(cVector&,const cVector&,const cVector&);
    static void VU0Subtract(cVector&,const cVector&,const cVector&);
    static void VU0Scale(cVector&,const cVector&,float);
    cVector() {}
    cVector(const cVector& source) {
    cVector& refThis=*this;
    u_long128 reg;
    const cVector* sourcePtr=&source;
    cVector* destPtr=&refThis;
    asm volatile { lq reg,0(sourcePtr); sq reg,0(destPtr) }
    }
    /* tagged return copy: the source pointer register doubles as the 128-bit lq/sq temporary */
    cVector(const cVector& source, short) { const cVector* sourcePtr=&source; asm volatile { lq sourcePtr,0(sourcePtr); sq sourcePtr,0(this) } }
    cVector& operator=(const cVector& source) {
    cVector& refThis=*this;
    u_long128 reg;
    const cVector* sourcePtr=&source;
    cVector* destPtr=&refThis;
    asm volatile { lq reg,0(sourcePtr); sq reg,0(destPtr) }
        return *this;
    }
} __attribute__((aligned(16)));

inline void cVector::VU0Add(cVector& vecOut,const cVector& vecIn0,const cVector& vecIn1) { cVector* pr=&vecOut; const cVector* pa=&vecIn0; const cVector* pb=&vecIn1; asm volatile { lqc2 vf1,0(pa); lqc2 vf2,0(pb); vadd.xyzw vf1,vf1,vf2; sqc2 vf1,0(pr) } }
inline void cVector::VU0Subtract(cVector& vecOut,const cVector& vecIn0,const cVector& vecIn1) { cVector* pr=&vecOut; const cVector* pa=&vecIn0; const cVector* pb=&vecIn1; asm volatile { lqc2 vf1,0(pa); lqc2 vf2,0(pb); vsub.xyzw vf1,vf1,vf2; sqc2 vf1,0(pr) } }
inline cVector cVector::operator+(const cVector& vector) const
{
    cVector result;
    VU0Add(result, *this, vector);
    return cVector(result, (short)0);
}
inline cVector cVector::operator-(const cVector& vector) const
{
    cVector result;
    VU0Subtract(result, *this, vector);
    return cVector(result, (short)0);
}
inline void cVector::VU0Scale(cVector& vecOut,const cVector& vecIn,float scale) {
    const cVector* source=&vecIn;
    cVector* dest=&vecOut;
    u_long128 reg = 0;
    asm volatile { .set noreorder; lqc2 vf1,0(source); mfc1 reg,scale;
        qmtc2.ni reg,vf2; vmulx.xyzw vf1,vf1,vf2x; sqc2 vf1,0(dest); .set reorder }
}
inline cVector cVector::Scaled(float scale) const { cVector result; VU0Scale(result, *this, scale); return result; }
inline cVector cVector::operator*(float scale) const { return Scaled(scale); }
struct cObjectId { unsigned int mId; cObjectId() {} cObjectId(unsigned int v):mId(v) {} };
struct cSubclassId { char* text; };

struct cPopulation {
    int mVersion;
    int mBufferSize;
    char* mBuffer;
    char* mCurrent;
    unsigned char mOwnBuffer;
};

/* Serialized four-byte reads from the population cursor; plain C so the typed accesses stay outside C++ alias rules. */
#pragma cplusplus off
static inline int ReadAInt(struct cPopulation* p) {
    char* source=p->mCurrent; int value=*(const int*)source;
    p->mCurrent=source+4; return value;
}
static inline float ReadAFloat(struct cPopulation* p) {
    char* source=p->mCurrent; float value=*(const float*)source;
    p->mCurrent=source+4; return value;
}
static inline int ReadBInt(struct cPopulation* p) {
    int value=*(const int*)p->mCurrent; p->mCurrent+=4; return value;
}
static inline float ReadBFloat(struct cPopulation* p) {
    float value=*(const float*)p->mCurrent; p->mCurrent+=4; return value;
}
#pragma cplusplus on

struct cMessage; struct cMatrix; struct cArray; struct cBox; struct cPlane; struct cCollisionModel; struct tBulletCollisionInfo;
#pragma push
#pragma enumsalwaysint off
namespace WDB { enum eHitLocation { HIT_NOTHING=0, HIT_BODY=1, HIT_HEAD=2, HIT_VEST=3, HIT_TANK=4 };
enum eWpnDamageType { DMGTYPE_NORMAL=0, DMGTYPE_SHOTGUN=1, DMGTYPE_BLAST=2, DMGTYPE_FLASHBANG=3, DMGTYPE_IGNITE=4, DMGTYPE_LETHAL_GAS=5, DMGTYPE_TEAR_GAS=6, DMGTYPE_UNCONSCIOUS=7, DMGTYPE_NONE=8, DMGTYPE_KNIFE=9, DMGTYPE_SPECIAL=10, DMGTYPE_TASER=11, DMGTYPE_IMPACT_WITH_GROUND=12, DMGTYPE_KNOCKDOWN=13, DMGTYPE_COUNT=14 };
}
enum eTargetPriority { TARG_PRI_NONE=0, TARG_PRI_NON_THREAT=1, TARG_PRI_THREAT=2 };
enum eMovementState { MOVEMENT_STATIONARY=0, MOVEMENT_FAST=1, MOVEMENT_ROLLING=2, MOVEMENT_CROUCHING=3, MOVEMENT_KNEELING=4 };
enum eHealthState { HEALTH_NORMAL=0, HEALTH_WEAK=1, HEALTH_DYING=2, HEALTH_DEAD=3 };
struct cSystem {
virtual ~cSystem();
virtual unsigned char HandleMessage(const cMessage&);
virtual cObjectId* ScriptGetObjectId();
virtual cSystem* ScriptGetRealObj();
virtual unsigned char IsNetworked();
virtual unsigned char SendCreated(int);
virtual void NetActivate();
virtual void NetDeactivate();
virtual void NetEnable(int);
virtual void NetDisable(int);
virtual unsigned char IsDeliverable(cMessage&);
virtual int getSOBJClassId() const;
virtual unsigned char ScriptHandleMessage(const cMessage&);
int mValidatorID; void* m_name; cObjectId mObjectId; unsigned int mNetworkID; unsigned char mbIsLocal; char pad15[3]; void* mScriptVars; void* mOwningList;
};
struct cSystemContainer : cSystem {
virtual ~cSystemContainer();
virtual unsigned char HandleMessage(const cMessage&);
char systemList[0xC];
};
struct cGOBJ : cSystemContainer {
enum eClassID { CLASS_UNIDENTIFIED=0, CLASS_VUM_GOBJ=1, CLASS_SKM_GOBJ=2, CLASS_SKG_GOBJ=3, CLASS_PARTICLE_GOBJ=4, CLASS_SKYBOX_GOBJ=5, CLASS_LIGHT_GOBJ=6, CLASS_SETTINGS_GOBJ=7, CLASS_BOX_GOBJ=8, CLASS_CAMERA_GOBJ=9, CLASS_NODE=10, CLASS_SOUND_GOBJ=11, CLASS_SPECFX_GOBJ=12, CLASS_INTERFACE_GOBJ=13, CLASS_VUMLESS_INTERACT=14, CLASS_GAME_GOBJ=15, CLASS_NI_EVENT=16, CLASS_NILIGHT_GOBJ=17, CLASS_FIRE_GOBJ=18, CLASS_COUNT=19 };
enum eNetActivate { ACTIVATION_NO_NETWORK=0, ACTIVATION_NETWORK=1 };
cGOBJ(const cObjectId&,eClassID,const cSubclassId&);
virtual ~cGOBJ();
virtual unsigned char HandleMessage(const cMessage&);
virtual cSystem* ScriptGetRealObj();
virtual unsigned char IsNetworked();
virtual void NetActivate();
virtual void NetDeactivate();
virtual int getSOBJClassId() const;
virtual unsigned char ScriptHandleMessage(const cMessage&);
virtual void ProcessMessage(cMessage&);
virtual void Init(void*);
virtual void Load(void*);
virtual void NextFrame(float);
virtual void CriticalNextFrame(float);
virtual void UpdateMotion(float);
virtual void CriticalUpdateMotion(float);
virtual void Render();
virtual void Activate(cGOBJ::eNetActivate);
virtual void Deactivate(cGOBJ::eNetActivate);
virtual void Enable(int);
virtual void Disable(int);
virtual unsigned char IsEnabled();
virtual unsigned char HasHeadset();
virtual void SetStatus(unsigned char);
virtual unsigned char GetStatus();
virtual unsigned char IsGeneratorCreated();
virtual cArray* GetChildList();
virtual cArray* GetChildList() const;
virtual cBox* GetBBox() const;
virtual void ScaleBBox(float);
virtual void CreateXform(const cMatrix&, bool);
virtual void SetTransform(const cMatrix&);
virtual void SetRotation(const cMatrix&);
virtual void SetTranslation(const cVector&);
virtual void ApplyTransform(const cMatrix&);
virtual void ApplyLocalRotation(const cMatrix&);
virtual void ApplyTranslation(const cVector&);
virtual void SetTransform_ResetPhysics(const cMatrix&);
virtual void SetRotation_ResetPhysics(const cMatrix&);
virtual void SetTranslation_ResetPhysics(const cVector&);
virtual cCollisionModel* GetCollisionModel() const;
virtual cVector GetLosPosition() const;
virtual cVector GetTargetPosition(int) const;
virtual eTargetPriority GetTargetPriority() const;
virtual eMovementState GetMovementState();
virtual float GetSubTargetAimAdjust(int) const;
virtual int GetNumSubTargets();
virtual unsigned char IsAimed();
virtual cMatrix GetMatrix() const;
virtual cVector GetTranslation() const;
virtual cVector GetActivationPoint() const;
virtual cVector GetCenterOfMass() const;
virtual cMatrix GetTransform_ForTeleporting() const;
virtual cMatrix GetTransform_ForCameraTracking(int&) const;
virtual cVector GetCameraCollisionReferencePoint() const;
virtual cMatrix GetTransform_ForFloorTravel() const;
virtual unsigned char GetFloorPlane(cPlane&) const;
virtual void InitNetwork(bool);
virtual unsigned char ReceiveDamage(float, cGOBJ*, WDB::eHitLocation, WDB::eWpnDamageType, int*, bool, const cVector*);
virtual WDB::eHitLocation CheckBullet(tBulletCollisionInfo*);
virtual eHealthState GetHealthState() const;
virtual void Die(int, cGOBJ*, int, WDB::eWpnDamageType, const cVector*);
char data2C[0x60-0x2C];
};
template<class T> struct cSafePtr { T* ptr; cObjectId id; cSafePtr() { id.mId=(unsigned int)-2; ptr=0; } cSafePtr& operator=(T* o) { unsigned int tmp; ptr=o; id.mId=*(o ? &o->mObjectId.mId : (tmp=(unsigned int)-1,&tmp)); return *this; } };
struct cFireObj : cGOBJ {
cFireObj(cPopulation&);
virtual ~cFireObj();
virtual unsigned char HandleMessage(const cMessage&);
virtual void NetEnable(int);
virtual void NetDisable(int);
virtual int getSOBJClassId() const;
virtual unsigned char ScriptHandleMessage(const cMessage&);
virtual void Init(void*);
virtual void Load(void*);
virtual void NextFrame(float);
virtual void Render();
virtual void Enable(int);
virtual void Disable(int);
int mDamagePerSecond; char pad64[0xC]; cVector mCenter; cVector mRad; cSafePtr<cGOBJ> mOwner;
};
#pragma pop
extern "C" {
extern int D_004F8308[];
extern void* D_004DC970[];
extern int D_0048B0E0;
extern char g_IdentityMatrix[];
extern unsigned char g_IsMultiplayer;
extern bool D_005721C0;
extern int D_005721A8;
extern int D_00494178;
void cGOBJ_ctor(void* p, const cObjectId* id, int cls, int* sub);
void* nGobjManager_LookupGOBJ_int_int(int, int);
void cTerrain_AddActivation(void* t, void* o, int b, void* t2);
int NetGetMyClientIndex(int* p, int a);
int NetGetPeerToPeerHostClientIndex(int a, int* out);
void cNetObj_AddSystem(int id, int owner, void* sys);
}

static inline bool IsHost() { bool r; if (g_IsMultiplayer) r = D_005721C0; else r = true; return r; }

static inline int MyClientIndex(int connectionIndex) { int r = 0; if (g_IsMultiplayer) { if (D_00494178 == -1) NetGetMyClientIndex(&D_00494178, connectionIndex); return D_00494178; } return r; }
/* peerIndex is read back whether or not the callee stored it, as in retail */
static inline int HostClientIndex() { int peerIndex; NetGetPeerToPeerHostClientIndex(D_005721A8, &peerIndex); return peerIndex; }
static inline void SetOwner(cFireObj* s, cGOBJ* o) { s->mOwner = o; }
cFireObj::cFireObj(cPopulation& popData) : cGOBJ(cObjectId((unsigned int)-1), CLASS_FIRE_GOBJ, *(const cSubclassId*)D_004F8308)
{
    cFireObj* self=this;
    float tempx;
    float tempy;
    float tempz;
    int levelID;
    int itemID;
    cVector min;
    cVector max;
    int actCount;
    cObjectId oid;
    float intensity;
    int i;

    { int hi = ReadAInt(&popData); int lo = ReadAInt(&popData); oid.mId = (unsigned int)lo | ((unsigned int)hi << 16); }
    self->mObjectId.mId = oid.mId;
    tempx = ReadAFloat(&popData);
    tempy = ReadAFloat(&popData);
    tempz = ReadAFloat(&popData);
    min.x = tempx; min.y = tempy; min.z = tempz;
    tempx = ReadAFloat(&popData);
    tempy = ReadAFloat(&popData);
    tempz = ReadAFloat(&popData);
    max.x = tempx; max.y = tempy; max.z = tempz;
    SetOwner(self, 0);
    self->mCenter = (max + min) * 0.5f;
    self->mRad = (max - min) * 0.5f;
    intensity = ReadBFloat(&popData);
    self->mDamagePerSecond = (int)((float)D_0048B0E0 * intensity / 100.0f);
    actCount = ReadBInt(&popData);
    for (i = 0; i < actCount; i++) {
        levelID = ReadAInt(&popData);
        itemID = ReadAInt(&popData);
        if (levelID != -1 && itemID != -1) {
            void* terrObj = nGobjManager_LookupGOBJ_int_int(levelID, itemID);
            if (terrObj) cTerrain_AddActivation(terrObj, self, 1, 0);
        }
    }
    self->CreateXform(*(const cMatrix*)g_IdentityMatrix, false);
    if (g_IsMultiplayer) {
        self->mNetworkID = oid.mId;
        if (!IsHost()) self->mbIsLocal = 0;
        {
            int id = self->mNetworkID;
            int owner;
            if (IsHost()) owner = MyClientIndex(D_005721A8);
            else owner = HostClientIndex();
            cNetObj_AddSystem(id, owner, self);
        }
    }
}

