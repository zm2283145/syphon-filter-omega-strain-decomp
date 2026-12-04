/*
 * SFOGame/Source/Generator: 1 file, 0021E0C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0021E0C0 */
#pragma push /* merge_units */
/* cGenerator::NetSpawn (0x0021E0C0): spawn a remote generator NPC from cNetGeneratorCreateMsg. */
#pragma cplusplus on
#pragma RTTI off
#include "types.h"
typedef __int128 u_long128;
#include "alloc_guard.h"

struct V4_A { float x, y, z, w; } __attribute__((aligned(16)));
struct cMatrix {
    V4_A r[4];
    cMatrix() {}
    cMatrix(const cMatrix& o) { __int128 qa; __int128 qb; const cMatrix* s = &o; asm volatile { lq qa, 0x0(s); lq qb, 0x10(s); sq qa, 0x0(this); lq qa, 0x20(s); sq qb, 0x10(this); lq qb, 0x30(s); sq qa, 0x20(this); sq qb, 0x30(this) } }
    inline cMatrix& operator=(const cMatrix& o) {
        __int128 a, b;
        __asm__ volatile("lq %0,0(%2); lq %1,0x10(%2); sq %0,0(%3); lq %0,0x20(%2); sq %1,0x10(%3); lq %1,0x30(%2); sq %0,0x20(%3); sq %1,0x30(%3)" : "=&r"(a), "=&r"(b) : "r"(&o), "r"(this) : "memory");
        return *this;
    }
};
struct NpcO_A;
struct cObjectId {unsigned int mId; cObjectId() {} cObjectId(unsigned int i) : mId(i) {}};
struct cMessage;
struct Ref_A {
    cObjectId& mGeneratorGobjID;
    int mIndex;
    Ref_A(cObjectId& id, int index):mGeneratorGobjID(id),mIndex(index){}
};
typedef char GeneratorParameterExtent[sizeof(Ref_A)==8?1:-1];
struct Sub_A;
// Unaccessed base storage and virtual slots remain opaque; active offsets
// and the zero-offset inherited ObjectId owner agree with both originals.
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
    int validator;
    void* name;
    cObjectId mObjectId;
    int mNetworkID;
    unsigned char mbIsLocal;
    char pad15[3];
    void* scriptVars;
    void* mOwningList;
};
struct cSystemContainer : cSystem {
    virtual ~cSystemContainer();
    virtual unsigned char HandleMessage(const cMessage&);
    char systemListStorage[12];
};
struct cGOBJ : cSystemContainer {
    virtual ~cGOBJ();
    virtual unsigned char HandleMessage(const cMessage&);
    virtual cSystem* ScriptGetRealObj();
    virtual unsigned char IsNetworked();
    virtual void NetActivate();
    virtual void NetDeactivate();
    virtual int getSOBJClassId() const;
    virtual unsigned char ScriptHandleMessage(const cMessage&);
    unsigned char mEnabled, mActiveFlag, mStreamingFlag, renderFlag;
    char pad30[0x28];
    Sub_A* mController;
    cGOBJ* allAboard;
};
typedef char SystemExtent[sizeof(cSystem)==0x20?1:-1];
typedef char ContainerExtent[sizeof(cSystemContainer)==0x2C?1:-1];
typedef char GobjExtent[sizeof(cGOBJ)==0x60?1:-1];
template<class T> struct cSafePtr {
 T* ptr;cObjectId id;
 cSafePtr(T* object) {unsigned int none;int m=-1;id.mId=m;ptr=object;id.mId=*(object?&object->mObjectId.mId:(none=m,&none));}
};
template<class T> struct cAllocator {};
namespace Metrowerks { namespace details {
template<class A,class B,int E> struct compressed_pair_imp:private A {B second_;B& second(){return second_;}};
}
template<class A,class B> struct compressed_pair:details::compressed_pair_imp<A,B,1> {
 using details::compressed_pair_imp<A,B,1>::second;
};
}
namespace std {
template<class T,class Alloc> struct __list_deleter {
 struct node;
 struct node_base {node* prev_;node* next_;};
 struct node:node_base {T data_;};
 template<bool IsConst> class generic_iterator {
  node* node_;
  friend class __list_deleter;
  friend class generic_iterator<true>;
  explicit generic_iterator(node* n):node_(n){}
  explicit generic_iterator(node_base* n):node_((node*)n){}
 public:
  generic_iterator(){}
  generic_iterator(const generic_iterator<false>& other):node_(other.node_){}
 };
 typedef generic_iterator<false> iterator;
 Metrowerks::compressed_pair<Alloc,unsigned int> size_;
 Metrowerks::compressed_pair<cAllocator<node>,node_base> end_;
 ~__list_deleter();
 node_base& tail(){return end_.second();}
 iterator end(){return iterator(&tail());}
 iterator insert(iterator position,const T& value);
};
template<class T,class Alloc> struct __list_imp:__list_deleter<T,Alloc> {
 typedef __list_deleter<T,Alloc> base;
 void push_back(const T& value){base::insert(base::end(),value);}
};
template<class T,class Alloc> class list:private __list_imp<T,Alloc> {
 typedef __list_imp<T,Alloc> base;
 public:using base::push_back;
};
}
template<class T> struct cLList:std::list<T,cAllocator<T> > {};
typedef cLList<cSafePtr<cGOBJ> > List_A;
typedef char Safe8[sizeof(cSafePtr<cGOBJ>)==8?1:-1];
typedef char List12[sizeof(List_A)==12?1:-1];

