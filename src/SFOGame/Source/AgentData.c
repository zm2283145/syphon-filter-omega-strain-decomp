/*
 * SFOGame/Source/AgentData: 6 files, 0032E140-0032E230
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0032E140 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"
#include "AgentData_types.h"

int gsmDecode(void) {
    return -1;
}
static inline void merge_flush_func_0032E140(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E140 */

/* merge_units: begin func_0032E150 */
#pragma push /* merge_units */
extern int Objective_AddGlobal(int);


/* Script native: adds an objective by id. */
int Game_AddObjective(AgentScriptArg* args) {
    volatile int id = args[0].i;
    Objective_AddGlobal(id);
    return 0;
}
static inline void merge_flush_func_0032E150(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E150 */

/* merge_units: begin func_0032E180 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet (just before AgentData.cc).
 */

#include "loose03_types.h"

extern int cAgentData_AddObjective(int agent, int bit, int value);
extern int cGameSystem_GetAgentData(void* agents, int index);
extern char g_Game[];       /* agent list */

/* Set objective bit `bit` on the selected agent. */
int Objective_AddGlobal(int bit) {
    return cAgentData_AddObjective(cGameSystem_GetAgentData(g_Game, -1), bit, 1);
}
static inline void merge_flush_func_0032E180(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E180 */

/* merge_units: begin func_0032E1C0 */
#pragma push /* merge_units */
typedef struct OmegaReq { char data[0x1C]; } OmegaReq;
extern char D_00532BB0[];
extern int cArray_tRequirementInfo_PushBackActual(Vec28* registry, Elem28* item);

/* Script native: builds an Omega requirement from args[0..4] and registers it; returns 0. */
int Script_cAgentData__RegisterOmegaReq_2(AgentScriptArg* args)
{
    OmegaReq r;
    int p0[1];
    int p1[1];
    int p2[1];
    int p3[1];
    int p4[1];
    p4[0] = args[4].i;
    p3[0] = args[3].i;
    p2[0] = args[2].i;
    p1[0] = args[1].i;
    p0[0] = args[0].i;
    cArray_tRequirementInfo_PushBackActual((Vec28*)D_00532BB0, (Elem28*)cAgentData_tRequirementInfo_ctor((AgentRequirementInfo*)&r, *(int*)p0, 0, (const char*)*(int*)p4, *(int*)p1, *(int*)p2, *(int*)p3));
    return 0;
}
static inline void merge_flush_func_0032E1C0(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E1C0 */

/* merge_units: begin func_0032E230 */
#pragma push /* merge_units */
/* Inserts count copies of *value at pos (vector insert). */
extern int std_vector_imp_tRequirementInfo_insert(Vec28* v, Elem28* pos, int count, Elem28* value);

/* push_back: insert one element at the end. */
int cArray_tRequirementInfo_PushBackActual(Vec28* v, Elem28* value) {
    return std_vector_imp_tRequirementInfo_insert(v, &v->data[v->count], 1, value);
}
static inline void merge_flush_func_0032E230(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E230 */

/* merge_units: begin func_0032E260 */
#pragma push /* merge_units */
#pragma opt_common_subs off
#pragma cplusplus on
struct E_32E260 { int id; int pad[4]; int val; };
extern "C" {
extern char g_UnlockRows[];
E_32E260* std_vector_imp_Record_begin(void* t);
E_32E260* std_vector_imp_Record_end(void* t);
void std_vector_Record_pointer2iterator(E_32E260** out, void* t, E_32E260** raw);
int nGlobalization_GetStringIndex(const char* key);
int nGlobalization_GetString_charP(int id);
}
static inline bool Neq_32E260(E_32E260* a, E_32E260* b) { return !(a == b); }
static inline int Find_32E260(const char* key)
{
    int k = nGlobalization_GetStringIndex(key);
    if (k > -1) {
        E_32E260* b;
        E_32E260* e;
        E_32E260* t1;
        E_32E260* t2;
        E_32E260* first;
        t1 = std_vector_imp_Record_begin(g_UnlockRows);
        std_vector_Record_pointer2iterator(&b, g_UnlockRows, &t1);
        first = b;
        t2 = std_vector_imp_Record_end(g_UnlockRows);
        std_vector_Record_pointer2iterator(&e, g_UnlockRows, &t2);
        for (E_32E260* last = e; Neq_32E260(first, last); first++) {
            if (k == first->id) return first->val;
        }
    }
    return -1;
}
extern "C" AgentRequirementInfo* cAgentData_tRequirementInfo_ctor(AgentRequirementInfo* self, int id, char flag, const char* key, int a, int b, int c)
{
    self->text = nGlobalization_GetString_charP(id);
    self->id = id;
    self->flag = flag;
    self->val = key ? Find_32E260(key) : -1;
    self->a = a;
    self->b = b;
    self->c = c;
    return self;
}
static inline void merge_flush_func_0032E260(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0032E260 */
