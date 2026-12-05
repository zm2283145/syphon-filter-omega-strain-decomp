/*
 * lib/medius: 3 files, 00310C30-00310CC0
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_310C30 */
typedef struct ScfNode_C30 { int child; char pad[0x20C]; int f210; } ScfNode_C30;
extern int rt_memory_free(void *pp);
extern int RtXml_DestroyParser(int child);
int UPnP_DestroyXmlParser(ScfNode_C30 *o)
{
    ScfNode_C30 *h = 0;
    int ret = 5;
    if (o == 0) return ret;
    h = o;
    if (h->f210) rt_memory_free(&h->f210);
    if (h->child) RtXml_DestroyParser(h->child);
    rt_memory_free(&h);
    return 0;
}
/* merge_units: end medius_310C30 */

/* merge_units: begin medius_310C90 */
/*
 * Matched functions (byte-identical with the retail executable).
 * Original translation unit not identified yet; functions are named by address
 * until real names are known.
 */

#include "types.h"

extern int RtXml_Parse(int, int, int, int);

int UPnP_ParseXml(int a0, int a1, int a2, int a3) {
    int v0;
    int cond;

    a3 = a3 & 255;
    cond = a0 == 0;
    v0 = 0 + 5;
    if (cond) goto L00310CB0;
    a0 = *(int*)(char*)a0;
    v0 = RtXml_Parse(a0, a1, a2, a3);
    v0 = (unsigned int)0 < (unsigned int)v0;
L00310CB0:;
    goto ret;
ret:
    return v0;
}
/* merge_units: end medius_310C90 */

/* merge_units: begin medius_310CC0 */
extern int RtXml_IsParseComplete(int h);
int UPnP_IsParseComplete(int* h, unsigned char* out)
{
    int ret = 5;
    if (h == 0) return ret;
    if (out == 0) return ret;
    *out = RtXml_IsParseComplete(*h);
    return 0;
}
/* merge_units: end medius_310CC0 */
