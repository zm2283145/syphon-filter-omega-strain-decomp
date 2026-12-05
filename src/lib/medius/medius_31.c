/*
 * lib/medius: 2 files, 002E9200-002E92F0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_2E9200 */
typedef struct Ent_2E9200 {
    int state;
    int pad[7];
    unsigned int time;
    int a;
    int b;
} Ent_2E9200;
extern Ent_2E9200 D_005227F0[];
extern int rt_time_get_local(int*);
extern void DmeFree(int *);
int NetTimeoutMultiPackets(void)
{
    unsigned int now;
    unsigned int i;
    rt_time_get_local(&now);
    for (i = 0; i < 0x100; i++) {
        if (D_005227F0[i].state == 2 && now - D_005227F0[i].time > 30000) {
            if (D_005227F0[i].b) {
                DmeFree(&D_005227F0[i].b);
                D_005227F0[i].b = 0;
            }
            if (D_005227F0[i].a) {
                DmeFree(&D_005227F0[i].a);
                D_005227F0[i].a = 0;
            }
            D_005227F0[i].state = 0;
        }
    }
    return 0;
}
/* merge_units: end medius_2E9200 */

/* merge_units: begin medius_2E92F0 */
#if 0 /* merge_units */
extern char D_005227F0[];
#endif /* merge_units */
#define D_005227F0 ((char*)&D_005227F0) /* merge_units */

extern void* memset(void* s, int c, unsigned int n);
int NetInitializeMultiPacketList(void)
{
    memset(D_005227F0, 0, 0x2C00);
    return 0;
}
#undef D_005227F0 /* merge_units */
/* merge_units: end medius_2E92F0 */
