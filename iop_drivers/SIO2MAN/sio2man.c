/*
 * SIO2MAN.IRX ("sio2man" 3.0, exports library "sio2man" 2.4) - SIO2 port manager used by the
 * pad and memory card drivers. Hand-written from the disassembly; SIO2MAN.m2c.c is the machine draft.
 *
 * MATCHED UNLINKED: all 49 functions compile to retail's bytes with IOP GCC 2.8.1 (-O2 -G0) and iop-as -g,
 * as checked by iop_drivers/tools/try_match.py on 2026-12-20. That check compares functions
 * only: the export table, the import stubs and the strings are not rebuilt, and the object is
 * not linked. Keep each statement on its own line; the layout was not found to matter here,
 * but the check was only run on this layout.
 * Function names of exports follow ps2sdk; addresses are offsets in the unrelocated module.
 */
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

/* Hardware registers. Retail code shows two access forms: plain word registers are read and
   written through an address loaded into a register (what this compiler emits for a volatile
   access), while the indexed registers and the byte FIFO use the assembler's absolute-address
   form (what it emits for a non-volatile access). The macros reproduce that split. */
#define SIO2_REG(offset) (*(volatile u32 *)(0xBF808200 + (offset)))
#define SIO2_INDEXED(offset) (*(u32 *)(0xBF808200 + (offset)))
#define SIO2_FIFO(offset) (*(u8 *)(0xBF808200 + (offset)))

/* One transfer request as passed to sio2_transfer (0x94 bytes used here). */
typedef struct {
    u32 stat6c;            /* 0x00 out: status 6c after the transfer */
    u32 port_ctrl1[4];     /* 0x04 */
    u32 port_ctrl2[4];     /* 0x14 */
    u32 stat70;            /* 0x24 out */
    u32 regdata[16];       /* 0x28 */
    u32 stat74;            /* 0x68 out */
    s32 in_size;           /* 0x6c bytes to send by PIO */
    s32 out_size;          /* 0x70 bytes to receive by PIO */
    u8 *in;                /* 0x74 */
    u8 *out;               /* 0x78 */
    void *in_dma_addr;     /* 0x7c */
    s32 in_dma_size;       /* 0x80 */
    s32 in_dma_count;      /* 0x84 */
    void *out_dma_addr;    /* 0x88 */
    s32 out_dma_size;      /* 0x8c */
    s32 out_dma_count;     /* 0x90 */
} Sio2Transfer;

extern s32 sceSetSliceDMA(s32 channel, void *address, s32 size, s32 count, s32 direction);
extern s32 sceStartDMA(s32 channel);
extern s32 sceSetDMAPriority(s32 channel, s32 priority);
extern s32 sceEnableDMAChannel(s32 channel);
extern s32 sceDisableDMAChannel(s32 channel);
extern s32 RegisterLibraryEntries(void *exports);
extern s32 RegisterIntrHandler(s32 irq, s32 mode, s32 (*handler)(void *), void *arg);
extern s32 ReleaseIntrHandler(s32 irq);
extern s32 EnableIntr(s32 irq);
extern s32 DisableIntr(s32 irq, s32 *result);
extern s32 CpuSuspendIntr(s32 *state);
extern s32 CpuResumeIntr(s32 state);
extern s32 printf(const char *format, ...);
extern s32 CreateThread(void *param);
extern s32 StartThread(s32 thread, void *arg);
extern s32 GetThreadId(void);
extern s32 CreateEventFlag(void *param);
extern s32 SetEventFlag(s32 flag, u32 bits);
extern s32 iSetEventFlag(s32 flag, u32 bits);
extern s32 ClearEventFlag(s32 flag, u32 bits);
extern s32 WaitEventFlag(s32 flag, u32 bits, s32 mode, u32 *result);
extern s32 CreateSema(void *param);
extern s32 SignalSema(s32 sema);
extern s32 WaitSema(s32 sema);
extern s32 ReferSemaStatus(s32 sema, void *info);
extern s32 look_ctype_table(s32 character);
extern s32 strncmp(const char *a, const char *b, u32 n);
extern s32 strtol(const char *s, char **end, s32 base);