class cGenInfoObject {
public:
    cGenInfoObject();
    int GetOwner(cObjectId&);
};
class cNPCInfoObject {
public:
    cNPCInfoObject();
    ~cNPCInfoObject();
    void SetOwner(cObjectId&, int);
};
typedef char GeneratorInfoExtent[sizeof(cGenInfoObject)==1?1:-1];
typedef char NpcInfoExtent[sizeof(cNPCInfoObject)==1?1:-1];

struct Sub_A { char pad[0x150]; int x150; };
struct NpcO_A : cGOBJ {
    virtual void NetActivate();
    char actorStorage[0x3598 - 0x60];
    unsigned char b3598;
};
namespace nMSGGAME { struct cNetGeneratorCreateMsg {
    char pad[0x30];
    V4_A pos;
    float x40, x44, x48;
    char p4C[4];
    unsigned int m_ObjectId;
    int x54;
    int x58;
    int x5C;
    int x60;
}; }
struct cGenerator : cGOBJ {
    char p60[4];
    int x64;
    char p68[4];
    char x6C[4];
    char p70[0x20];
    List_A list90;
    List_A list9C;
    char xA8[4];
    char pAC[0x10];
    int xBC;
    int xC0;
    int xC4;
    int xC8;
    char pCC[6];
    unsigned char bD2;
    void NetSpawn(const nMSGGAME::cNetGeneratorCreateMsg& msg);
    // Constructs the networked human in p. The by-value matrix is listed first and the
    // message-derived arguments last-to-first: CodeWarrior binds inline arguments right to
    // left, which gives the retail order (StartingNodeIndex, HitPoints, ObjectId temporary,
    // generator params temporary, Identity, then the matrix copy).
    NpcO_A* NewHuman(cMatrix m, int i, const Ref_A& h, const cObjectId& g, int c, int a, void* p);
};
#pragma push
#pragma enumsalwaysint off
enum eDestinationType {eLOCAL=1,eSM=2,eREMOTE=4,eOWNER=8,eALL=5,eALLREGARDLESS=21,eDESTINATIONONLY=32};
#pragma pop
struct cMessageName {char* text;};
struct cMessage {
 cMessage(const cMessageName&);
 virtual ~cMessage();
 cMessageName& mName;int mValidatorID,mSendTime,mUseTime,mNetObjectID,mPriority,mTransportFlags;eDestinationType mDestinationType;
 virtual cMessage* Clone()const=0;
 virtual int Pack(int,unsigned int*,int,int,int,unsigned char*);
 virtual int getSOBJClassId()const;
};
extern "C" char g_TeleportMsgClass[];
#pragma push
#pragma enumsalwaysint off
namespace nMSGLIB {
struct cMoveMsgF : cMessage {
 enum eType { POSITION=0,ROTATION=1,POSITION_AND_ROTATION=2,DELTA_POSITION=3,LOCAL_DELTA_ROTATION=4 };
 eType mType; cMatrix mMatrix;
 cMoveMsgF(const cMatrix& m):cMessage(*(const cMessageName*)g_TeleportMsgClass),mType(POSITION_AND_ROTATION),mMatrix(m) {}
 // nMSGLIB::cMoveMsg_Template<false> in the original. Declared as a plain class with
 // Clone as its first virtual so this unit does not emit the vtable (retail 0x004D9360,
 // aliased in config/extra.ld); the inline destructor's out-of-line copy (retail 0x0014B100)
 // goes to .dtors_drop like AllocGuard's.
 virtual cMessage* Clone() const;
 __declspec(weak) __declspec(ALLOC_GUARD_DTOR) virtual ~cMoveMsgF() {}
};
}
#pragma pop
typedef nMSGLIB::cMoveMsgF EvM_A;
typedef char size_check[sizeof(EvM_A)==0x70?1:-1];

extern "C" {
float COS(float);
float SIN(float);
void cMatrix_Set_ColumnMajorForm(cMatrix* m, float a, float b, float c, float d, float e, float f, float g, float h, float i);
void* cMemMan_Allocate(int pool, int size, char* file, int line);
NpcO_A* cHuman_ctor_cMatrix_int_charP_int_etc_2(void* p, const cMatrix& m, int a, int b, int c, char* d, int e, char* f, const cObjectId& g, const Ref_A* h, int i, int j);
void cBaseObjList_Add(void* reg, NpcO_A* o);
void cHuman_SetNetworkID(NpcO_A* o, int v);
void* cNetNPC_ctor(void* p, int a, NpcO_A* o);
void cHuman_CreateGobjController(NpcO_A* o, int n, Ref_A* r, void* c);
void cNetObj_AddSystem(int id, int v, NpcO_A* o);
void cMessage_ctor_cMessageNameR(EvM_A* e, char* type);
void QueueMessage_cMessageR_cSystemP_int_int(const cMessage& e, NpcO_A* o, int a, int b);
void* cMessage_dtor(void* e, short f);
int cNetObj_GetNetSystem(int id);
void cHuman_SetupNetworkFields(NpcO_A* o, int v);
extern char D_004A4A90[];
extern char g_TeleportMsgClass[];
extern char D_004D9360[];
extern void* g_ActorList;
extern unsigned char g_IsMultiplayer;
extern unsigned char D_005721C0;
}




