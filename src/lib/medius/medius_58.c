/*
 * lib/medius: 2 files, 002FE810-002FE860
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2FE810 */
extern void **gapConnections;
extern unsigned short gnConnectionArraySize;
int rt_msg_client_get_connection(unsigned short i, void **out)
{
    if (out == 0) return 2;
    if (gapConnections == 0) return 1;
    if (gnConnectionArraySize == 0) return 1;
    if (i >= gnConnectionArraySize) return 2;
    *out = gapConnections[i];
    return 0;
}
/* merge_units: end medius_2FE810 */

/* merge_units: begin medius_2FE860 */
#define rt_msg_client_get_connection rt_msg_client_get_connection__mu_medius_2FE860 /* merge_units */
extern int rt_msg_client_get_connection(unsigned short) __asm__("rt_msg_client_get_connection");
extern int rt_msg_client_is_valid_connection(int);
int rt_msg_client_get_valid_connection(unsigned short a, int *p)
{
    if (p == 0) return 2;
    if (rt_msg_client_get_connection(a)) return 0xB;
    return rt_msg_client_is_valid_connection(*p) ? 0 : 0xB;
}
#undef rt_msg_client_get_connection /* merge_units */
/* merge_units: end medius_2FE860 */
