/*
 * lib/medius: 2 files, 00468830-00468860
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_468830 */
#define F_(b, o, T) (*(T*)((char*)(b) + (o)))
#define NULL 0
#pragma mpwc_relax on
int Libc_Strcpy(int, int);                                 
extern char D_004C2C00[];
static void * const dat_00497E30[1] = { (void*)D_004C2C00 };

int MediusVersionClient(int arg0) {
    int var_v0;

    var_v0 = -0x12;
    if (arg0 != 0) {
        Libc_Strcpy(arg0, (*(int*)dat_00497E30));
        var_v0 = 0;
    }
    return var_v0;
}
/* merge_units: end medius_468830 */

/* merge_units: begin medius_468860 */
extern short GlobalInitFlag;
extern int MyConnectionIndex;
extern int PacketTypeVersionServerRequest;
unsigned int VersionServerCallbackFunctionPtr[1] = { 0x0 };
extern int iTerminateString_void_2(char *, int);
extern int NetSendMessage(int, int, int, int, int, int, void *);
int MediusVersionServer(char *a, int b)
{

    if (GlobalInitFlag != 1) return -0xF;
    if (MyConnectionIndex < 0) return -0x10;
    (*(int*)VersionServerCallbackFunctionPtr) = b;
    return NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeVersionServerRequest, 0x26, a) ? -5 : 0;
}
/* merge_units: end medius_468860 */
