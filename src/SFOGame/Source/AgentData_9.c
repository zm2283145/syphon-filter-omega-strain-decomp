/*
 * main/AgentData: 5 files, 0032EB90-0032EDF0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

#include "region.h"
/* merge_units: begin func_0032EB90 */
#pragma push /* merge_units */
#include "types.h"
#include "loose03_types.h"
#include "AgentData_types.h"

typedef struct Rank { char data[0x30]; } Rank;
extern char g_RankRows[];
extern int nGlobalization_GetStringIndex(const char* s);           /* string hash */
extern int cAgentData_GetWpnIndex(int hash);
extern int cArray_tRankInfo_Size(char* registry);
extern int cArray_tRankInfo_PushBackActual(Vec36* registry, Elem36* item);

/* Script native: registers a rank (args[0], args[1], requirement named args[2], args[3]); returns 0. */
int Script_cAgentData__RegisterRank_3(AgentScriptArg* args)
{
    Rank r;
#if REGION_KOR /* Korean (CodeWarrior b38 for this unit): slots/registers follow the reverse declaration order */
    int p0[1];
    int p1[1];
    int p2[1];
    int p3[1];
    int a3;
    int a1;
    int a0;
    int req;
    int a2;
#else
    int p3[1];
    int p2[1];
    int p1[1];
    int p0[1];
    int a3;
    int req;
    int a0;
    int a1;
    int a2;
#endif
    p3[0] = args[3].i;
    a3 = *(int*)p3;
    p2[0] = args[2].i;
    a2 = *(int*)p2;
    p1[0] = args[1].i;
    a1 = *(int*)p1;
    p0[0] = args[0].i;
    a0 = *(int*)p0;
    req = cAgentData_GetWpnIndex(nGlobalization_GetStringIndex((const char*)a2));
    cArray_tRankInfo_PushBackActual((Vec36*)g_RankRows, (Elem36*)cAgentData_tRankInfo_ctor((AgentRankInfo*)&r, a0, a1, req, cArray_tRankInfo_Size(g_RankRows), (const char*)a3));
    return 0;
}
#pragma pop /* merge_units */
/* merge_units: end func_0032EB90 */

/* merge_units: begin func_0032EC50 */
#pragma push /* merge_units */
typedef struct RankArgs {
    int a0;
    int a1;
    int weapon;
} RankArgs;

/* Temporary rank record built on the stack. */
typedef struct RankRec {
    char data[0x20];
} RankRec;

/* Script native: cAgentData._RegisterRank(a0, a1, weapon). */
int Script_cAgentData__RegisterRank_2(RankArgs* args) {
    RankRec rec;
#if REGION_KOR /* Korean (CodeWarrior b38 for this unit): slots/registers follow the reverse declaration order */
    int v1, v0, id, v2;
    volatile int w0, w1, w2;
#else
    int id, v0, v1, v2;
    volatile int w2, w1, w0;
#endif
    w2 = args->weapon;
    v2 = w2;
    w1 = args->a1;
    v1 = w1;
    w0 = args->a0;
    v0 = w0;
    id = cAgentData_GetWpnIndex(nGlobalization_GetStringIndex((const char*)v2));
    cArray_tRankInfo_PushBackActual((Vec36*)g_RankRows, (Elem36*)cAgentData_tRankInfo_ctor((AgentRankInfo*)&rec, v0, v1, id, cArray_tRankInfo_Size(g_RankRows), 0));
    return 0;
}
#pragma pop /* merge_units */
/* merge_units: end func_0032EC50 */

/* merge_units: begin func_0032ECF0 */
#pragma push /* merge_units */
typedef struct Rank_0032ECF0 { char pad[0x28]; } Rank_0032ECF0;

