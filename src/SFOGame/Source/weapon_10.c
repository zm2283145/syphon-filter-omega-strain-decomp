/*
 * SFOGame/Source/weapon: 2 files, 00143A60-00143B60
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_00143A60 */
#pragma push /* merge_units */
#include "types.h"
typedef struct E3A60 { int a0; int a4; int id; int ac; } E3A60;
typedef struct S3A60 { E3A60 e[8]; char pad[4]; unsigned char cur; } S3A60;
#if 0 /* merge_units */
extern int cWeapon_CanChangeWeapon(S3A60* self);
#endif /* merge_units */
int cWeapon_CanChangeWeapon(int); /* merge_units */

extern void cWeapon_DrawWeapon_void(S3A60* self);
extern void cWeapon_DrawWeapon_eWpnSlot(S3A60* self, unsigned char slot, int a, unsigned char prev);
#if 0 /* merge_units */
extern void cWeapon_StoreWeapon_eWpnSlot(S3A60* self, char slot, int a, unsigned char prev);
#endif /* merge_units */
int cWeapon_StoreWeapon_eWpnSlot(int, int); /* merge_units */

#pragma opt_rotateloops off
#pragma opt_propagation off
void cWeapon_SelectNext(S3A60* self, int wrap)
{ extern int cWeapon_CanChangeWeapon(S3A60* self); extern void cWeapon_StoreWeapon_eWpnSlot(S3A60* self, char slot, int a, unsigned char prev); /* merge_units */
    unsigned char cur;
    int i;
    unsigned char stop;
    int one;
    if (cWeapon_CanChangeWeapon(self)) {
        cur = self->cur;
        if (cur == 6) {
            cWeapon_DrawWeapon_void(self);
            return;
        }
        i = cur + 1;
        stop = wrap ? 6 : *(char*)&self->cur;
        one = 1;
        while (i != stop && (i == one || self->e[i].id == -1 || i == 6)) {
            i++;
            if (!wrap && i >= 6)
                i = 0;
        }
        if (i != cur && i != 6) {
            cWeapon_DrawWeapon_eWpnSlot(self, i, one, cur);
            return;
        }
        if (wrap)
            cWeapon_StoreWeapon_eWpnSlot(self, *(char*)&self->cur, one, cur);
    }
}
#pragma opt_rotateloops reset
#pragma opt_propagation reset
static inline void merge_flush_func_00143A60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00143A60 */

/* merge_units: begin func_00143B60 */
#pragma push /* merge_units */
extern int cWeapon_StoreWeapon_eWpnSlot(int, int);
extern int cWeapon_CanChangeWeapon(int);

void cWeapon_StoreWeapon_void(int a0) {
    int a1, s0, v0, v1;
    int cond;

    s0 = a0;
    v0 = cWeapon_CanChangeWeapon(a0);
    cond = v0 == 0;
    if (cond) goto L00143BA8;
    a0 = *(unsigned char*)((char*)s0 + 132);
    v1 = 0 + 6;
    cond = a0 == v1;
    if (cond) goto L00143BA0;
    a1 = *(signed char*)((char*)s0 + 132);
    a0 = s0;
    v0 = cWeapon_StoreWeapon_eWpnSlot(a0, a1);
    goto L00143BA8;
L00143BA0:;
    *(char*)((char*)s0 + 133) = v1;
L00143BA8:;
    goto ret;
ret:;
}
static inline void merge_flush_func_00143B60(void) {} /* merge_units */
#pragma pop /* merge_units */
/* merge_units: end func_00143B60 */
