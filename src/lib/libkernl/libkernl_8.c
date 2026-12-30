/*
 * lib/libkernl: 5 files, 0010FBC0-0010FE50
 * One translation unit merged from per-function files by tools/merge_units.py
 * (docs/merge_units.md); each `merge_units: begin` block is one original file.
 */

/* merge_units: begin func_0010FBC0 */
typedef struct SifRpcData {
    int pid;
    void *pkt_table;
    int pkt_table_len;
    int unused1;
    int unused2;
    unsigned char *rdata_table;
    int rdata_table_len;
    unsigned char *client_table;
    int client_table_len;
    int rdata_table_idx;
} SifRpcData;

typedef struct SifCmdHeader {
    int psize;
    void *dest;
    int cid;
    int opt;
} SifCmdHeader;

typedef struct SifRpcPkt {
    SifCmdHeader header;
    char body[48];
} SifRpcPkt;

extern int _sceSifInitCheck;
extern SifRpcPkt D_004E2F80[32];
extern int D_004E3780[512];
extern int D_004E3F80[512];
extern SifRpcData D_004E4780;

extern int DIntr(void);
extern int EIntr(void);
extern void sceSifInitCmd(void);
extern void sceSifAddCmdHandler(int, void*, void*);
extern int sceSifGetReg(unsigned int);
extern int sceSifSetReg(unsigned int, unsigned int);
extern int sceSifSendCmd(unsigned int, void *, int, void *, void *, int);
extern int sceSifGetSreg(int);
extern void _request_end_void(void);
extern void _request_bind(void);
extern void _request_call(void);
extern void _request_rdata(void);

void sceSifInitRpc(int mode)
{
    SifCmdHeader *hdr;

    DIntr();
    if (_sceSifInitCheck != 0) {
        EIntr();
        return;
    }
    _sceSifInitCheck = 1;
    EIntr();
    sceSifInitCmd();
    DIntr();
    D_004E4780.pkt_table = (void *)((unsigned int)D_004E2F80 | 0x20000000);
    D_004E4780.pkt_table_len = 32;
    D_004E4780.unused1 = 0;
    D_004E4780.unused2 = 0;
    D_004E4780.rdata_table = (unsigned char *)((unsigned int)D_004E3780 | 0x20000000);
    D_004E4780.rdata_table_len = 32;
    D_004E4780.client_table = (unsigned char *)((unsigned int)D_004E3F80 | 0x20000000);
    D_004E4780.client_table_len = 32;
    D_004E4780.rdata_table_idx = 0;
    D_004E4780.pid = 1;
    sceSifAddCmdHandler(0x80000008, _request_end_void, &D_004E4780);
    sceSifAddCmdHandler(0x80000009, _request_bind, &D_004E4780);
    sceSifAddCmdHandler(0x8000000A, _request_call, &D_004E4780);
    sceSifAddCmdHandler(0x8000000C, _request_rdata, &D_004E4780);
    EIntr();
    if (sceSifGetReg(0x80000002) != 0) {
        return;
    }
    hdr = &D_004E2F80[1].header;
    hdr->opt = 1;
    sceSifSendCmd(0x80000002, hdr, 0x10, 0, 0, 0);
    while (sceSifGetSreg(0) == 0) {}
    sceSifSetReg(0x80000002, 1);
}
/* merge_units: end func_0010FBC0 */

/* merge_units: begin libkernl_10FD60 */
extern void sceSifExitCmd(void);
void sceSifExitRpc(void)
{
    sceSifExitCmd();
    _sceSifInitCheck = 0;
}
/* merge_units: end libkernl_10FD60 */

/* merge_units: begin libkernl_10FD88 */
typedef struct RpcPkt { int pad[4]; unsigned int rec_id; void *paddr; int pid; } RpcPkt;
typedef struct RpcData { int pid; RpcPkt *table; int len; } RpcData;
void *_sceRpcGetPacket_void(RpcData *rd)
{
    RpcPkt *p;
    int i, len, pid;
    DIntr();
    len = rd->len;
    p = rd->table;
    for (i = 0; i < len; i++, p = (RpcPkt *)((char *)p + 64)) {
        if (!(p->rec_id & 1)) {
            p->rec_id = (i << 16) | 5;
            rd->pid++;
            if (rd->pid == 1) {
                rd->pid++;
                pid = 1;
            } else pid = rd->pid;
            p->paddr = p;
            p->pid = pid;
            EIntr();
            return p;
        }
    }
    EIntr();
    return 0;
}
/* merge_units: end libkernl_10FD88 */

/* merge_units: begin libkernl_10FE30 */
#include "types.h"

/* compiler: ee-gcc -O2 (check.py --gcc) */

typedef struct FlagObj { char pad[0x10]; unsigned int flags; char pad2[4]; int unk18; } FlagObj;

/* Clears bit 0 of the flags at +0x10 and zeroes +0x18. */
void _sceRpcFreePacket_void(FlagObj* self)
{
    self->unk18 = 0;
    self->flags &= ~1;
}
/* merge_units: end libkernl_10FE30 */

/* merge_units: begin libkernl_10FE50 */
typedef struct E { char b[64]; } E;
typedef struct R { char pad[0x14]; E *base; int n; char pad2[8]; int idx; } R;
E *_sceRpcGetFPacket(R *r) { int i = r->idx % r->n; E *e = &r->base[i]; r->idx = i + 1; return e; }
/* merge_units: end libkernl_10FE50 */
