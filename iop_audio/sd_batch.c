typedef unsigned Word;
typedef unsigned short Half;
typedef struct {
    union { struct { Half command, entry; } fields; Word header; } op;
    Word value;
} Batch;
typedef struct { void *source, *destination; Word size, flags; } Dma;
extern int sif_send(Dma *, int);
extern int sif_status(int);
extern void suspend_intr(int *);
extern void resume_intr(int);
extern void sd_set_param(Half, Half);
extern Half sd_get_param(Half);
extern void sd_set_switch(Half, Word);
extern Word sd_get_switch(Half);
extern void sd_set_addr(Half, Word);
extern Word sd_get_addr(Half);
extern void sd_set_core(Half, Half);
extern Half sd_get_core(Half);
extern Word batch_word;

#ifdef BATCH_SEND
int send_batch(void *destination, void *source, Word size) {
    int state, id, status, result = 0;
    int *initial = &state, *pending;
    Word polls;
    Dma request;
    request.destination = destination;
    request.source = source;
    request.size = size;
    request.flags = 0;
    suspend_intr(initial);
    id = sif_send(&request, 1);
    resume_intr(state);
    if (id)
        goto start;
    return -1;
timeout:
    result = -1;
    goto end;
start:
    polls = 0;
    pending = initial;
    goto check;
    do {
        if (polls > 0x7fffffff)
            goto timeout;
        pending = &state;
    check:
        suspend_intr(pending);
        status = sif_status(id);
        resume_intr(state);
        /* Keep the increment after interrupt restoration without emitting code. */
        __asm__ volatile ("" : : "r"(polls));
        polls++;
    } while (status >= 0);
end:
    return result;
}

#else
extern int send_batch(void *, void *, Word);
#define BATCH_END() { zero = 0; saved = zero; }
#define COMMON_COMMANDS \
    case 2: sd_set_switch(item->op.fields.entry, item->value); break; \
    case 18: value = sd_get_switch(item->op.fields.entry); break;
#define OTHER_COMMANDS \
    case 4: sd_set_core(item->op.fields.entry, item->value); break; \
    case 20: value = sd_get_core(item->op.fields.entry); break; \
    case 5: *(Word *)item->value = item->op.fields.entry; break; \
    case 6: batch_word = item->op.fields.entry; value = send_batch((void *)item->value, &batch_word, 4); break; \
    case 7: value = send_batch((void *)item->value, results, item->op.fields.entry); break; \
    default: BATCH_END() return -(i + 1);

#ifndef BATCH_EXTENDED
int sd_batch(Batch *items, Word *results, Word count) {
    volatile Word zero, saved;
    Word i, value;
    for (i = 0; i < count; i++) {
        Batch *item = &items[i];
        value = 0;
        switch (item->op.fields.command) {
        case 1: sd_set_param(item->op.fields.entry, item->value); break;
        case 17: value = sd_get_param(item->op.fields.entry); break;
        COMMON_COMMANDS
        case 3: sd_set_addr(item->op.fields.entry, item->value); break;
        case 19: value = sd_get_addr(item->op.fields.entry); break;
        OTHER_COMMANDS
        }
        if (results)
            results[i] = value;
    }
    BATCH_END()
    return i;
}

#else
#define CHANNEL ((items[i].op.fields.entry & ~0x3e) | (voice << 1))
int sd_batch_ex(Batch *items, Word *results, Word count, Word mask) {
    volatile Word zero, saved;
    Word i, out, value;
    int voice;
    Word all_voices = 0x3e;
    out = i = 0;
    for (; i < count; i++, out++) {
        Batch *item = &items[i];
        value = 0;
        switch (item->op.fields.command) {
        case 1:
            if ((item->op.fields.entry & 0x3e) != all_voices)
                sd_set_param(item->op.fields.entry, item->value);
            else {
                for (voice = 0; voice < 24; voice++)
                    if ((1 << voice) & mask) {
                        sd_set_param(CHANNEL, items[i].value);
                        out++;
                    }
                out--;
            }
            break;
        case 17:
            if ((item->op.fields.entry & 0x3e) != all_voices)
                value = sd_get_param(item->op.fields.entry);
            else {
                for (voice = 0; voice < 24; voice++) {
                    if ((1 << voice) & mask)
                        value = sd_get_param(CHANNEL);
                    if (results)
                        results[out] = value;
                    out++;
                }
                out--;
            }
            break;
        COMMON_COMMANDS
        case 3:
            if ((item->op.header & 0x7e0000) != 0x7e0000)
                sd_set_addr(item->op.fields.entry, item->value);
            else {
                for (voice = 0; voice < 24; voice++)
                    if ((1 << voice) & mask) {
                        sd_set_addr(CHANNEL, items[i].value);
                        out++;
                    }
                out--;
            }
            break;
        case 19:
            if ((item->op.header & 0x7e0000) != 0x7e0000)
                value = sd_get_addr(item->op.fields.entry);
            else {
                for (voice = 0; voice < 24; voice++)
                    if ((1 << voice) & mask) {
                        value = sd_get_addr(CHANNEL);
                        if (results)
                            results[out] = value;
                        out++;
                    }
                out--;
            }
            break;
        OTHER_COMMANDS
        }
        if (results)
            results[out] = value;
    }
    BATCH_END()
    return out;
}
#endif
#endif
