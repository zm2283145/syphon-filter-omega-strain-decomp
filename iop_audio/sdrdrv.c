/* The RPC thread starts a separately aligned text block at 0x4e0. */
#ifndef RPC_THREAD
const char driver_name[] = "sdr_driver";
extern volatile int main_thread, callback_thread;
extern int main_priority, callback_priority;
extern char exports[], queue[], server[];
extern int driver_log(const char *, ...);
extern void suspend_interrupts(int *);
extern void resume_interrupts(int);
extern int register_exports(void *);
extern int release_exports(void *);
extern int compare_prefix(const char *, const char *, int);
extern int char_type(int);
extern int parse_number(const char *, char **, int);
extern int sdr_rpc_start(void);
typedef struct {
    unsigned int attr, option;
    int (*entry)(void);
    int stack, priority;
} ThreadConfig;
extern int create_thread(ThreadConfig *);
extern int start_thread(int, void *);
extern void terminate_thread(int);
extern void delete_thread(int);
extern unsigned int transfer_handler(int, int (*)(void), void *);
extern unsigned int irq_handler(int (*)(unsigned int), void *);
extern void remove_rpc(void *, void *);
extern void remove_queue(void *);

int sdr_start(int argc, char **argv) {
    ThreadConfig config;
    int saved, rc, i;
    suspend_interrupts(&saved);
    rc = register_exports(exports);
    resume_interrupts(saved);
    if (rc)
        return 1;
    driver_log("SDR driver version 4.0.1 (C) SCEI\n");
    main_priority = 24;
    callback_priority = 24;
    main_thread = 0;
    callback_thread = 0;
    for (i = 1; i < argc; ++i) {
        char *p;
        int priority;
        if (compare_prefix("thpri=", argv[i], 6))
            continue;
        p = argv[i] + 6;
        if (char_type(*p) & 4) {
            priority = parse_number(p, 0, 10);
            if ((unsigned)priority - 9 > 114) {
                driver_log(" SDR driver error: invalid priority %d\n", priority);
                priority = 24;
            }
            main_priority = priority;
        }
        while (char_type(*p) & 4)
            ++p;
        if (*p == ',' && (char_type(p[1]) & 4)) {
            priority = parse_number(p + 1, 0, 10);
            if ((unsigned)priority - 9 > 114) {
                driver_log(" SDR driver error: invalid priority %d\n", priority);
                priority = 24;
            }
            callback_priority = priority;
        }
        if (main_priority > callback_priority) {
            driver_log(" SDR driver ERROR:\n");
            driver_log("   callback th. priority is higher than main th. priority.\n");
            callback_priority = main_priority;
        }
        driver_log(" SDR driver: thread priority: main=%d, callback=%d\n", main_priority, callback_priority);
    }
    config.attr = 0x02000000;
    config.entry = sdr_rpc_start;
    config.stack = 0x800;
    config.option = 0;
    config.priority = main_priority;
    main_thread = create_thread(&config);
    if (main_thread <= 0)
        return 1;
    start_thread(main_thread, 0);
    driver_log(" Exit rsd_main \n");
    return 2;
}

int sdr_stop(int argc, char **argv) {
    int saved, rc;
    suspend_interrupts(&saved);
    rc = release_exports(exports);
    resume_interrupts(saved);
    if (rc)
        return 2;
    transfer_handler(0, 0, 0);
    transfer_handler(1, 0, 0);
    irq_handler(0, 0);
    if (callback_thread > 0) {
        terminate_thread(callback_thread);
        delete_thread(callback_thread);
        callback_thread = 0;
    }
    if (main_thread > 0) {
        remove_rpc(server, queue);
        remove_queue(queue);
        terminate_thread(main_thread);
        delete_thread(main_thread);
        main_thread = 0;
    }
    driver_log(" sdrdrv: unloaded! \n");
    return 1;
}

int sdr_entry(int argc, char **argv) {
    if (argc >= 0)
        return sdr_start(argc, argv);
    return sdr_stop(-argc, argv);
}

