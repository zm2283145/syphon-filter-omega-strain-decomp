/*
 * Libs/SFOLib/Source/DeactivateMsg: 2 files, 00429190-00429200
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00429190 */
#pragma push /* merge_units */
#pragma cplusplus on
#include "types.h"
#include "vslot_classes.h"
extern "C" {
extern unsigned char cDME_m_bNetSync;
extern unsigned char cDME_m_bInCallback;
VSlots67** cNetObj_GetNetSystem(int id);
}
#pragma define_section GUARD_DTOR ".dtors_drop" far_absolute RX
struct Guard429190 {
    Guard429190() { if (!cDME_m_bInCallback) cDME_m_bInCallback = 1; }
    __declspec(weak) __declspec(GUARD_DTOR) ~Guard429190() { cDME_m_bInCallback = 0; }
};
typedef struct M429190 { char pad[4]; int id; } M429190;
extern "C" int cDeactivateMsg_DeactivateCallback(int a0, int a1, int a2, M429190* m) {
    Guard429190 g;
    if (cDME_m_bNetSync) {
        VSlots67** e = cNetObj_GetNetSystem(m->id);
        if (e) (*e)->slot7();
    }
    return 8;
}
static inline void merge_flush_func_00429190(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429190 */

/* merge_units: begin func_00429200 */
#pragma push /* merge_units */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */


extern char D_00582550[];         /* 32-byte decoded key buffer */
extern int cNetObj_SendMessage_int_cMessageR_int_int(int, int, int, int);

/* Sends a2 through the transport with the first two arguments swapped and -1 as the third. */
int cDeactivateMsg_SendDeactivated(int a0, int a1, int a2) {
    return cNetObj_SendMessage_int_cMessageR_int_int(a1, a0, -1, a2);
}

/*
 * Copies 32 bytes into D_00582550, XOR-ing each with 0xB3. Kept as the
 * unrolled-by-8 form: a plain for loop picks different registers.
 */
void DecodeKey_XorB3(signed char* src) {
    int c, key;
    int i;
    char* dst;
    signed char* p;
    int more;
    int cond;

    i = 0;
    dst = D_00582550;
    key = -77;
    do {
        p = src + i;
        c = p[0];
        i = i + 8;
        more = i < 32;
        c = c ^ key;
        dst[0] = c;
        c = p[1];
        c = c ^ key;
        dst[1] = c;
        c = p[2];
        c = c ^ key;
        dst[2] = c;
        c = p[3];
        c = c ^ key;
        dst[3] = c;
        c = p[4];
        c = c ^ key;
        dst[4] = c;
        c = p[5];
        c = c ^ key;
        dst[5] = c;
        c = p[6];
        c = c ^ key;
        dst[6] = c;
        c = p[7];
        c = c ^ key;
        dst[7] = c;
        cond = more != 0;
        dst = dst + 8;
    } while (cond);
}
static inline void merge_flush_func_00429200(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00429200 */
