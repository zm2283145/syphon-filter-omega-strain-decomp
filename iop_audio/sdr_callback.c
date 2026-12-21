typedef unsigned int Word;
typedef struct {
    volatile Word flags, argument;
    Word reserved[14];
} Events;
typedef struct {
    Word prefix[9];
    void *server;
} Client;

extern Events pending, snapshot;
extern Client client;
extern volatile int callback_thread;
extern int wake_thread(int);
extern int cancel_wakeup(int);
extern int sleep_thread(void);
extern void suspend_interrupts(int *);
extern void resume_interrupts(int);
extern int bind_rpc(Client *, Word, int);
extern int call_rpc(Client *, int, int, volatile Events *, int, void *, int, void *, void *);
extern int driver_log(const char *, ...);

void callback_loop(void) {
    int saved;
    for (;;) {
        if (pending.flags) {
        retry:
            suspend_interrupts(&saved);
            snapshot = pending;
            resume_interrupts(saved);
            call_rpc(&client, 0, 0, &snapshot, sizeof(snapshot), 0, 0, 0, 0);
            suspend_interrupts(&saved);
            if (pending.flags != snapshot.flags) {
                pending.flags &= ~snapshot.flags;
                resume_interrupts(saved);
                goto retry;
            }
            pending.flags = 0;
            cancel_wakeup(0);
            resume_interrupts(saved);
        }
        sleep_thread();
    }
}

int sdr_notify_first(void) {
    pending.flags |= 0x100;
    wake_thread(callback_thread);
    return 1;
}

int sdr_notify(void) {
    pending.flags |= 0x200;
    wake_thread(callback_thread);
    return 1;
}

int sdr_notify_arg(Word arg) {
    pending.flags |= 0x400;
    pending.argument = arg;
    wake_thread(callback_thread);
    return 1;
}

int callback_start(void) {
    int delay;
    pending.flags = 0;
    do {
        if (bind_rpc(&client, 0x80000704, 0) < 0) {
            driver_log("error \n");
            for (;;) {}
        }
        delay = 10000;
        while (delay--) {}
    } while (!client.server);
    callback_loop();
    return 0;
}