typedef struct {
    u32 attr, option;
    s32 initial, max, current, waiting;
    u32 reserved[2];
} SemaInfo;                         /* 0x20 bytes on the thread's stack */

/* Driver state at 0xfc8 (bss). */
typedef struct {
    s32 unused;                     /* 0xfc8 */
    s32 event;                      /* 0xfcc event flag driving the thread */
    s32 thread;                     /* 0xfd0 */
    s32 priority;                   /* 0xfd4 thread priority, "thpri=" argument, default 16 */
    Sio2Transfer *transfer;         /* 0xfd8 request handed to the thread */
    s32 (*mtap_change_slot)(s32 *); /* 0xfdc multitap hooks installed by another module */
    s32 (*mtap_get_slot_max)(s32);  /* 0xfe0 */
    s32 (*mtap_get_slot_max2)(s32); /* 0xfe4 */
    void (*mtap_update_slots)(void);/* 0xfe8 */
} Sio2State;

extern u32 D_00C60[];               /* export table "sio2man" */
/* The "@address name" notes tell try_match.py where each object lives in retail. */
s32 started = 0;                    /* @0xfb8 started */
s32 lock_sema;                      /* @0xfc0 lock_sema */
Sio2State state;                    /* @0xfc8 state */
/* @0xc60 D_00C60 */

/* Event flag bits: a client sets its request bit and waits for the bit above it. */
#define EV_PAD 0x1
#define EV_MC 0x4
#define EV_MTAP 0x10
#define EV_RM 0x40
#define EV_IMODE 0x100
#define EV_TRANSFER 0x400       /* a transfer is queued in state.transfer */
#define EV_TRANSFER_DONE 0x800
#define EV_RESET 0x1000         /* owner is finished; thread returns to waiting for a client */
#define EV_INTERRUPT 0x2000     /* set by the SIO2 interrupt handler */
#define EV_UNLOCK 0x4000

/* 0x00000 */
void sio2_ctrl_set(u32 value)
{
    SIO2_REG(0x68) = value;
}

/* 0x00014 */
u32 sio2_ctrl_get(void)
{
    return SIO2_REG(0x68);
}

/* 0x00028 */
u32 sio2_stat6c_get(void)
{
    return SIO2_REG(0x6C);
}

/* 0x0003c */
void sio2_portN_ctrl1_set(s32 port, u32 value)
{
    SIO2_INDEXED(0x40 + port * 8) = value;
}

/* 0x00054 */
u32 sio2_portN_ctrl1_get(s32 port)
{
    return SIO2_INDEXED(0x40 + port * 8);
}

/* 0x0006c */
void sio2_portN_ctrl2_set(s32 port, u32 value)
{
    SIO2_INDEXED(0x44 + port * 8) = value;
}

/* 0x00084 */
u32 sio2_portN_ctrl2_get(s32 port)
{
    return SIO2_INDEXED(0x44 + port * 8);
}

/* 0x0009c */
u32 sio2_stat70_get(void)
{
    return SIO2_REG(0x70);
}

/* 0x000b0 */
void sio2_regN_set(s32 index, u32 value)
{
    SIO2_INDEXED(index * 4) = value;
}

/* 0x000c8 */
u32 sio2_regN_get(s32 index)
{
    return SIO2_INDEXED(index * 4);
}

/* 0x000e0 */
u32 sio2_stat74_get(void)
{
    return SIO2_REG(0x74);
}

/* 0x000f4 */
void sio2_unkn78_set(u32 value)
{
    SIO2_REG(0x78) = value;
}

/* 0x00108 */
u32 sio2_unkn78_get(void)
{
    return SIO2_REG(0x78);
}

