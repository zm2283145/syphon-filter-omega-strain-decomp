/*
 * lib/medius: 2 files, 002CF1C8-002CF2C0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_002CF1C8 */
typedef struct Msg_F1C8 { char pad[0x20]; int f20; char name[0x10]; int f34; } Msg_F1C8;
extern short MGCLGlobalInitFlag;
extern int MediusReportConnectionIndex;
extern int LocalServerSessionBeginCallbackFunctionPtr;
extern int PacketTypeServerSessionBeginRequest;
extern char D_004AD218[];
extern char D_004AD220[];
extern int iTerminateString_void(void *, int);
extern int NetSendMessage(int, int, int, int, int, int, void *);
extern void MGCLSetServerType(int);
extern void MGCLSetServerPort(int);
extern int strcmp(const char *, const char *);
extern char *strncpy(char *, const char *, unsigned int);
int MGCLSessionBegin(Msg_F1C8 *a, int b)
{
    if (MGCLGlobalInitFlag != 1) return -0xC;
    LocalServerSessionBeginCallbackFunctionPtr = b;
    MGCLSetServerType(a->f20);
    if (a->f20 == 0 || a->f20 == 4) {
        MGCLSetServerPort(a->f34);
    } else {
        a->f34 = 0;
    }
    if (strcmp(a->name, D_004AD218) == 0 || a->name == 0) {
        strncpy(a->name, D_004AD220, 0x10);
    }
    iTerminateString_void(a, 0x15);
    iTerminateString_void(a->name, 0x10);
    return NetSendMessage(0x40, MediusReportConnectionIndex, 0xFFFF, 3, PacketTypeServerSessionBeginRequest, 0x38, a) ? -5 : 0;
}
/* merge_units: end func_002CF1C8 */

/* merge_units: begin func_002CF2C0 */
#if 0 /* merge_units */
extern int iTerminateString_void(char *, int);
#endif /* merge_units */
#define iTerminateString_void(a0, a1) (iTerminateString_void((void *)(a0), (a1))) /* merge_units */

extern int PacketTypeServerSessionEndRequest;
extern int LocalServerSessionEndCallbackFunctionPtr;
int MGCLSessionEnd(char *a, int b)
{
    iTerminateString_void(a, 0x15);
    if (MGCLGlobalInitFlag != 1) return -0xC;
    LocalServerSessionEndCallbackFunctionPtr = b;
    return NetSendMessage(0x40, MediusReportConnectionIndex, 0xFFFF, 3, PacketTypeServerSessionEndRequest, 0x15, a) ? -5 : 0;
}
#undef iTerminateString_void /* merge_units */
/* merge_units: end func_002CF2C0 */
