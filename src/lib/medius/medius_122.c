/*
 * lib/medius: 8 files, 00467DD0-00467F38
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_467DD0 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
unsigned int D_00497E20[1] = { 0x0 };

void MediusSetProcessingState(int arg0) {
    (*(int*)D_00497E20) = arg0;
}
/* merge_units: end medius_467DD0 */

/* merge_units: begin medius_467DE0 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

#define D_00497E20 D_00497E20__mu_medius_467DE0 /* merge_units */
extern char D_00497E20[] __asm__("D_00497E20");


int MediusGetProcessingState(void) {
    int tmp0;

    tmp0 = *(int*)D_00497E20;
    return tmp0;
}
#undef D_00497E20 /* merge_units */
/* merge_units: end medius_467DE0 */

/* merge_units: begin func_00467DF0 */
typedef struct Blk7DF0 { unsigned char b[48]; } Blk7DF0;
extern Blk7DF0 D_00587DD8;
void MediusSetClientAddrList(Blk7DF0 s)
{
    D_00587DD8 = s;
}
/* merge_units: end func_00467DF0 */

/* merge_units: begin func_00467EC8 */
typedef struct B467EC8 { unsigned char b[48]; } B467EC8;
#define D_00587DD8 D_00587DD8__mu_func_00467EC8 /* merge_units */
extern B467EC8 D_00587DD8 __asm__("D_00587DD8");


void MediusGetClientAddrList(B467EC8* p) { *p = D_00587DD8; }
#undef D_00587DD8 /* merge_units */
/* merge_units: end func_00467EC8 */

/* merge_units: begin func_00467F38 */
#define NULL 0
#pragma mpwc_relax on
#define MediusSetProcessingState MediusSetProcessingState__mu_func_00467F38 /* merge_units */
int MediusSetProcessingState(int) __asm__("MediusSetProcessingState");                                 
#define MediusSetClientAddrList MediusSetClientAddrList__mu_func_00467F38 /* merge_units */
int MediusSetClientAddrList(int ) __asm__("MediusSetClientAddrList");                            

void MediusResolveAddrCallback(int arg0) {
    if (F_(arg0, 0x4, int) != 0) {
        MediusSetProcessingState(2);
        return;
    }
    if (F_(arg0, 0x0, int) == 0) {
        MediusSetProcessingState(2);
        return;
    }
    MediusSetClientAddrList(arg0 + 8);
    MediusSetProcessingState(1);
}
#undef MediusSetProcessingState /* merge_units */
#undef MediusSetClientAddrList /* merge_units */
/* merge_units: end func_00467F38 */

/* merge_units: begin func_00467F90 */
typedef struct S_C4 { char b[0xC4]; } S_C4;
typedef struct S_EC { char b[0xEC]; } S_EC;
extern int D_00497E24;
extern S_C4 D_00587E08;
extern S_EC D_00587ED0;
void MediusSetQueuedRequest(int type, void* data)
{
    D_00497E24 = type;
    switch (type) {
    case 0x2C:
        D_00587E08 = *(S_C4*)data;
        break;
    case 0x12:
        D_00587ED0 = *(S_EC*)data;
        break;
    }
}
/* merge_units: end func_00467F90 */

/* merge_units: begin func_00468148 */
void MediusGetQueuedRequestType(int *arg0) {
    *arg0 = D_00497E24;
}
/* merge_units: end func_00468148 */

/* merge_units: begin func_00468158 */
typedef struct SA { char w[0xC4]; } SA;
typedef struct SB { char w[0xEC]; } SB;
#define D_00587E08 D_00587E08__mu_func_00468158 /* merge_units */
extern SA D_00587E08 __asm__("D_00587E08");

#define D_00587ED0 D_00587ED0__mu_func_00468158 /* merge_units */
extern SB D_00587ED0 __asm__("D_00587ED0");

void MediusGetQueuedRequest(void* dst)
{
    switch (D_00497E24) {
    case 44:
        *(SA*)dst = D_00587E08;
        break;
    case 18:
        *(SB*)dst = D_00587ED0;
        break;
    }
}
#undef D_00587E08 /* merge_units */
#undef D_00587ED0 /* merge_units */
/* merge_units: end func_00468158 */
