typedef unsigned short Half;
extern int (*volatile irq_handler_function)(unsigned, unsigned);
extern int (*irq_function)(int);
extern unsigned irq_argument;
extern Half voice_seed[8];
extern void sd_delay(int);

#define PORT(offset) ((volatile Half *)(0xbf900000u + (offset)))
#define REG(offset) (*PORT(offset))

int sd_irq_dispatch(void) {
    unsigned cores;
    if (irq_handler_function || irq_function) {
        cores = (REG(0x7c2) & 12) >> 2;
        while (cores) {
            if (cores & 1)
                REG(0x19a) &= ~0x40;
            if (cores & 2)
                REG(0x59a) &= ~0x40;
            if (irq_handler_function)
                irq_handler_function(cores, irq_argument);
            else if (irq_function)
                irq_function(0);
            cores = (REG(0x7c2) & 12) >> 2;
        }
    }
    return 1;
}

void sd_init_voices(void) {
    volatile int i;
    unsigned control;
    Half *seed = voice_seed;
    volatile Half *voice0 = PORT(0);
    volatile Half *voice1 = PORT(0x400);
    volatile Half *addr0 = PORT(0x1c0);
    volatile Half *addr1 = PORT(0x5c0);
    REG(0x19a) &= ~0x30;
    REG(0x1a8) = 0;
    REG(0x1aa) = 0x2800;
    for (i = 0; i < 8; i++)
        REG(0x1ac) = *seed++;
    REG(0x19a) = (REG(0x19a) & ~0x30) | 0x10;
    i = 0;
    while ((control = REG(0x344)) & 0x400) {
        sd_delay(1);
        i++;
        if (i > 0x1000000)
            break;
    }
    control = REG(0x19a) & ~0x30;
    REG(0x19a) = control;
    for (i = 0; i < 24; i++) {
        *voice0++ = *voice1++ = 0;
        *voice0++ = *voice1++ = 0;
        *voice0++ = *voice1++ = 0x3fff;
        *voice0++ = *voice1++ = 0;
        *voice0 = *voice1 = 0;
        voice0 += 4;
        voice1 += 4;
        *addr0++ = *addr1++ = 0;
        *addr0 = *addr1 = 0x2800;
        addr0 += 5;
        addr1 += 5;
    }
    REG(0x1a0) = REG(0x5a0) = 0xffff;
    REG(0x1a2) = REG(0x5a2) = 0xff;
    sd_delay(3);
    REG(0x1a4) = REG(0x5a4) = 0xffff;
    REG(0x1a6) = REG(0x5a6) = 0xff;
    sd_delay(3);
    REG(0x340) = REG(0x342) = 0;
    REG(0x740) = REG(0x742) = 0;
}

typedef struct { int attributes, option, bits; } EventConfig;
typedef struct { int channel; unsigned argument; } Transfer;
extern unsigned transfer_busy[2], transfer_ready[2], transfer_status[2];
extern volatile unsigned transfer_handlers[2];
extern unsigned transfer_hooks[2];
extern volatile unsigned transfer_callbacks[2];
extern Transfer transfers[2];
extern unsigned effects[10], effect_start[2];
int sd_state[2] = {0, 0};
#define EVENT_ID(channel) (((volatile int *)sd_state)[channel])
unsigned sd_flag = 0;
int (*irq_function)(int) = 0;
extern void disable_intr(int, int *);
extern void release_intr(int);
extern void enable_intr(int);
extern int in_interrupt(void);
extern int create_event(EventConfig *);
extern void delete_event(int);
extern void set_event(int, int);
extern void iset_event(int, int);
extern void clear_memory(void *, int);

#define INIT_EVENT(channel, id) do { \
    if ((id) > 0) { \
        if (in_interrupt()) \
            iset_event(EVENT_ID(channel), 1); \
        else \
            set_event(EVENT_ID(channel), 1); \
    } else { \
        EVENT_ID(channel) = create_event(&config); \
        if (EVENT_ID(channel) <= 0) \
            result = -301; \
    } \
} while (0)

int sd_init_state(int mode) {
    int old, result, first;
    EventConfig config;
    disable_intr(36, &old);
    disable_intr(40, &old);
    disable_intr(9, &old);
    release_intr(36);
    release_intr(40);
    release_intr(9);
    transfer_busy[0] = 0;
    transfer_busy[1] = 0;
    transfer_ready[0] = 1;
    transfer_ready[1] = 1;
    transfer_status[0] = 0;
    transfer_status[1] = 0;
    irq_handler_function = 0;
    transfer_handlers[0] = 0;
    transfer_handlers[1] = 0;
    transfer_hooks[0] = 0;
    transfer_hooks[1] = 0;
    transfers[0].channel = 0;
    transfers[1].channel = 1;
    transfers[0].argument = 0;
    transfers[1].argument = 0;
    irq_argument = 0;
    irq_function = 0;
    transfer_callbacks[0] = 0;
    transfer_callbacks[1] = 0;
    if (!(mode & 15)) {
        clear_memory(effects, sizeof(effects));
        effect_start[0] = 0x1dfff0;
        effect_start[1] = 0x1ffff0;
        REG(0x2e0) = 14;
        REG(0x2e2) = 0xfff8;
        REG(0x6e0) = 15;
        REG(0x6e2) = 0xfff8;
    }
    result = 0;
    first = EVENT_ID(0);
    config.attributes = 2;
    config.bits = 1;
    config.option = 0;
    INIT_EVENT(0, first);
    INIT_EVENT(1, EVENT_ID(1));
    return result;
}

#include "sd_reset.h"

extern void sd_setup_output(void);
extern int sd_reset_hardware(int);
extern void sd_setup_cores(int);
extern void sd_sync(void);
extern int sd_transfer_irq(void *);
extern void register_intr(int, int, int (*)(), void *);
extern int sd_transfer(int, ...);

int sd_init(int mode) {
    int result;
    sd_setup_output();
    if (!(mode & 15))
        sd_reset_hardware(0);
    result = sd_init_state(mode);
    sd_init_voices();
    sd_setup_cores(mode & 15);
    enable_intr(36);
    enable_intr(40);
    enable_intr(9);
    register_intr(36, 1, sd_transfer_irq, &transfers[0]);
    register_intr(40, 1, sd_transfer_irq, &transfers[1]);
    register_intr(9, 1, sd_irq_dispatch, (void *)irq_argument);
    sd_flag = 1;
    sd_sync();
    return result;
}

int sd_quit(void) {
    int old;
    sd_transfer(10);
    sd_transfer(26);
    if (EVENT_ID(0) > 0)
        delete_event(EVENT_ID(0));
    if (EVENT_ID(1) > 0)
        delete_event(EVENT_ID(1));
    disable_intr(40, &old);
    disable_intr(36, &old);
    disable_intr(9, &old);
    release_intr(40);
    release_intr(36);
    release_intr(9);
    sd_sync();
    return 0;
}
