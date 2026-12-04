#ifndef AGENTDATA_TYPES_H
#define AGENTDATA_TYPES_H

/*
 * cAgentData (per-agent progression: statistics, objective bits, unlocks) and
 * the objective registration table. Offsets come from the objective
 * progression research notes (constructor 0x00336700, reset 0x003361E0,
 * objective bit core 0x00333B90, registration row constructor 0x00330180).
 */

/* One script-native argument slot (4 bytes). */
typedef union AgentScriptArg {
    int i;
    float f;
    void* p;
    unsigned char u8;
} AgentScriptArg;

/*
 * Script natives copy an argument into a one-word stack array and read it back
 * through a cast; the cast keeps the original store/reload sequence.
 */
#define STACK_COPY(arr) (*(int*)(arr))

#define AGENT_STAT_COUNT 31

/* Partial field view, distinct from the constructor's original C++ class. */
typedef struct AgentDataLayout {
    char pad00[0x08];
    int stats[AGENT_STAT_COUNT];      /* 0x08: indexed by Script_cAgentData_GetStat */
    unsigned int objectiveBits[8];    /* 0x84: persistent objective completion bits */
    unsigned int missionBits[8];      /* 0xA4: per-mission objective completion bits */
    char padC4[0x8AC - 0xC4];
    unsigned char unk8AC;             /* 0x8AC: cleared by cAgentData_Clear */
    char pad8AD[0x8BC - 0x8AD];
    unsigned char unk8BC;             /* 0x8BC: cleared by cAgentData_Clear */
    char pad8BD[0x8CC - 0x8BD];
    unsigned char unk8CC;             /* 0x8CC: cleared by cAgentData_Clear */
    char pad8CD[0xAF0 - 0x8CD];
    unsigned char* omega;             /* 0xAF0: flag byte read by Script_cAgentData_HasOmega */
} AgentDataLayout;

/* Requirement row (28 bytes, built by 0x0032E260). */
typedef struct AgentRequirementInfo {
    int text;
    int id;
    char flag;
    int a;
    int b;
    int c;
    int val;
} AgentRequirementInfo;

#ifdef __cplusplus
extern "C" {
#endif
AgentRequirementInfo* cAgentData_tRequirementInfo_ctor(
    AgentRequirementInfo* self, int id, char flag, const char* key,
    int a, int b, int c);
#ifdef __cplusplus
}
#endif

/* Rank row (36 bytes, built by 0x0032EB00). */
typedef struct AgentRankInfo {
    int a;
    int index;
    int b;
    int c;
    char name[16];
    int key;
} AgentRankInfo;

/* Requirement ranges: 24-byte definitions and 20-byte per-agent records. */
typedef struct AgentRangeDef {
    int unk00;
    int unk04;
    int start;
    int len;
    int unk10;
    int unk14;
} AgentRangeDef;

typedef struct AgentRangeTable {
    int unk00;
    int count;
    AgentRangeDef* data;
    int unk0C;
} AgentRangeTable;

typedef struct AgentRangeRec {
    char pad00[0xC];
    unsigned char* bytes;
    int unk10;
} AgentRangeRec;

typedef struct AgentRangeRecVec {
    int unk00;
    int count;
    AgentRangeRec* data;
    int unk0C;
} AgentRangeRecVec;

typedef struct AgentRanges {
    char pad00[0xAA8];
    AgentRangeRecVec recs[5];
} AgentRanges;

#ifdef __cplusplus
extern "C" {
#endif
AgentRankInfo* cAgentData_tRankInfo_ctor(
    AgentRankInfo* self, int a, int b, int c, int index, const char* name);
unsigned char* cAgentData_FindRequirement(
    AgentRanges* self, unsigned char type, const char* key);
#ifdef __cplusplus
}
#endif

/* Objective registration row (24 bytes, built by 0x00330180). */
typedef struct ObjectiveRow {
    int key;                          /* 0x00: string-pool intern id */
    int index;                        /* 0x04: objective bit index */
    int unk08;                        /* 0x08: -1 on construction */
    int unk0C;                        /* 0x0C */
    int unk10;                        /* 0x10 */
    int points;                       /* 0x14 */
} ObjectiveRow;

/* Vector of ObjectiveRow (same layout as PtrVec). */
typedef struct ObjectiveRowVec {
    int unk0;
    int count;                        /* 0x04 */
    ObjectiveRow* data;               /* 0x08 */
} ObjectiveRowVec;

/* Vector of bytes (same layout as PtrVec). */
typedef struct ByteVec {
    int unk0;
    int count;                        /* 0x04 */
    char* data;                       /* 0x08 */
} ByteVec;

/* Game object as seen by Global_IsObjectiveComplete; only the class key. */
typedef struct AgentGObj {
    char pad00[0x4C];
    int classKey;                     /* 0x4C: compared with g_HumanActorClassKey */
} AgentGObj;

/* Generic byte-flag holder used by cArray_eRequirementState_ctor / cArray_tAchievement_ctor. */
typedef struct RelFlag {
    Rel rel;                          /* 0x00 */
    unsigned char flag;               /* 0x0C */
} RelFlag;

/* Sub-record at AgentRec14+4; the first 12 bytes are copied by std_vector_pod_eRequirementState_ctor. */
typedef struct AgentRecSub {
    char unk00[12];                   /* 0x00 */
    unsigned char unk0C;              /* 0x0C */
} AgentRecSub;

/* 20-byte record copied by cAgentData_tAchievement_ctor. */
typedef struct AgentRec14 {
    signed char unk00;                /* 0x00 */
    char pad01[3];
    AgentRecSub sub;                  /* 0x04 */
} AgentRec14;

#endif