typedef struct {
    int prefix[8];
    int priority;
    int tail[9];
} ThreadStatus;

extern int get_status(int thread, ThreadStatus *status);
extern int change_priority(int thread, int priority);

int sdr_priorities(int primary, int secondary) {
    ThreadStatus status;
    int rc;
    if ((unsigned)primary - 9 > 114 || (unsigned)secondary - 9 > 114)
        return -403;
    if (secondary < primary) {
        secondary = primary;
        driver_log(" SDR driver ERROR:\n");
        driver_log("   callback th. priority is higher than main th. priority.\n");
    }
    get_status(0, &status);
    change_priority(0, 8);
    if (main_thread > 0) {
        rc = change_priority(main_thread, primary);
        if (rc < 0)
            return rc;
    }
    if (callback_thread > 0) {
        rc = change_priority(callback_thread, secondary);
        if (rc < 0)
            return rc;
    } else {
        callback_priority = secondary;
    }
    change_priority(0, status.priority);
    return 0;
}

#else
extern char queue[], server[], rpc_buffer[];
typedef unsigned int Word;
typedef Word (*Command)(int, void *);
extern Command volatile commands[16];
extern void init_rpc(int mode);
extern int thread_id(void);
extern void set_queue(void *, int);
extern void *dispatch(int, void *, int);
extern void register_rpc(void *, unsigned int, void *(*)(int, void *, int),
                         void *, void *, void *, void *);
extern void rpc_loop(void *);

int sdr_rpc_start(void) {
    int i;
    init_rpc(0);
    set_queue(queue, thread_id());
    register_rpc(server, 0x80000701, dispatch, rpc_buffer, 0, 0, queue);
    for (i = 0; i < 16; ++i)
        commands[i] = 0;
    rpc_loop(queue);
    return 0;
}

extern Word reply;
extern Word batch_reply[], effect_reply[];
extern int sdr_priorities(int, int);
extern int callback_priority;
extern volatile int callback_thread;
extern int driver_log(const char *, ...);
extern int callback_start(void);
extern int sdr_notify_first(void), sdr_notify(void), sdr_notify_arg(Word);
extern void terminate_thread(int), delete_thread(int);
extern int start_thread(int, void *);
typedef struct {
    Word attr, option;
    int (*entry)(void);
    int stack, priority;
} CallbackConfig;
extern int create_thread(CallbackConfig *);
extern Word sd_init(Word);
extern void set_param(unsigned short, unsigned short);
extern void set_switch(unsigned short, Word);
extern void set_addr(unsigned short, Word);
extern void set_core(unsigned short, unsigned short);
extern unsigned short get_param(unsigned short), get_core(unsigned short);
extern Word get_switch(unsigned short), get_addr(unsigned short);
extern unsigned short note_to_pitch(unsigned short, unsigned short, unsigned short, short);
extern unsigned short pitch_to_note(unsigned short, unsigned short, unsigned short);
extern Word batch(Word *, Word *, Word), batch_ex(Word *, Word *, Word, Word);
extern Word voice_transfer(short, unsigned short, Word, Word, Word);
extern Word block_transfer(short, unsigned short, Word, Word, Word);
extern Word voice_status(short, short), block_status(short, short);
extern Word set_effect(int, void *), set_effect_mode(int, void *), set_effect_param(int, void *);
extern void get_effect(int, void *);
extern Word clear_effect(Word, Word, Word), clean_effect(Word, Word, Word);
extern Word stop_transfer(Word);
extern Word transfer_handler(int, int (*)(void), void *);
extern Word irq_handler(int (*)(Word), void *);

