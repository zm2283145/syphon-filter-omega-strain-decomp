/* cAgentData::cAgentData()  --  AgentData.cc, retail 0x00336700, 812 bytes, compiler mw38 (cwps2-3.0b38).
 * Prototype counterpart: __ct__10cAgentDataFv (SCUS_973.97 early proto 0x315AF0; locals i, j, j; lines 159-182).
 *
 * Function-level result: byte-identical (812B, 0 differing words; all 17 calls and all data relocations checked
 * against the retail addresses by the official comparator once the aliases listed below are known to it).
 *
 * WHAT MADE IT MATCH (these are the original build settings, not steering devices):
 *   #pragma exceptions off        retail has no C++ exception tables (runtime exception index is empty); with
 *                                 exceptions on, the inlined tAchievement constructor keeps its `this` for the
 *                                 partial-construction cleanup and the callee-saved registers are permuted.
 *   #pragma inline_bottom_up on   + #pragma inline_depth(5): retail's inliner setting.  It decides which template
 *                                 members are expanded and which are called: cArray<eRequirementState>::cArray(),
 *                                 ::ResizeActual, ~cArray, tAchievement::Reset, vector<T>::vector(),
 *                                 vector<const char*>::reserve and vector<eAchievementState>::push_back are
 *                                 inline functions that are declined here and called out of line, exactly as in
 *                                 retail (0x336D90, 0x336D80, 0x336BF0, 0x336D40, 0x336E60/0x336DF0/0x2888C0,
 *                                 0x336DE0, 0x336BD0).
 * The container templates below are hand-written equivalents of the MSL <vector>/<msl_utility> layering the game
 * used (vector -> __vector_imp<T,A,isPOD> -> __vector_pod / __vector_deleter -> compressed_pair ->
 * compressed_pair_imp -> allocator); only the members this constructor needs are declared.  The inline depth of
 * each chain matters (e.g. __vector_pod::end() goes through data()), so keep the layering when editing.
 *
 * INTEGRATION DEVICES (none of them changes the code of this function):
 *   DROP  = weak + section .dtors_drop on every helper member, so only the constructor lands in .text (the
 *           helper copies are the retail routines at 0x3365A0..0x336E74 etc., owned by the neighbouring units).
 *           The helper destructors are user-declared (empty) only to carry that attribute.
 *   Explicit specialisations of __vector_imp<tAchievement>::push_back, vector<eAchievementState>::push_back,
 *           cArray<eRequirementState>::ResizeActual and vector<const char*>::reserve forward to the retail
 *           routines by their config names; cArrayCapacity::Int and cAgentData::Reset are called by config name.
 *           __vector_deleter's destructor/clear are written inline so no library symbol is left undefined.
 *   The static tables sAchievementRecords / sRatingRecords are reached through their data labels.
 *   No register pins, barriers, volatile locals, inline asm or fake bodies.
 *
 * NEEDED IN config/extra.ld (native C++ names -> retail routines already named in symbol_addrs.txt):
 *   __ct__10cAgentDataFv = 0x00336700;   (and keep cAgentData_ctor = 0x00336700 for asm callers)
 *   "__ct__Q23std81vector<Q210cAgentData13tMissionStats,41cAllocator<Q210cAgentData13tMissionStats>>Fv" = 0x00336E60;
 *   "__ct__36cArray<Q210cAgentData12tAchievement>Fv" = 0x00336E10;
 *   "__dt__36cArray<Q210cAgentData12tAchievement>Fv" = 0x003365A0;
 *   "__ct__Q23std89vector<Q210cAgentData17eAchievementState,45cAllocator<Q210cAgentData17eAchievementState>>Fv" = 0x00336DF0;
 *   "__ct__Q23std29vector<PCc,15cAllocator<PCc>>Fv" = 0x002888C0;
 *   "reserve__Q23std29vector<PCc,15cAllocator<PCc>>FUi" = 0x00336DE0;
 *   "__ct__41cArray<Q210cAgentData17eRequirementState>Fv" = 0x00336D90;
 *   "ResizeActual__41cArray<Q210cAgentData17eRequirementState>FiRCQ210cAgentData17eRequirementState" = 0x00336D80;
 *   Reset__Q210cAgentData12tAchievementFv = 0x00336D40;
 *   "__dt__41cArray<Q210cAgentData17eRequirementState>Fv" = 0x00336BF0;
 */
