/*
 * lib/medius: 10 files, 002CE748-002CE8B0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002CE748 */
#include "types.h"

/* compiler: ee-gcc 2.95 -O2 (check.py --gcc) */

extern int D_0051EFA0;

/* Stores a value into a global setting. */
void MGCLSetProcessingState(int value)
{
    D_0051EFA0 = value;
}
/* merge_units: end func_002CE748 */

/* merge_units: begin func_002CE758 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


#define D_0051EFA0 D_0051EFA0__mu_func_002CE758 /* merge_units */
extern char D_0051EFA0[] __asm__("D_0051EFA0");



int MGCLGetProcessingState(void) {
    int tmp0;

    tmp0 = *(int*)D_0051EFA0;
    return tmp0;
}
#undef D_0051EFA0 /* merge_units */
/* merge_units: end func_002CE758 */

/* merge_units: begin func_002CE768 */
/* Stores a 48-byte block passed by value into a global. */
typedef struct Blk2CE768 { unsigned char b[48]; } Blk2CE768;
extern Blk2CE768 D_0051EFA8;
void MGCLSetClientAddrList(Blk2CE768 s)
{
    D_0051EFA8 = s;
}
/* merge_units: end func_002CE768 */

/* merge_units: begin func_002CE840 */
typedef struct B2CE840 { unsigned char b[48]; } B2CE840;
#define D_0051EFA8 D_0051EFA8__mu_func_002CE840 /* merge_units */
extern B2CE840 D_0051EFA8 __asm__("D_0051EFA8");


void MGCLGetClientAddrList(B2CE840* p) { *p = D_0051EFA8; }
#undef D_0051EFA8 /* merge_units */
/* merge_units: end func_002CE840 */

/* merge_units: begin func_002CE8B0 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
#define MGCLSetProcessingState MGCLSetProcessingState__mu_func_002CE8B0 /* merge_units */
int MGCLSetProcessingState(int) __asm__("MGCLSetProcessingState");                                 
#define MGCLSetClientAddrList MGCLSetClientAddrList__mu_func_002CE8B0 /* merge_units */
int MGCLSetClientAddrList(int ) __asm__("MGCLSetClientAddrList");                            

void MGCLResolveAddrCallback(int arg0) {
    if (F_(arg0, 0x4, int) != 0) {
        MGCLSetProcessingState(3);
        return;
    }
    if (F_(arg0, 0x0, int) == 0) {
        MGCLSetProcessingState(3);
        return;
    }
    MGCLSetClientAddrList(arg0 + 8);
    MGCLSetProcessingState(1);
}
#undef MGCLSetProcessingState /* merge_units */
#undef MGCLSetClientAddrList /* merge_units */
/* merge_units: end func_002CE8B0 */

/* merge_units: begin func_002CE908 */
typedef struct BlkE908 { unsigned char b[76]; } BlkE908;
extern int geQueuedRequestType;
extern BlkE908 D_0051F008;
void MGCLSetQueuedRequest(int mode, BlkE908 *src)
{
    geQueuedRequestType = mode;
    if (mode == 0) D_0051F008 = *src;
}
/* merge_units: end func_002CE908 */

/* merge_units: begin func_002CE9E8 */
void MGCLGetQueuedRequest(BlkE908 *dst)
{
    if (geQueuedRequestType == 0) *dst = D_0051F008;
}
/* merge_units: end func_002CE9E8 */

/* merge_units: begin medius_2CEAC8 */
/* Library code: matches with EE-GCC 2.95 -O2 (check.py --gcc). */



/* Copies a global word into *out. */
void MGCLGetQueuedRequestType(int* out)
{
    *out = geQueuedRequestType;
}
/* merge_units: end medius_2CEAC8 */

/* merge_units: begin medius_2CEAD8 */
extern int MediusReportConnectionIndex;
extern int PacketTypeServerAuthenticationRequest;
extern int MGCLGetProcessingState(void);
extern void MGCLSetProcessingState(int);

extern void MGCLGetQueuedRequestType(int *);

#define MGCLGetQueuedRequest MGCLGetQueuedRequest__mu_medius_2CEAD8 /* merge_units */
extern void MGCLGetQueuedRequest(char *) __asm__("MGCLGetQueuedRequest");

#define MGCLGetClientAddrList MGCLGetClientAddrList__mu_medius_2CEAD8 /* merge_units */
extern void MGCLGetClientAddrList(char *) __asm__("MGCLGetClientAddrList");
extern int NetSendMessage(int, int, int, int, int, int, void *);
int MGCLCheckRequestQueue(void)
{
    char buf[0x50];
    int st;
    int r = 0;
    if (MGCLGetProcessingState() == 1) {
        MGCLSetProcessingState(0);
        MGCLGetQueuedRequestType(&st);
        if (st == 0) {
            MGCLGetQueuedRequest(buf);
            MGCLGetClientAddrList(buf + 0x1C);
            r = NetSendMessage(0x40, MediusReportConnectionIndex, 0xFFFF, 3, PacketTypeServerAuthenticationRequest, 0x4C, buf);
        }
        if (r != 0) return -5;
    } else if (MGCLGetProcessingState() == 3) return -0xE;
    else if (MGCLGetProcessingState() == 2) return -5;
    return 0;
}
#undef MGCLGetQueuedRequest /* merge_units */
#undef MGCLGetClientAddrList /* merge_units */
/* merge_units: end medius_2CEAD8 */

/* merge_units: begin medius_2CEBA0 */
/* compiler: ee-gcc 2.95 -O2 (check.py --gcc) */

int D_0048C41C = 0;

/* Stores a value into a global setting. */
void MGCLSetClientConnectCallback(int value)
{
    D_0048C41C = value;
}
/* merge_units: end medius_2CEBA0 */