static inline void* MemAllocate(int size, int line) { AllocGuard lock; return cMemMan_Allocate(0, size, D_004A4A90, line); }
inline NpcO_A* cGenerator::NewHuman(cMatrix m, int i, const Ref_A& h, const cObjectId& g, int c, int a, void* p) { return cHuman_ctor_cMatrix_int_charP_int_etc_2(p, m, a, this->x64, c, this->x6C, 4, this->xA8, g, &h, i, 0); }
static inline void* NewNetNPC(NpcO_A* p) { void* c; { AllocGuard lock; c = cMemMan_Allocate(0, 0x220, D_004A4A90, 0x791); } if (c) c = cNetNPC_ctor(c, 0, p); return c; }
static inline bool NotE(cGenerator* s) { return !s->mStreamingFlag; }
static inline void SetEuler(cMatrix* m, float ax, float ay, float az)
{
    float cy = COS(ay); float sy = SIN(ay);
    float cx = COS(ax); float sx = SIN(ax);
    float cz = COS(az); float sz = SIN(az);
    float czcy = cz * cy; float czsy = cz * sy; float szcy = sz * cy; float szsy = sz * sy;
    cMatrix_Set_ColumnMajorForm(m, czcy - szsy * sx, -sz * cx, czsy + szcy * sx,
                                szcy + czsy * sx, cz * cx, szsy - czcy * sx,
                                -cx * sy, sx, cx * cy);
}
#pragma push
void cGenerator::NetSpawn(const nMSGGAME::cNetGeneratorCreateMsg& msg)
{
    cMatrix m;
    float ey = msg.x44; float ex = msg.x40; float ez = msg.x48;
    SetEuler(&m, ex, ey, ez);
    {
        const V4_A* ps = &msg.pos; V4_A* pd = &m.r[3]; __int128 x;
        __asm__ volatile("lq %0,0(%1); sq %0,0(%2)" : "=r"(x) : "r"(ps), "r"(pd) : "memory");
    }
    NpcO_A* p;
    {
        p = (NpcO_A*)MemAllocate(0x35A0, 0x777);
    }
    if (p) {
        cObjectId& gid = this->mObjectId;
        p = NewHuman(m, msg.x5C, Ref_A(gid, this->xC0), cObjectId(msg.m_ObjectId), msg.x58, msg.x60, p);
    }
    {
        void* reg = g_ActorList;
        p->mOwningList = reg;
        cBaseObjList_Add(reg, p);
    }
    p->mbIsLocal = 0;
    cHuman_SetNetworkID(p, msg.x54);
    cGenInfoObject genInfo;
    bool act = false;
    {
        bool b = false;
        if (this->mActiveFlag) {
            if (this->mEnabled)
                b = true;
        }
        if (b) {
            if (NotE(this))
                act = true;
        }
    }
    if (act) {
        p->NetActivate();
        this->xC0++;
    } else {
        if (this->bD2)
            this->xC0++;
        cObjectId& kk = this->mObjectId;
        cHuman_CreateGobjController(p, 4, &Ref_A(kk, this->xC0), NewNetNPC(p));
        int id = p->mNetworkID;
        cObjectId& gid = this->mObjectId;
        cNetObj_AddSystem(id, genInfo.GetOwner(gid), p);
    }
    unsigned char net;
    if (g_IsMultiplayer)
        net = D_005721C0;
    else
        net = 1;
    if (net) {
        cGenInfoObject networkGenInfo;
        cNPCInfoObject npcInfo;
        cObjectId& generatedId = p->mObjectId;
        cObjectId& generatorId = this->mObjectId;
        const int networkOwner = networkGenInfo.GetOwner(generatorId);
        npcInfo.SetOwner(generatedId, networkOwner);
    }
    QueueMessage_cMessageR_cSystemP_int_int(EvM_A(m), p, 1, 0);
    {
        int n = cNetObj_GetNetSystem(p->mNetworkID);
        if (n)
            cHuman_SetupNetworkFields(p, n);
    }
    p->b3598 = 1;
    {
        Sub_A* s = p->mController;
        if (s)
            s->x150 = this->mObjectId.mId;
    }
    this->list90.push_back(cSafePtr<cGOBJ>(static_cast<cGOBJ*>(p)));
    this->list9C.push_back(cSafePtr<cGOBJ>(static_cast<cGOBJ*>(p)));
    this->xBC = 0;
    this->xC8 = this->xC4;
}
#pragma pop

#if __option(RTTI)
#error Native game RTTI policy must remain off
#endif
static inline void merge_flush_func_0021E0C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0021E0C0 */
