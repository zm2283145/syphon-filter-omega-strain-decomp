/*
 * lib/medius: 12 files, 0046A718-0046AD18
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0046A718 */
extern short D_00497CC0;
extern int D_00497CC4;
extern int D_00598618;
unsigned int D_00497D78[1] = { 0x0 };
extern int iTerminateString_void_2(char *, int);
extern int NetSendMessage(int, int, int, int, int, int, void *);
int MediusGetIgnoreList(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (D_00497CC0 != 1) return -0xF;
    if (D_00497CC4 < 0) return -0x10;
    (*(int*)D_00497D78) = b;
    return NetSendMessage(0x40, D_00497CC4, 0xFFFF, 1, D_00598618, 0x26, a) ? -5 : 0;
}
/* merge_units: end func_0046A718 */

/* merge_units: begin func_0046A7B8 */
extern int D_00598620;
int D_00497D7C = 0;
int MediusAddToIgnoreList(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (D_00497CC0 != 1) return -0xF;
    if (D_00497CC4 < 0) return -0x10;
    D_00497D7C = b;
    return NetSendMessage(0x40, D_00497CC4, 0xFFFF, 1, D_00598620, 0x2C, a) ? -5 : 0;
}
/* merge_units: end func_0046A7B8 */

/* merge_units: begin func_0046A858 */
extern int D_00598628;
unsigned int D_00497D80[1] = { 0x0 };
int MediusRemoveFromIgnoreList(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (D_00497CC0 != 1) return -0xF;
    if (D_00497CC4 < 0) return -0x10;
    (*(int*)D_00497D80) = b;
    return NetSendMessage(0x40, D_00497CC4, 0xFFFF, 1, D_00598628, 0x2C, a) ? -5 : 0;
}
/* merge_units: end func_0046A858 */

/* merge_units: begin func_0046A8F8 */
extern int D_00598630;
int D_00497D84 = 0;
int MediusGetPolicy(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (D_00497CC0 != 1) return -0xF;
    if (D_00497CC4 < 0) return -0x10;
    D_00497D84 = b;
    return NetSendMessage(0x40, D_00497CC4, 0xFFFF, 1, D_00598630, 0x2C, a) ? -5 : 0;
}
/* merge_units: end func_0046A8F8 */

/* merge_units: begin func_0046A998 */
extern int D_005984E4;
int MediusSendPlayerReport(char *a)
{
    iTerminateString_void_2(a, 0x11);
    if (D_00497CC0 != 1) return -0xF;
    if (D_00497CC4 < 0) return -0x10;
    return NetSendMessage(0x40, D_00497CC4, 0xFFFF, 1, D_005984E4, 0x118, a) ? -5 : 0;
}
/* merge_units: end func_0046A998 */

/* merge_units: begin func_0046AA18 */
extern int D_005984E0;
int MediusSendWorldReport(char *a)
{
    iTerminateString_void_2(a, 0x11);
    iTerminateString_void_2(a + 0x1C, 0x40);
    if (D_00497CC0 != 1) return -0xF;
    if (D_00497CC4 < 0) return -0x10;
    return NetSendMessage(0x40, D_00497CC4, 0xFFFF, 1, D_005984E0, 0x180, a) ? -5 : 0;
}
/* merge_units: end func_0046AA18 */

/* merge_units: begin func_0046AAA0 */
extern int D_005984E8;
int MediusSendEndGameReport(char *a)
{
    iTerminateString_void_2(a, 0x11);
    iTerminateString_void_2(a + 0x18, 0x40);
    iTerminateString_void_2(a + 0x58, 0x20);
    if (D_00497CC0 != 1) return -0xF;
    if (D_00497CC4 < 0) return -0x10;
    return NetSendMessage(0x40, D_00497CC4, 0xFFFF, 1, D_005984E8, 0x7C, a) ? -5 : 0;
}
/* merge_units: end func_0046AAA0 */

/* merge_units: begin func_0046AB38 */
extern int D_0059863C;
unsigned int D_00497D88[1] = { 0x0 };
int MediusGetAnnouncements(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (D_00497CC0 != 1) return -0xF;
    if (D_00497CC4 < 0) return -0x10;
    (*(int*)D_00497D88) = b;
    return NetSendMessage(0x40, D_00497CC4, 0xFFFF, 1, D_0059863C, 0x2C, a) ? -5 : 0;
}
/* merge_units: end func_0046AB38 */

/* merge_units: begin func_0046ABD8 */
extern int D_00598640;
#if 0 /* merge_units */
extern int D_00497D88;
#endif /* merge_units */
#define D_00497D88 (*(int*)&D_00497D88) /* merge_units */

int MediusGetAllAnnouncements(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (D_00497CC0 != 1) return -0xF;
    if (D_00497CC4 < 0) return -0x10;
    D_00497D88 = b;
    return NetSendMessage(0x40, D_00497CC4, 0xFFFF, 1, D_00598640, 0x2C, a) ? -5 : 0;
}
#undef D_00497D88 /* merge_units */
/* merge_units: end func_0046ABD8 */

/* merge_units: begin func_0046AC78 */
extern int D_00598648;
int D_00497D8C = 0;
int MediusSetGameListFilter(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (D_00497CC0 != 1) return -0xF;
    if (D_00497CC4 < 0) return -0x10;
    D_00497D8C = b;
    return NetSendMessage(0x40, D_00497CC4, 0xFFFF, 1, D_00598648, 0x34, a) ? -5 : 0;
}
/* merge_units: end func_0046AC78 */

/* merge_units: begin func_0046AD18 */
extern int D_00598650;
unsigned int D_00497D90[1] = { 0x0 };
int MediusClearGameListFilter(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (D_00497CC0 != 1) return -0xF;
    if (D_00497CC4 < 0) return -0x10;
    (*(int*)D_00497D90) = b;
    return NetSendMessage(0x40, D_00497CC4, 0xFFFF, 1, D_00598650, 0x2C, a) ? -5 : 0;
}
/* merge_units: end func_0046AD18 */

/* merge_units: begin func_0046ADB8 */
extern int D_00598658;
int D_00497D94 = 0;
int MediusGetGameListFilter(char *a, int b)
{
    iTerminateString_void_2(a, 0x15);
    iTerminateString_void_2(a + 0x15, 0x11);
    if (D_00497CC0 != 1) return -0xF;
    if (D_00497CC4 < 0) return -0x10;
    D_00497D94 = b;
    return NetSendMessage(0x40, D_00497CC4, 0xFFFF, 1, D_00598658, 0x26, a) ? -5 : 0;
}
/* merge_units: end func_0046ADB8 */
