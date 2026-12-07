/*
 * SFOGame/Source/ai: 2 files, 0016A690-0016A750
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0016A690 */
#pragma push /* merge_units */
#include "types.h"

typedef struct ThreadParams { int priority; int count; int flags; unsigned char attr; } ThreadParams;
extern int D_004EE610;
extern int NetRegisterObjectStart(int a);
extern int NetObjectField(int* out, int a, int b, int c, int size, ThreadParams* params);
extern int NetRegisterStructure(int* out, char* name, int size);
extern int NetRegisterRemoteObjectCallback(int handle, void* f1, void* f2, void* f3);
extern void cTeam_TeamCreationCallback(void);
extern void cTeam_TeamUpdateCallback(void);
extern void cTeam_TeamDeleteCallback(void);

/* Initialises the service: creates its worker and handle and installs the callbacks; returns 1 on success. */
unsigned char cTeam_InitNet(int a)
{
    unsigned char result;
    ThreadParams params;
    int worker;
    int handle;
    params.priority = 100;
    result = 0;
    params.flags = 0;
    params.count = 1;
    params.attr = 0x40;
    if (NetRegisterObjectStart(a) == 0 &&
        NetObjectField(&worker, 0, 1, 1, 0x100, &params) == 0 &&
        NetRegisterStructure(&handle, "cTeamDataStruct", 0x100) == 0 &&
        NetRegisterRemoteObjectCallback(handle, cTeam_TeamCreationCallback, cTeam_TeamUpdateCallback, cTeam_TeamDeleteCallback) == 0) {
        result = 1;
        D_004EE610 = handle;
    }
    return result;
}
static inline void merge_flush_func_0016A690(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016A690 */

/* merge_units: begin func_0016A750 */
#pragma push /* merge_units */
#pragma cplusplus on

struct TeamRel {
    unsigned char hostile : 1;
};

extern "C" void cTeam_InitTeamData(TeamRel (*r)[16])
{
    int i, j;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++)
            r[i][j].hostile = 0;
        for (j = 4; j < 16; j++)
            r[i][j].hostile = 1;
    }
    for (i = 4; i < 16; i++) {
        for (j = 0; j < 4; j++)
            r[i][j].hostile = 1;
        for (j = 4; j < 16; j++)
            r[i][j].hostile = 0;
    }
}
static inline void merge_flush_func_0016A750(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_0016A750 */