/* 0x0011c */
void sio2_unkn7c_set(u32 value)
{
    SIO2_REG(0x7C) = value;
}

/* 0x00130 */
u32 sio2_unkn7c_get(void)
{
    return SIO2_REG(0x7C);
}

/* 0x00144 */
void sio2_data_out(u8 value)
{
    SIO2_FIFO(0x60) = value;
}

/* 0x00154 */
u8 sio2_data_in(void)
{
    return SIO2_FIFO(0x64);
}

/* 0x00164 */
void sio2_stat_set(u32 value)
{
    SIO2_REG(0x80) = value;
}

/* 0x00178 */
u32 sio2_stat_get(void)
{
    return SIO2_REG(0x80);
}


/* 0x0018c: reset control value written at start-up. */
void func_0018C(void)
{
    sio2_ctrl_set(0x3BC);
}

/* 0x001ac: set control bits 2 and 3 before a transfer is loaded. */
void func_001AC(void)
{
    sio2_ctrl_set(sio2_ctrl_get() | 0xC);
}

/* 0x001d4: load one transfer into the hardware and start its DMA parts. */
void func_001D4(Sio2Transfer *transfer) {
    s32 i;
    for (i = 0; i < 4; i++) {
        sio2_portN_ctrl1_set(i, transfer->port_ctrl1[i]);
        sio2_portN_ctrl2_set(i, transfer->port_ctrl2[i]);
    }
    for (i = 0; i < 16; i++)
        sio2_regN_set(i, transfer->regdata[i]);
    for (i = 0; i < transfer->in_size; i++)
        sio2_data_out(transfer->in[i]);
    if (transfer->in_dma_addr) {
        sceSetSliceDMA(11, transfer->in_dma_addr, transfer->in_dma_size, transfer->in_dma_count, 1);
        sceStartDMA(11);
    }
    if (transfer->out_dma_addr) {
        sceSetSliceDMA(12, transfer->out_dma_addr, transfer->out_dma_size, transfer->out_dma_count, 0);
        sceStartDMA(12);
    }
}

/* 0x002fc: set control bit 0, which starts the queued transfer. */
void func_002FC(void)
{
    sio2_ctrl_set(sio2_ctrl_get() | 1);
}

/* 0x00324: collect the status words and the PIO reply bytes of a finished transfer. */
void func_00324(Sio2Transfer *transfer) {
    s32 i;
    transfer->stat6c = sio2_stat6c_get();
    transfer->stat70 = sio2_stat70_get();
    transfer->stat74 = sio2_stat74_get();
    for (i = 0; i < transfer->out_size; i++)
        transfer->out[i] = sio2_data_in();
}

/* 0x0039c: driver thread. Grants the port to one client at a time, then runs its transfers
   until the client sends EV_RESET. */
void func_0039C(void *arg)
{
    SemaInfo info;
    u32 bits;

    for (;;) {
        WaitEventFlag(state.event, EV_UNLOCK | EV_IMODE | EV_RM | EV_MTAP | EV_MC | EV_PAD, 1, &bits);
        if (bits & EV_UNLOCK) {
            ReferSemaStatus(lock_sema, &info);
            if (info.current == 0)
                ClearEventFlag(state.event, ~EV_UNLOCK);
            SignalSema(lock_sema);
        } else {
            if (bits & EV_PAD) {
                ClearEventFlag(state.event, ~EV_PAD);
                SetEventFlag(state.event, EV_PAD << 1);
            } else if (bits & EV_RM) {
                ClearEventFlag(state.event, ~EV_RM);
                SetEventFlag(state.event, EV_RM << 1);
            } else if (bits & EV_IMODE) {
                ClearEventFlag(state.event, ~EV_IMODE);
                SetEventFlag(state.event, EV_IMODE << 1);
            } else if (bits & EV_MC) {
                ClearEventFlag(state.event, ~EV_MC);
                SetEventFlag(state.event, EV_MC << 1);
            } else if (bits & EV_MTAP) {
                ClearEventFlag(state.event, ~EV_MTAP);
                SetEventFlag(state.event, EV_MTAP << 1);
            } else {
                printf("SIO2_BASIC_THREAD : why I wakeup ? %08lx\n", bits);
                return;
            }
        }
        for (;;) {
            WaitEventFlag(state.event, EV_RESET | EV_TRANSFER, 1, &bits);
            if (bits & EV_RESET) {
                ClearEventFlag(state.event, ~EV_RESET);
                break;
            }
            ClearEventFlag(state.event, ~EV_TRANSFER);
            func_001AC();
            func_001D4(state.transfer);
            func_002FC();
            WaitEventFlag(state.event, EV_INTERRUPT, 0, 0);
            ClearEventFlag(state.event, ~EV_INTERRUPT);
            func_00324(state.transfer);
            SetEventFlag(state.event, EV_TRANSFER_DONE);
        }
    }
}

