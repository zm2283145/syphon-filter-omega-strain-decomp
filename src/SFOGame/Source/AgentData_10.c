/*
 * SFOGame/Source/AgentData: 3 files, 0032EEA0-0032EF70
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0032EEA0 */
#pragma push /* merge_units */
#include "region.h"

/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "loose03_types.h"

extern int std_vector_imp_tParTimes_insert(PairVec* v, Pair* pos, int count, Pair* value);

/* push_back on a vector of Pair. */
int cArray_tParTimes_PushBackActual(PairVec* v, Pair* value) {
    return std_vector_imp_tParTimes_insert(v, v->data + v->count, 1, value);
}

/* Pair constructor. */
Pair* cAgentData_tParTimes_ctor(Pair* self, int first, int second) {
    self->first = first;
    self->second = second;
    return self;
}
static inline void merge_flush_func_0032EEA0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032EEA0 */

/* merge_units: begin func_0032EED0 */
#pragma push /* merge_units */
#include "types.h"

typedef union ScriptArg {
    int i;
    float f;
    void* p;
} ScriptArg;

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
extern void cArray_Record_PushBackActual(void*, void*);
#if 0 /* merge_units */
extern void* cAgentData_tParTimes_ctor(LevelKey*, int, int);
#endif /* merge_units */
#define cAgentData_tParTimes_ctor(a0, a1, a2) ((void *)cAgentData_tParTimes_ctor((void *)(a0), (a1), (a2))) /* merge_units */


#if 0 /* merge_units */
extern void cArray_tParTimes_PushBackActual(void*, void*);
#endif /* merge_units */
#define cArray_tParTimes_PushBackActual(a0, a1) ((void)cArray_tParTimes_PushBackActual((void *)(a0), (void *)(a1))) /* merge_units */



/* Script: cAgentData::_RegisterLevel(a, b, c) - registers a level and its key. */
int Script_cAgentData__RegisterLevel(ScriptArg* args) {
    LevelReq req;
    LevelKey key;
#if REGION_KOR
    int a[1];
    int b[1];
    int c[1];
#else
    int c[1];
    int b[1];
    int a[1];
#endif
    int index;
    int bv;
    int cv;
    c[0] = args[2].i;
    index = D_004926E0;
    cv = *(int*)c;
    b[0] = args[1].i;
    bv = *(int*)b;
    a[0] = args[0].i;
    D_004926E0 = index + 1;
    cArray_Record_PushBackActual(&D_00532AF0, cAgentData_Record_ctor_charP_int_int(&req, *(int*)a, -1, index));
#if REGION_KOR
    /* Korean: longer par times (2 and 4 minutes more) unless unset */
    if (bv != -1) bv += 0x78;
    if (cv != -1) cv += 0xF0;
#endif
    cArray_tParTimes_PushBackActual(&D_00532B90, cAgentData_tParTimes_ctor(&key, bv, cv));
    return 0;
}
#undef cAgentData_tParTimes_ctor /* merge_units */
#undef cArray_tParTimes_PushBackActual /* merge_units */
static inline void merge_flush_func_0032EED0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032EED0 */

/* merge_units: begin func_0032EF70 */
#pragma push /* merge_units */
typedef struct DossierArgs {
    int agent;
    int dossier;
} DossierArgs;

extern void cAgentData_RegisterDossier(int agent, int dossier);

/* Script native: cAgentData._RegisterDossier(agent, dossier). */
int Script_cAgentData__RegisterDossier(DossierArgs* args) {
#if REGION_KOR
    volatile int agent;
    volatile int dossier;
#else
    volatile int dossier;
    volatile int agent;
#endif
    dossier = args->dossier;
    agent = args->agent;
    cAgentData_RegisterDossier(agent, dossier);
    return 0;
}
static inline void merge_flush_func_0032EF70(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032EF70 */