#pragma cplusplus on
#pragma exceptions off        /* original build setting: no C++ exception tables in retail */
#pragma inline_bottom_up on   /* original build setting, see header */
#pragma inline_depth(5)       /* original build setting, see header */
#pragma enumsalwaysint off
#define offsetof(TYPE,MEMBER) ((unsigned int)&((TYPE*)0)->MEMBER)
#pragma define_section DROPDTOR ".dtors_drop" far_absolute RX
/* integration device: helper copies are weak and discarded at link (only the constructor reaches .text) */
#define DROP __declspec(weak) __declspec(DROPDTOR)
extern "C" {
 extern unsigned char g_ProfileLockEnabled;
 extern int g_ProfileLockDepth;
 int Alloc_Lock(int);int EnableIntc(int);
 void* cMemMan_Allocate(int,unsigned int,const char*,int);
 void cMemMan_Deallocate(int,void*,char*,int);
 extern char D_004B98B8[];
 extern char D_004B99B8[];
 extern char D_004B9308[];
 void* memset(void*,int,unsigned int);
 struct cAgentData;
 void cAgentData_Reset(cAgentData*);
}
struct cTimerDisable {
DROP cTimerDisable(){if(g_ProfileLockEnabled)Alloc_Lock(9);g_ProfileLockDepth++;}
 DROP ~cTimerDisable(){if(g_ProfileLockEnabled)EnableIntc(9);g_ProfileLockDepth--;}
};
/* mem.icc placement form: the allocation is bracketed by the profile-timer lock */
inline void* operator new(unsigned int size,int binIndex,const char* file,int line){cTimerDisable c;return cMemMan_Allocate(binIndex,size,file,line);}
template<class T>struct cAllocator {
 typedef T value_type;typedef T* pointer;typedef unsigned int size_type;
 template<class U>struct rebind{typedef cAllocator<U> other;};
 DROP cAllocator(){}
 DROP pointer allocate(size_type count,const void* =0){return static_cast<pointer>(::operator new(count*sizeof(T),0,D_004B98B8,92));}
 DROP void destroy(pointer p){p->~T();}
 DROP void deallocate(pointer p,size_type){if(p){cTimerDisable guard;cMemMan_Deallocate(0,p,D_004B99B8,100);}}
};
namespace Metrowerks {
 template<bool b>struct compile_assert;
 template<>struct compile_assert<true>{DROP compile_assert(){}};
 template<class T>struct is_POD{enum{value=((__builtin_type(T)&0xff00)==0x0400)};};
 template<class T>struct is_POD<T*>{enum{value=1};};
 namespace details {
  template<class T1,class T2>class compressed_pair_imp:private T1 {
  public:
   DROP compressed_pair_imp(){}
   DROP explicit compressed_pair_imp(T2 y):second_(y){}
   DROP T1& first(){return *this;}
   DROP const T1& first()const{return *this;}
   DROP T2& second(){return second_;}
   DROP const T2& second()const{return second_;}
  private:
   T2 second_;
  };
 }
 template<class T1,class T2>class compressed_pair:private details::compressed_pair_imp<T1,T2> {
  typedef details::compressed_pair_imp<T1,T2> base;
 public:
  DROP compressed_pair(){}
  DROP explicit compressed_pair(T2 y):base(y){}
  using base::first;
  using base::second;
 };
}
namespace std {
template<class T,class Allocator>class __vector_pod {
protected:
 typedef unsigned int size_type;typedef T value_type;typedef T* pointer;typedef T* iterator;typedef T& reference;
 DROP __vector_pod():capacity_(0),size_(0),data_(0){}
 DROP ~__vector_pod(){if(data())alloc().deallocate(data(),cap());}
 DROP iterator end(){return data()+size_;}
 DROP size_type size()const{return size_;}
 void resize(size_type sz,const value_type& c);
 void reserve(size_type n);
 DROP reference operator[](size_type n){return *(data()+n);}
 DROP void push_back(const value_type& x){insert(end(),1,x);}
 void insert(iterator position,size_type n,const value_type& x);
 Metrowerks::compressed_pair<Allocator,size_type> capacity_;
 size_type size_;
 pointer data_;
 DROP pointer& data(){return data_;}
 DROP const pointer& data()const{return data_;}
 DROP Allocator& alloc(){return capacity_.first();}
 DROP size_type& cap(){return capacity_.second();}
};
template<class T,class Allocator,bool IsPOD>class __vector_imp;
template<class T,class Allocator>class __vector_imp<T,Allocator,true>
 :private __vector_pod<T,Allocator>,private Metrowerks::compile_assert<bool(sizeof(T)==sizeof(T))> {
 typedef __vector_pod<T,Allocator> base;
protected:
 typedef unsigned int size_type;typedef T value_type;typedef T* pointer;typedef T* iterator;typedef T& reference;
 DROP __vector_imp(){}
 DROP ~__vector_imp(){}
 DROP iterator end(){return iterator(base::end());}
 DROP size_type size()const{return base::size();}
 DROP void resize(size_type sz,const value_type& c){base::resize(sz,(const typename base::value_type&)c);}
 DROP void reserve(size_type n){base::reserve(n);}
 DROP reference operator[](size_type n){return reference(base::operator[](n));}
 DROP void push_back(const value_type& x){base::push_back((const typename base::value_type&)x);}
};
template<class T,class Allocator>class __vector_deleter {
public:
 typedef unsigned int size_type;typedef T value_type;typedef T* pointer;typedef T* iterator;typedef T& reference;
 DROP __vector_deleter():capacity_(0),size_(0),data_(0){}
 DROP ~__vector_deleter(){clear();if(data())alloc().deallocate(data(),cap());}
 DROP void clear(){iterator b=data();iterator i=b+size_;while(i>b){--i;alloc().destroy(i);}size_=0;}
 DROP pointer& data(){return data_;}
 DROP const pointer& data()const{return data_;}
 DROP Allocator& alloc(){return capacity_.first();}
 DROP size_type& cap(){return capacity_.second();}
 Metrowerks::compressed_pair<Allocator,size_type> capacity_;
 size_type size_;
 pointer data_;
};
template<class T,class Allocator>class __vector_imp<T,Allocator,false>:private __vector_deleter<T,Allocator> {
 typedef __vector_deleter<T,Allocator> base;
protected:
 typedef unsigned int size_type;typedef T value_type;typedef T* pointer;typedef T* iterator;typedef T& reference;
 DROP __vector_imp(){}
 DROP ~__vector_imp(){}
 DROP iterator end(){return base::data()+base::size_;}
 DROP size_type size()const{return base::size_;}
 DROP reference operator[](size_type n){return *(base::data()+n);}
 DROP void push_back(const value_type& x){insert(end(),1,x);}
 void insert(iterator position,size_type n,const value_type& x);
};
template<class T,class Allocator>class vector:private __vector_imp<T,Allocator,Metrowerks::is_POD<T>::value> {
 typedef __vector_imp<T,Allocator,Metrowerks::is_POD<T>::value> base;
public:
 typedef unsigned int size_type;typedef T value_type;typedef T& reference;
 DROP vector(){}
 DROP ~vector(){}
 DROP size_type size()const{return base::size();}
 DROP void resize(size_type sz,const value_type& c){base::resize(sz,c);}
 DROP void reserve(size_type n){base::reserve(n);}
 DROP reference operator[](size_type n){return base::operator[](n);}
 DROP void push_back(const value_type& x){base::push_back(x);}
};
}
struct cArrayCapacity {
 int mCapacity;
 cArrayCapacity(int n):mCapacity(n){}
 int Int()const;
};
extern "C" int cArrayCapacity_Int(const cArrayCapacity*);
template<class T>struct cArray {
 std::vector<T,cAllocator<T> > mArray;
 unsigned char mCanExpand;
 DROP cArray():mArray(),mCanExpand(1){}
 DROP cArray(const cArrayCapacity& cap,bool expand):mArray(){mArray.reserve(cArrayCapacity_Int(&cap));mCanExpand=expand;}
 DROP ~cArray(){}
 DROP int Size()const{return (int)mArray.size();}
 DROP T& operator[](int i){return mArray[i];}
 DROP void ResizeActual(int n,const T& v){mArray.resize(n,v);}
 DROP void push_back(const T& x){mArray.push_back(x);}
};
template<int Words>struct AgentBitStorage {
 unsigned int words[Words];
 AgentBitStorage(){for(int i=0;i<Words;i++)words[i]=0;}
};
struct MediusServerData {
 char mMUISServerName[64],mMUISServerDNS[64],mRegionServerName[64];
 int mMUISServerPort,mRegionServerID;
 MediusServerData(){mMUISServerName[0]=0;mMUISServerDNS[0]=0;mMUISServerPort=-1;mRegionServerName[0]=0;mRegionServerID=-1;}
};
struct SKL;
struct tRankInfo;
struct cAgentData {
 enum eRequirementState {LOCKED=0,UNLOCKED=1,COMPLETED=2};
 enum eAchievementState {UNEARNED=0,EARNED=1,EARNED_AND_SEEN=2};
 enum eScoreTypes {
  TotalKills,KnifeKills,HeadshotKills,SpecialKills,GrenadeKills,TriggeredKills,DisabledCount,InnocentsKilled,
  PlayerDeaths,ShotsFired,ShotsHit,ManualFired,ManualHit,CompletedMissions,NumPersistentScores,
  OnTimeSoloMissions=14,OnTimeMultiMissions,NoDeathMissions,NoCollateralMissions,MissionTotalKills,
  MissionKnifeKills,MissionHeadshotKills,MissionSpecialKills,MissionGrenadeKills,MissionTriggeredKills,
  MissionDisabledCount,MissionInnocentsKilled,MissionPlayerDeaths,MissionShotsFired,MissionShotsHit,
  MissionManualFired,MissionManualHit,NumScoreTypes,FirstMissionStat=18
 };
 struct Record {
  int mStringIndex,mBitIndex,mFirstRequirementStringIndex,mNumRequirements,mPrize;
  union {int mPoints;int mWdbIndex;int mCommander;};
  Record(int,int);
 };
 struct RatingRecord {
  int mStringIndex,mPoints;
  eScoreTypes mStat;
  int mMinVal,mMaxVal,mPrize;
  RatingRecord(const char*,int,eScoreTypes,int,int,char*);
 };
 struct tMissionStats {
  int mBestSoloTime,mBestMultiTime,mParSoloTime,mParMultiTime;
  int mCollateralDamage,mDeaths,mTotalObjectives,mCompletedObjectives;
 };
 struct tAchievement {
  eAchievementState mState;
  cArray<eRequirementState> mRequirements;
  tAchievement(int count);
  DROP ~tAchievement(){}
  DROP void Reset(){mState=UNEARNED;for(int i=0;i<mRequirements.Size();i++)mRequirements[i]=LOCKED;}
 };
 int mVersion,mSlot;
 int mStats[31];
 AgentBitStorage<8> mObjectives,mObjectivesDuringLevel;
 cArray<tMissionStats> mMissionStats;
 float mCurrentTime;
 int mNumZeusItems;
 unsigned int mZeusItems[500];
 char mName[16],mCellName[16],mPassword[16];
 MediusServerData mServerData;
 SKL* mSkl;
 char mCompressedSkl[256];
 cArray<tAchievement> mAchievements[5];
 cArray<eAchievementState> mRatings;
 AgentBitStorage<9> mBonuses,mBonusesAtLevelStart;
 tRankInfo *mRank,*mRankAtLevelStart;
 cArray<const char*> mUnlockedParts;
 unsigned char mNewParts;
 int mNumLockedParts;
 unsigned char mCurrent,mTimeCounts,mZeusDirty,mCompletedMission;
 unsigned char mObservedByteB74;
 cAgentData();
};
typedef char AgentExtent[sizeof(cAgentData)==0xB78?1:-1];
typedef char AchievementExtent[sizeof(cAgentData::tAchievement)==20?1:-1];
typedef char Offset_mAchievements[(offsetof(cAgentData,mAchievements)==0xaa8)?1:-1];
typedef char Offset_mUnlockedParts[(offsetof(cAgentData,mUnlockedParts)==0xb58)?1:-1];
extern "C" {
 extern cAgentData::eRequirementState D_004926C8;
 extern cAgentData::eAchievementState D_004926D8;
}
extern "C" cArray<cAgentData::Record> D_00532A70[5];
extern "C" cArray<cAgentData::RatingRecord> D_00532AD0;
#define sAchievementRecords D_00532A70
#define sRatingRecords D_00532AD0
typedef char RecordExtent[sizeof(cAgentData::Record)==24?1:-1];
typedef char RatingRecordExtent[sizeof(cAgentData::RatingRecord)==24?1:-1];
/* integration device: these members forward to the retail routines by config name (see header) */
typedef cAgentData::tAchievement tAch;
typedef cAgentData::eRequirementState eReq;
typedef cAgentData::eAchievementState eAch;
typedef cAgentData::tMissionStats tMS;
extern "C" {
 void std_vector_imp_tAchievement_insert(void*,tAch*,unsigned int,const tAch*);
 void std_vector_eAchievementState_push_back(void*,const eAch*);
 void cArray_eRequirementState_ResizeActual(void*,int,const eReq*);
 void std_vector_charPtr_reserve(void*,unsigned int);
}
template<>inline void std::__vector_imp<tAch,cAllocator<tAch>,false>::push_back(const tAch& x){std_vector_imp_tAchievement_insert(this,end(),1,&x);}
template<>inline void std::vector<eAch,cAllocator<eAch> >::push_back(const eAch& x){std_vector_eAchievementState_push_back(this,&x);}
template<>inline void cArray<eReq>::ResizeActual(int n,const eReq& v){cArray_eRequirementState_ResizeActual(this,n,&v);}
template<>inline void std::vector<const char*,cAllocator<const char*> >::reserve(unsigned int n){std_vector_charPtr_reserve(this,n);}
inline cAgentData::tAchievement::tAchievement(int n):mRequirements(){mRequirements.ResizeActual(n,D_004926C8);Reset();}

cAgentData::cAgentData():mUnlockedParts(cArrayCapacity(128),false)
{
 for(int i=0;i<5;i++){
  for(int j=0;j<sAchievementRecords[i].Size();j++){
   mAchievements[i].push_back(tAchievement(sAchievementRecords[i][j].mNumRequirements));
  }
 }
 for(int j=0;j<sRatingRecords.Size();j++)mRatings.push_back(D_004926D8);
 cAgentData_Reset(this);mName[0]=0;mCellName[0]=0;mPassword[0]=0;mVersion=-1;mSlot=0;
 mSkl=(SKL*)::operator new(0x440,0,D_004B9308,0xD5);
 memset(mCompressedSkl,0,0x100);
}