void *dispatch(int command, void *buffer, int size) {
    Word *p = buffer;
    CallbackConfig config;
    reply = 0;
    switch (command & 0xfff0u) {
    case 0x8000: reply = sd_init(p[1]); break;
    case 0x8010: set_param(p[1], p[2]); break;
    case 0x8030: set_switch(p[1], p[2]); break;
    case 0x8050: set_addr(p[1], p[2]); break;
    case 0x8070: set_core(p[1], p[2]); break;
    case 0x8020: reply = get_param(p[1]); break;
    case 0x8040: reply = get_switch(p[1]); break;
    case 0x8060: reply = get_addr(p[1]); break;
    case 0x8080: reply = get_core(p[1]); break;
    case 0x8090: reply = note_to_pitch(p[1], p[2], p[3], p[4]); break;
    case 0x80a0: reply = pitch_to_note(p[1], p[2], p[3]); break;
    case 0x80b0: reply = batch((Word *)p[1], (Word *)p[2], p[3]); break;
    case 0x80c0: reply = batch_ex((Word *)p[1], (Word *)p[2], p[3], p[4]); break;
    case 0x81c0:
        batch_reply[0] = reply = batch(p + 2, batch_reply + 1, p[0] >> 16);
        break;
    case 0x81d0:
        batch_reply[0] = reply = batch_ex(p + 2, batch_reply + 1, p[0] >> 16, p[1]);
        break;
    case 0x80d0: reply = voice_transfer(p[1], p[2], p[3], p[4], p[5]); break;
    case 0x80e0: reply = block_transfer(p[1], p[2], p[3], p[4], p[5]); break;
    case 0x80f0: reply = voice_status(p[1], p[2]); break;
    case 0x8100: reply = block_status(p[1], p[2]); break;
    case 0x8180: reply = stop_transfer(p[1]); break;
    case 0x8160:
        if (!p[1]) {
            if (!p[2])
                reply = transfer_handler(0, 0, 0);
            else
                reply = transfer_handler(0, sdr_notify_first, 0);
        } else {
            if (!p[2])
                reply = transfer_handler(1, 0, 0);
            else
                reply = transfer_handler(1, sdr_notify, 0);
        }
        break;
    case 0x8170:
        if (!p[1])
            reply = irq_handler(0, 0);
        else
            reply = irq_handler(sdr_notify_arg, 0);
        break;
    case 0x8130: reply = set_effect(command & 15, p); break;
    case 0x8140: get_effect(command & 15, effect_reply); break;
    case 0x81a0: reply = set_effect_mode(command & 15, p); break;
    case 0x81b0: reply = set_effect_param(command & 15, p); break;
    case 0x8150: reply = clear_effect(p[1], p[2], p[3]); break;
    case 0x8190: reply = clean_effect(p[1], p[2], p[3]); break;
    case 0x8f10: reply = sdr_priorities(p[1], p[2]); break;
    case 0x9000: case 0x9010: case 0x9020: case 0x9030:
    case 0x9040: case 0x9050: case 0x9060: case 0x9070:
    case 0x9080: case 0x9090: case 0x90a0: case 0x90b0:
    case 0x90c0: case 0x90d0: case 0x90e0: case 0x90f0:
        if (commands[(command & 0xf0) >> 4])
            reply = commands[(command & 0xf0) >> 4](command, p);
        break;
    case 0xe620:
        config.attr = 0x02000000;
        config.entry = callback_start;
        config.stack = 0x800;
        config.option = 0;
        config.priority = callback_priority;
        callback_thread = create_thread(&config);
        start_thread(callback_thread, 0);
        driver_log("SDR callback thread created\n");
        break;
    case 0xe630:
        if (callback_thread > 0) {
            terminate_thread(callback_thread);
            delete_thread(callback_thread);
            callback_thread = 0;
            driver_log("SDR callback thread deleted\n");
        }
        break;
    default: driver_log("SDR driver ERROR: unknown command %x \n", command & 0xfff0);
    }
    switch (command & 0xfff0u) {
    case 0x8140: return effect_reply;
    case 0x81c0: case 0x81d0: return batch_reply;
    default: return &reply;
    }
}

Word register_command(Word command, Command fn) {
    Command previous;
    if (command < 0x9000 || command > 0x90f0)
        return -1;
    previous = commands[(command & 0xf0) >> 4];
    commands[(command & 0xf0) >> 4] = fn;
    return (Word)previous;
}
#endif