/* 0x00584: SIO2 interrupt (IRQ 17). Acknowledges the status and wakes the thread. */
s32 func_00584(void *arg)
{
    Sio2State *s = arg;
    sio2_stat_set(sio2_stat_get());
    iSetEventFlag(s->event, EV_INTERRUPT);
    return 1;
}

/* 0x005c0 */
s32 func_005C0(void)
{
    struct {
        u32 attr, option, bits;
    } param;
    param.attr = 2;
    param.bits = 0;
    return CreateEventFlag(&param);
}

/* 0x005ec */
s32 func_005EC(void)
{
    struct {
        u32 attr, option;
        void (*entry)(void *);
        u32 stack_size, priority;
    } param;
    param.attr = 0x02000000;
    param.entry = func_0039C;
    param.stack_size = 0x2000;
    param.priority = state.priority;
    return CreateThread(&param);
}

/* 0x00634: module entry, also export 0. Returns 0 to stay resident, 1 on failure. */
s32 func_00634(s32 argc, char **argv)
{
    struct {
        u32 attr, option;
        s32 initial, max;
    } sema;
    s32 intr_state;
    s32 i;

    if (RegisterLibraryEntries(D_00C60) != 0)
        return 1;
    if (started)
        return 1;
    started = 1;
    state.priority = 16;
    for (i = 1; i < argc; i++) {
        if (strncmp("thpri=", argv[i], 6) == 0) {
            s32 priority = -1;
            char *digits = argv[i] + 6;
            if (look_ctype_table(*digits) & 4)
                priority = strtol(digits, 0, 10);
            if ((u32)(priority - 9) >= 0x73) {
                printf("SIO2MAN:invalid priority_main %d\n", priority);
                return 1;
            }
            state.priority = priority;
        }
    }
    state.mtap_change_slot = 0;
    state.mtap_get_slot_max = 0;
    state.mtap_get_slot_max2 = 0;
    state.mtap_update_slots = 0;
    func_0018C();
    state.event = func_005C0();
    state.thread = func_005EC();
    CpuSuspendIntr(&intr_state);
    RegisterIntrHandler(17, 1, func_00584, &state);
    EnableIntr(17);
    CpuResumeIntr(intr_state);
    sceSetDMAPriority(11, 3);
    sceSetDMAPriority(12, 3);
    sceEnableDMAChannel(11);
    sceEnableDMAChannel(12);
    sema.initial = 1;
    sema.attr = 0;
    sema.max = 0x40;
    lock_sema = CreateSema(&sema);
    StartThread(state.thread, 0);
    return 0;
}

/* 0x0081c: export 2 (shutdown). */
void func_0081C(void)
{
    s32 intr_state;
    GetThreadId();
    CpuSuspendIntr(&intr_state);
    DisableIntr(17, 0);
    ReleaseIntrHandler(17);
    CpuResumeIntr(intr_state);
    sceDisableDMAChannel(11);
    sceDisableDMAChannel(12);
}

