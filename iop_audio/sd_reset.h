extern int sd_state[2];
extern unsigned sd_flag;

void sd_reset_state(void) {
    int *state = sd_state;
    sd_flag = 0;
    state[0] = 0;
    state[1] = 0;
}