/* Script native: registers rank args[0] with threshold args[1]; returns 0. */
int Script_cAgentData__RegisterRank(AgentScriptArg* args)
{
#if REGION_KOR /* Korean (CodeWarrior b38 for this unit): slots/registers follow the reverse declaration order */
    int name[1];
    int score[1];
    int s;
    int n;
    int agent;
#else
    int score[1];
    int name[1];
    int agent;
    int n;
    int s;
#endif
    Rank_0032ECF0 rank;
    score[0] = args[1].i;
    s = *(volatile int*)score;
    name[0] = args[0].i;
    n = *(volatile int*)name;
    agent = cAgentData_GetWpnIndex(nGlobalization_GetStringIndex(0));
    cArray_tRankInfo_PushBackActual((Vec36*)g_RankRows, (Elem36*)cAgentData_tRankInfo_ctor((AgentRankInfo*)&rank, n, s, agent, cArray_tRankInfo_Size(g_RankRows), 0));
    return 0;
}
#pragma pop /* merge_units */
/* merge_units: end func_0032ECF0 */

/* merge_units: begin func_0032ED90 */
#pragma push /* merge_units */
typedef union ScriptArg_0032ED90 { int i; void* p; } ScriptArg_0032ED90;
typedef struct BonusReq { char data[0x24]; } BonusReq;

extern char D_00532AA0[];
extern void* cAgentData_Record_ctor_charP_int_charP_int_etc_2(BonusReq* req, int level, int a, int b, int c, int d);
extern void cArray_Record_PushBackActual(void* list, void* item);

/* Script native: registers a bonus level requirement with the agent data. */
int Script_cAgentData__RegisterBonusLevel(ScriptArg_0032ED90* args)
{
    BonusReq req;
#if REGION_KOR /* Korean (CodeWarrior b38 for this unit): slots/registers follow the reverse declaration order */
    int level[1];
    int b[1];
    int c[1];
#else
    int c[1];
    int b[1];
    int level[1];
#endif
    c[0] = args[2].i;
    b[0] = args[1].i;
    level[0] = args[0].i;
    cArray_Record_PushBackActual(D_00532AA0, cAgentData_Record_ctor_charP_int_charP_int_etc_2(&req, *(int*)level, 0, *(int*)b, *(int*)c, 0));
    return 0;
}
#pragma pop /* merge_units */
/* merge_units: end func_0032ED90 */

/* merge_units: begin func_0032EDF0 */
#pragma push /* merge_units */
typedef struct LevelReq {
    char b[0x18];
} LevelReq;

typedef struct LevelKey {
    char b[8];
} LevelKey;

extern int D_004926E0;
extern int D_00532AF0;
extern int D_00532B90;
extern void* cAgentData_Record_ctor_charP_int_int(LevelReq*, int, int, int);
#if 0 /* merge_units */
extern void cArray_Record_PushBackActual(void*, void*);
#endif /* merge_units */
#define cArray_Record_PushBackActual(a0, a1) (cArray_Record_PushBackActual((a0), (a1))) /* merge_units */

extern void* cAgentData_tParTimes_ctor(LevelKey*, int, int);
extern void cArray_tParTimes_PushBackActual(void*, void*);

/* Script: cAgentData::RegisterLevel(a, b, c, d) - registers a level and its key. */
int Script_cAgentData__RegisterLevel_2(AgentScriptArg* args) {
    LevelReq req;
    LevelKey key;
#if REGION_KOR /* Korean (CodeWarrior b38 for this unit): slots/registers follow the reverse declaration order */
    int a[1];
    int b[1];
    int c[1];
    int d[1];
#else
    int d[1];
    int c[1];
    int b[1];
    int a[1];
#endif
    int index;
    int bv;
    int cv;
    d[0] = args[3].i;
    index = D_004926E0;
    c[0] = args[2].i;
    b[0] = args[1].i;
    a[0] = args[0].i;
    D_004926E0 = index + 1;
    cv = *(int*)c;
    bv = *(int*)b;
    cArray_Record_PushBackActual(&D_00532AF0, cAgentData_Record_ctor_charP_int_int(&req, *(int*)a, *(int*)d, index));
#if REGION_KOR
    /* Korean: longer par times (2 and 4 minutes more) unless unset */
    if (bv != -1) bv += 0x78;
    if (cv != -1) cv += 0xF0;
#endif
    cArray_tParTimes_PushBackActual(&D_00532B90, cAgentData_tParTimes_ctor(&key, bv, cv));
    return 0;
}
#undef cArray_Record_PushBackActual /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032EDF0 */
