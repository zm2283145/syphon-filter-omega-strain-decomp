typedef unsigned LgWord;
typedef struct {
    LgWord result, reserved, device, handle;
    unsigned char first, second, selector, padding[13];
    LgWord payload[4];
} LgMessage;

#ifdef _MSC_VER
enum {
    pc_lg_export4 = 0x2380, pc_lg_request = 0x2838, pc_lg_close = 0x2b44,
    pc_lg_export11 = 0x318c, pc_lg_export12 = 0x31dc, pc_lg_export13 = 0x336c,
    pc_lg_export14 = 0x33bc, pc_lg_export7 = 0x345c, pc_lg_export8 = 0x3680,
    pc_lg_export9 = 0x3a9c, pc_lg_export10 = 0x3afc, pc_lg_command_one = 0x4054,
    pc_lg_command_two = 0x4084, pc_lg_export15 = 0x340c, pc_lg_export20 = 0x2fc0,
    pc_lg_export19 = 0x2f1c, pc_lg_export21 = 0x2dec, pc_lg_export22 = 0x3890,
    pc_lg_close_all = 0x2ac4, pc_lg_set_notification = 0x2aa0
};
typedef LgWord (*LgCall)(LgWord, LgWord, LgWord, LgWord, LgWord);
#define CALL0(fn) call(pc_##fn, 0, 0, 0, 0)
#define CALL1(fn, a) call(pc_##fn, a, 0, 0, 0)
#define CALL2(fn, a, b) call(pc_##fn, a, b, 0, 0)
#define CALL3(fn, a, b, c) call(pc_##fn, a, b, c, 0)
#define CALL4(fn, a, b, c, d) call(pc_##fn, a, b, c, d)
#define PAYLOAD (address + 32)
#define EXTRA (address + 48)
#define HANDLE (address + 12)
API LgWord lg_dispatch(int command, unsigned char *base, LgWord address, LgCall call) {
    LgMessage *p = (LgMessage *)(base + address);
    LgWord lg_max_stream = *(LgWord *)(base + 0x90ec);
#else
extern LgWord lg_max_stream;
extern int lg_export4(LgWord, LgWord *);
extern int lg_request(LgWord, LgWord *, LgWord *, int);
extern int lg_close(LgWord, int);
extern int lg_export11(LgWord), lg_export12(LgWord), lg_export13(LgWord);
extern int lg_export14(LgWord), lg_export15(LgWord);
extern int lg_export7(LgWord, unsigned char, void *, LgWord *);
extern int lg_export8(LgWord, unsigned char, void *, LgWord *);
extern int lg_export22(LgWord, unsigned char, void *, LgWord *);
extern int lg_export9(LgWord, LgWord *), lg_export10(LgWord, LgWord *);
extern LgWord lg_command_one(LgWord, LgWord, LgWord);
extern LgWord lg_command_two(LgWord, LgWord, LgWord);
extern int lg_export19(LgWord, LgWord *), lg_export20(LgWord, LgWord *);
extern int lg_export21(void), lg_close_all(void), lg_set_notification(LgWord);
#define CALL0(fn) fn()
#define CALL1(fn, a) fn(a)
#define CALL2(fn, a, b) fn(a, b)
#define CALL3(fn, a, b, c) fn(a, b, c)
#define CALL4(fn, a, b, c, d) fn(a, b, c, d)
#define PAYLOAD p->payload
#define EXTRA (p + 1)
#define HANDLE (&p->handle)
void *lg_dispatch(int command, void *buffer, int size) {
    LgMessage *p = buffer;
#endif
    switch (command) {
    case 1: p->result = CALL2(lg_export4, p->device, PAYLOAD); break;
    case 2: p->result = CALL4(lg_request, p->device, PAYLOAD, HANDLE, 1); break;
    case 3: p->result = CALL2(lg_close, p->handle, 1); break;
    case 4: p->result = CALL1(lg_export11, p->handle); break;
    case 5: p->result = CALL1(lg_export12, p->handle); break;
    case 6: p->result = CALL1(lg_export13, p->handle); break;
    case 7: p->result = CALL1(lg_export14, p->handle); break;
    case 8: p->result = CALL4(lg_export7, p->handle, p->selector, EXTRA, PAYLOAD); break;
    case 9: p->result = CALL4(lg_export8, p->handle, p->selector, EXTRA, PAYLOAD); break;
    case 11: p->result = CALL2(lg_export9, p->handle, PAYLOAD); break;
    case 12: p->result = CALL2(lg_export10, p->handle, PAYLOAD); break;
    case 13: p->result = CALL3(lg_command_one, p->handle, p->first, p->second); break;
    case 14: p->result = CALL3(lg_command_two, p->handle, p->first, p->second); break;
    default: p->result = 0x80000000; break;
    case 16:
        p->device = 0x01090400;
        p->payload[0] = lg_max_stream;
        p->result = 0;
        break;
    case 17: p->result = CALL1(lg_export15, p->handle); break;
    case 18: p->result = CALL2(lg_export20, p->handle, PAYLOAD); break;
    case 19: p->result = CALL2(lg_export19, p->handle, PAYLOAD); break;
    case 20: p->result = CALL0(lg_export21); break;
    case 21: p->result = CALL4(lg_export22, p->handle, p->selector, EXTRA, PAYLOAD); break;
    case 22: p->result = CALL0(lg_close_all); break;
    case 23: p->result = CALL1(lg_set_notification, p->payload[0]); break;
    }
#ifdef _MSC_VER
    return address;
#else
    return p;
#endif
}
#undef CALL0
#undef CALL1
#undef CALL2
#undef CALL3
#undef CALL4
#undef PAYLOAD
#undef EXTRA
#undef HANDLE
