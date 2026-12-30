/*
 * lib/medius: 6 files, 002CEC00-002CED28
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002CEC00 */
extern char D_0051EFD8[];
extern char* strncpy(char* d, const char* s, unsigned int n);
void MGCLGetServerSessionKey(char* d)
{
    if (d != 0)
        strncpy(d, D_0051EFD8, 17);
}
/* merge_units: end func_002CEC00 */

/* merge_units: begin func_002CEC38 */
void MGCLSetServerSessionKey(const char* s)
{
    if (s != 0)
        strncpy(D_0051EFD8, s, 17);
}
/* merge_units: end func_002CEC38 */

/* merge_units: begin func_002CEC70 */
typedef struct SEC70 { int w[6]; } SEC70;
extern SEC70 D_0051EFF0;
void MGCLGetNATServiceAddress(SEC70* d)
{
    *d = D_0051EFF0;
}
/* merge_units: end func_002CEC70 */

/* merge_units: begin medius_2CECB0 */
typedef struct B2CECB0 { unsigned char b[24]; } B2CECB0;
#if 0 /* merge_units */
extern B2CECB0 D_0051EFF0;
#endif /* merge_units */
#define D_0051EFF0 (*(B2CECB0*)&D_0051EFF0) /* merge_units */


void MGCLSetNATServiceAddress(B2CECB0 x) { D_0051EFF0 = x; }
#undef D_0051EFF0 /* merge_units */
/* merge_units: end medius_2CECB0 */

/* merge_units: begin medius_2CED28 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

unsigned int LocalServerCreateGameCallbackFunctionPtr[1] = { 0x0 };
extern char LocalServerWorldStatusCallbackFunctionPtr[];
extern char LocalServerCreateGameOnMeCallbackFunctionPtr[];
extern char LocalServerEndGameOnMeCallbackFunctionPtr[];

int GlobalMediusTypeServerCreateGameCallback(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)((char*)LocalServerCreateGameCallbackFunctionPtr);
    cond = v0 == 0;
    if (cond) goto L002CED44;
    v0 = ((int (*)(void))v0)();
L002CED44:;
    v0 = 0 + 32;
    goto ret;
ret:
    return v0;
}

int GlobalMediusTypeServerCreateGameOnMeCallback(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)LocalServerCreateGameOnMeCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L002CED74;
    v0 = ((int (*)(void))v0)();
L002CED74:;
    v0 = 0 + 28;
    goto ret;
ret:
    return v0;
}

int GlobalMediusTypeServerEndGameOnMeCallback(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)LocalServerEndGameOnMeCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L002CEDA4;
    v0 = ((int (*)(void))v0)();
L002CEDA4:;
    v0 = 0 + 22;
    goto ret;
ret:
    return v0;
}

int GlobalMediusTypeServerWorldStatusCallback(void) {
    int v0;
    int cond;

    v0 = *(int*)(char*)LocalServerWorldStatusCallbackFunctionPtr;
    cond = v0 == 0;
    if (cond) goto L002CEDD4;
    v0 = ((int (*)(void))v0)();
L002CEDD4:;
    v0 = 0 + 28;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_2CED28 */

/* merge_units: begin medius_2CEDE8 */
typedef struct B30_EDE8 { char d[0x30]; } B30_EDE8;
typedef struct B40_EDE8 { char d[0x40]; } B40_EDE8;
typedef struct Src_EDE8 {
    char pad0[0x18];
    int f18;
    B30_EDE8 a;
    char pad4c[4];
    B40_EDE8 b;
} Src_EDE8;
typedef struct Req_EDE8 {
    int f0;
    B30_EDE8 a;
    B40_EDE8 b;
    char pad74[0xC];
} Req_EDE8;
extern int (*LocalServerJoinGameCallbackFunctionPtr)(int, int, int, Src_EDE8 *);
extern void NetSetDefaultIncomingClientParams(Req_EDE8 *);
extern void NetIncomingClient(Req_EDE8 *, int *);
int GlobalMediusTypeServerJoinGameCallback(int a0, int a1, int a2, Src_EDE8 *s)
{
    Req_EDE8 req;
    int out[4];
    int r = 0;
    if (LocalServerJoinGameCallbackFunctionPtr != 0) r = LocalServerJoinGameCallbackFunctionPtr(a0, a1, a2, s);
    if (r == 0 && s->f18 == 2) {
        NetSetDefaultIncomingClientParams(&req);
        req.a = s->a;
        req.b = s->b;
        NetIncomingClient(&req, out);
    }
    return 0xB4;
}
/* merge_units: end medius_2CEDE8 */
