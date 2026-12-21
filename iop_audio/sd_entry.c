extern void suspend_intr(int *);
extern void resume_intr(int);
extern int register_library(void *);
extern unsigned sd_exports[];
extern void sd_setup_bus(void);
extern void sd_reset_state(void);

int sd_entry(void) {
    int state, result;
    suspend_intr(&state);
    result = register_library(sd_exports);
    resume_intr(state);
    if (result)
        return 1;
    sd_setup_bus();
    sd_reset_state();
    return 0;
}
