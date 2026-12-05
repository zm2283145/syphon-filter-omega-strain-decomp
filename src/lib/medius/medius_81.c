/*
 * lib/medius: 2 files, 0030FBA0-0030FD30
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin medius_30FBA0 */
extern int Libc_Strncmp(const char*, const char*, int);
extern char *strncpy(char *, const char *, unsigned int);
extern int UPnP_XmlPathPush(void *, void *, const char *);
extern char *D_00491394;
extern char D_004B0820[];
extern char D_004B0828[];
extern char D_004B09F0[];
extern char D_004B09F8[];
extern char D_004B0A00[];

typedef struct P_0030FBA0 {
    char pad0[8];
    char name[0x100];
    char f108[0x100];
    char f208[4];
    unsigned char f20C;
} P_0030FBA0;

void UPnP_ScpdStartElement(const char *el, const char **atts, P_0030FBA0 *p)
{
    int i;

    if (p->f20C)
        return;
    if (!UPnP_XmlPathPush(p->f108, p->f208, el))
        p->f20C = 1;
    if (!Libc_Strncmp(D_004B09F0, el, 0x100)) {
        for (i = 0; atts[i]; i++) {
            switch (i) {
            case 0:
                if (Libc_Strncmp(D_004B0820, atts[0], 0x100))
                    p->f20C = 1;
                break;
            case 1:
                if (Libc_Strncmp(D_00491394, atts[1], 0x100))
                    p->f20C = 1;
                break;
            }
        }
    } else if (!Libc_Strncmp(D_004B0828, el, 0x100) || !Libc_Strncmp(D_004B09F8, el, 0x100)) {
        strncpy(p->name, el, 0x100);
    } else if (!Libc_Strncmp(D_004B0A00, el, 0x100)) {
        strncpy(p->name, el, 0x100);
    }
}
/* merge_units: end medius_30FBA0 */

/* merge_units: begin medius_30FD30 */
#include "types.h"
#include "packet_once_process.h"

/* compiler: ee-gcc 2.96 -O2 */
/* Process the packet once. */
DEFINE_PACKET_ONCE_PROCESS(UPnP_ScpdEndElement)
/* merge_units: end medius_30FD30 */