void sio2_pad_transfer_init(void);
void sio2_mc_transfer_init(void);
void sio2_transfer_reset(void);

/* 0x00874 */
void sio2_pad2_transfer_init(void)
{
    WaitSema(lock_sema);
    sio2_pad_transfer_init();
}

/* 0x008a4 */
void sio2_mc2_transfer_init(void)
{
    WaitSema(lock_sema);
    sio2_mc_transfer_init();
}

/* 0x008d4 */
void sio2_transfer_reset3(void)
{
    sio2_transfer_reset();
    SignalSema(lock_sema);
}

#define TRANSFER_INIT(name, bit) \
void name(void) \
{ \
    SetEventFlag(state.event, bit); \
    WaitEventFlag(state.event, (bit) << 1, 0, 0); \
    ClearEventFlag(state.event, ~((bit) << 1)); \
}
/* 0x00904 */ TRANSFER_INIT(sio2_pad_transfer_init, EV_PAD)
/* 0x00954 */ TRANSFER_INIT(sio2_mc_transfer_init, EV_MC)
/* 0x009a4 */ TRANSFER_INIT(sio2_mtap_transfer_init, EV_MTAP)
/* 0x009f4 */ TRANSFER_INIT(sio2_rm_transfer_init, EV_RM)
/* 0x00a44 */ TRANSFER_INIT(sio2_imode_transfer_init, EV_IMODE)

/* 0x00a94: queue one transfer and wait until the thread has run it. */
s32 sio2_transfer(Sio2Transfer *transfer)
{
    state.transfer = transfer;
    SetEventFlag(state.event, EV_TRANSFER);
    WaitEventFlag(state.event, EV_TRANSFER_DONE, 0, 0);
    ClearEventFlag(state.event, ~EV_TRANSFER_DONE);
    return 1;
}

/* 0x00aec */
void sio2_transfer_reset(void)
{
    SetEventFlag(state.event, EV_RESET);
}

/* 0x00b14 */
void sio2_mtap_change_slot_set(s32 (*function)(s32 *))
{
    state.mtap_change_slot = function;
}

/* 0x00b24 */
void sio2_mtap_get_slot_max_set(s32 (*function)(s32))
{
    state.mtap_get_slot_max = function;
}

/* 0x00b34 */
void sio2_mtap_get_slot_max2_set(s32 (*function)(s32))
{
    state.mtap_get_slot_max2 = function;
}

/* 0x00b44 */
void sio2_mtap_update_slots_set(void (*function)(void))
{
    state.mtap_update_slots = function;
}

/* 0x00b54: without a multitap driver only slots -1 and 0 are accepted. */
s32 sio2_mtap_change_slot(s32 *slots)
{
    s32 ok;
    s32 i;
    if (state.mtap_change_slot) {
        ok = state.mtap_change_slot(slots);
    } else {
        ok = 1;
        for (i = 0; i < 4; i++) {
            if ((u32)(slots[i] + 1) < 2) {
                slots[i + 4] = 1;
            } else {
                slots[i + 4] = 0;
                ok = 0;
            }
        }
    }
    return ok;
}

/* 0x00bcc */
s32 sio2_mtap_get_slot_max(s32 port)
{
    if (state.mtap_get_slot_max)
        return state.mtap_get_slot_max(port);
    return 1;
}

/* 0x00c00 */
s32 sio2_mtap_get_slot_max2(s32 port)
{
    if (state.mtap_get_slot_max2)
        return state.mtap_get_slot_max2(port);
    return 1;
}

/* 0x00c34 */
void sio2_mtap_update_slots(void)
{
    if (state.mtap_update_slots)
        state.mtap_update_slots();
}

/* 0x00d78: empty function used for exports 1 and 3. */
void func_00D78(void)
{
}
