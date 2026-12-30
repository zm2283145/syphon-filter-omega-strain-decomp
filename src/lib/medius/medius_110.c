/*
 * lib/medius: 6 files, 00468420-00468490
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00468420 */
typedef struct P { int a; int b; } P;
extern int MyConnectionIndex;
#if 0 /* merge_units */
extern void *MediusGetClientConnectCallback(void);
#endif /* merge_units */
int MediusGetClientConnectCallback(); /* merge_units */

void MediusLocalConnectCallback(P *p)
{
    if (p->b == 1) MyConnectionIndex = p->a;
    else MyConnectionIndex = p->a;
    if (MediusGetClientConnectCallback() == 0) return;
    ((void (*)(int))MediusGetClientConnectCallback())(MyConnectionIndex);
}
/* merge_units: end func_00468420 */

/* merge_units: begin func_00468470 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
unsigned int D_00497E28[1] = { 0x0 };

void MediusSetClientConnectCallback(int arg0) {
    (*(int*)D_00497E28) = arg0;
}
/* merge_units: end func_00468470 */

/* merge_units: begin medius_468480 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

#if 0 /* merge_units */
extern char D_00497E28[];
#endif /* merge_units */
#define D_00497E28 ((char*)&D_00497E28) /* merge_units */


int MediusGetClientConnectCallback(void) {
    int tmp0;

    tmp0 = *(int*)D_00497E28;
    return tmp0;
}
#undef D_00497E28 /* merge_units */
/* merge_units: end medius_468480 */

/* merge_units: begin func_00468490 */
#if 0 /* merge_units */
extern int D_00497E28;
#endif /* merge_units */
#define D_00497E28 (*(int*)&D_00497E28) /* merge_units */


void MediusClearClientConnectCallback(void) {
    D_00497E28 = 0;
}
#undef D_00497E28 /* merge_units */
/* merge_units: end func_00468490 */

/* merge_units: begin func_004684A0 */
typedef void (*Fn4684)(int);
extern Fn4684 MediusGetSystemMessageCallback(void);
void MediusLocalSystemMessageCallback(int a)
{
    if (MediusGetSystemMessageCallback()) MediusGetSystemMessageCallback()(a);
}
/* merge_units: end func_004684A0 */

/* merge_units: begin func_004684E0 */
int D_00497E2C = 0;

void MediusSetSystemMessageCallback(int arg0) {
    D_00497E2C = arg0;
}
/* merge_units: end func_004684E0 */
