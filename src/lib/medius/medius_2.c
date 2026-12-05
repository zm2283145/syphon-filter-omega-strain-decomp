/*
 * lib/medius: 6 files, 002CE8B0-002CEBA0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002CE8B0 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int MGCLSetProcessingState(int);                                 
int MGCLSetClientAddrList(int );                            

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
/* merge_units: end func_002CE8B0 */

/* merge_units: begin func_002CE908 */
typedef struct BlkE908 { unsigned char b[76]; } BlkE908;
extern int D_0048C408;
extern BlkE908 D_0051F008;
void MGCLSetQueuedRequest(int mode, BlkE908 *src)
{
    D_0048C408 = mode;
    if (mode == 0) D_0051F008 = *src;
}
/* merge_units: end func_002CE908 */

/* merge_units: begin func_002CE9E8 */
void MGCLGetQueuedRequest(BlkE908 *dst)
{
    if (D_0048C408 == 0) *dst = D_0051F008;
}
/* merge_units: end func_002CE9E8 */

/* merge_units: begin medius_2CEAC8 */
#include "types.h"

/* Library code: matches with EE-GCC 2.95 -O2 (check.py --gcc). */



/* Copies a global word into *out. */
void MGCLGetQueuedRequestType(int* out)
{
    *out = D_0048C408;
}
/* merge_units: end medius_2CEAC8 */

/* merge_units: begin medius_2CEAD8 */
extern int D_0048C3D8;
extern int D_0048C384;
extern int MGCLGetProcessingState(void);
#if 0 /* merge_units */
extern void MGCLSetProcessingState(int);
#endif /* merge_units */
#define MGCLSetProcessingState(a0) ((void)MGCLSetProcessingState((a0))) /* merge_units */

#if 0 /* merge_units */
extern void MGCLGetQueuedRequestType(int *);
#endif /* merge_units */
#define MGCLGetQueuedRequestType(a0) (MGCLGetQueuedRequestType((a0))) /* merge_units */

#if 0 /* merge_units */
extern void MGCLGetQueuedRequest(char *);
#endif /* merge_units */
#define MGCLGetQueuedRequest(a0) (MGCLGetQueuedRequest((BlkE908 *)(a0))) /* merge_units */

extern void MGCLGetClientAddrList(char *);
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
            r = NetSendMessage(0x40, D_0048C3D8, 0xFFFF, 3, D_0048C384, 0x4C, buf);
        }
        if (r != 0) return -5;
    } else if (MGCLGetProcessingState() == 3) return -0xE;
    else if (MGCLGetProcessingState() == 2) return -5;
    return 0;
}
#undef MGCLSetProcessingState /* merge_units */
#undef MGCLGetQueuedRequestType /* merge_units */
#undef MGCLGetQueuedRequest /* merge_units */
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
