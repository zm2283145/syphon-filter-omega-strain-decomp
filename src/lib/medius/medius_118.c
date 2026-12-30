/*
 * lib/medius: 2 files, 0046E0E8-0046E0F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_46E0E8 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

int MediusUniqueCallbackFileUploadFromClientResponseHandler(void) {
    return 508;
}
/* merge_units: end medius_46E0E8 */

/* merge_units: begin medius_46E0F0 */
typedef struct In_46E0F0 {
    int f0;
    int f4;
    int f8;
    int fC;
    char name[16];
    int f20;
    char f24;
} In_46E0F0;
typedef struct Pkt_46E0F0 {
    char data[0x1D0];
    int f0;
    int len;
    int f8;
    int fC;
    int f10;
    char name[16];
    int f24;
    char f28;
} Pkt_46E0F0;
typedef void (*Cb_46E0F0)(int, int, int, Pkt_46E0F0*);
extern int GlobalInitFlag;
extern int MyConnectionIndex;
extern int D_005984AC;
extern char* D_005984A8;
extern Cb_46E0F0 D_005984A4;
extern int PacketTypeFileUploadResponse;
extern void* memcpy(void*, const void*, unsigned int);
extern int NetSendMessage(int, int, int, int, int, int, void*);
int MediusUniqueCallbackFileUploadResponseHandler(int a, int b, int c, In_46E0F0* in)
{
    Pkt_46E0F0 pkt;
    int n;
    pkt.len = 0;
    pkt.f0 = in->f0;
    pkt.f8 = in->f4;
    pkt.fC = in->f8;
    pkt.f10 = in->fC;
    memcpy(pkt.name, in->name, 0x15);
    if (pkt.fC) {
        n = D_005984AC - pkt.f0;
        if (n > 0x1D0) n = 0x1D0;
        pkt.len = n;
        memcpy(pkt.data, D_005984A8 + pkt.f0, n);
    }
    if (GlobalInitFlag != 1) pkt.f10 = -0x3C6;
    if (MyConnectionIndex < 0) pkt.f10 = -0x3C6;
    if (D_005984A4) D_005984A4(a, b, c, &pkt);
    NetSendMessage(0x40, MyConnectionIndex, 0xFFFF, 1, PacketTypeFileUploadResponse, 0x1FC, &pkt);
    return 0x28;
}
/* merge_units: end medius_46E0F0 */
