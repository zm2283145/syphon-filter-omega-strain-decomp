/* Included after leaves.c. EE GCC emits non-R3000 conditional moves for min/max. */
int lg_min(int x, int y) {
    if (x < y)
        y = x;
    return y;
}

int lg_max(int x, int y) {
    if (x > y)
        y = x;
    return y;
}

Word lg_abs(int x) { return x < 0 ? 0u - (Word)x : (Word)x; }

typedef struct {
    unsigned char reserved[2], count, gap[13];
    LgRecord *records;
} LgBank;

typedef struct {
    unsigned char header[0x28];
    LgBank first;
    unsigned char gap[0xe0 - sizeof(LgBank)];
    LgBank second;
} LgDevice;

typedef struct {
    LgDevice *device;
    int first, record, item, slot;
} LgIterator;

int lg_begin_record(LgIterator *input) {
    register LgIterator *it __asm__("$5") = input;
    register LgDevice *device __asm__("$4");
    register int result __asm__("$2") = 1, current __asm__("$3");
    __asm__ ("" : "=r"(it) : "0"(it), "r"(result));
    device = it->device;
    it->first = result;
    it->record = 0;
    it->item = 0;
    it->slot = 0;
    current = device->first.count;
    result = -1;
    if (!current) {
        __asm__ volatile ("" : : : "$3");
        it->first = 0;
    }
    __asm__ volatile ("" : : "r"(result) : "memory");
    current = it->first;
    if (!current)
        goto second;
    __asm__ volatile ("" : : : "$2");
    result = 0;
done:
    __asm__ volatile ("" : : "r"(result));
    return result;
second: {
        register int count __asm__("$4") = device->second.count;
        __asm__ volatile ("" : : "r"(count) : "$3");
        current = it->record;
        if (current >= count)
            goto done;
        return 0;
    }
}

int lg_advance_record(LgIterator *input) {
    register LgIterator *it __asm__("$5") = input;
    register LgDevice *device __asm__("$8");
    register LgBank *bank __asm__("$7");
    register int index __asm__("$2"), item __asm__("$3"), record __asm__("$6");
    register LgRecord *records __asm__("$4");
    __asm__ ("" : "=r"(it) : "0"(it));
    device = it->device;
    __asm__ ("" : "=r"(device) : "0"(device));
    index = it->first;
    bank = &device->first;
    if (!index)
        goto second;
selected:
    __asm__ volatile ("" : : "r"(bank) : "memory");
    index = it->slot + 1;
    item = index < 4;
    it->slot = index;
    if (item)
        goto ok;
    item = it->item + 1;
    record = it->record;
    it->item = item;
    __asm__ volatile ("" : : : "memory");
    it->slot = 0;
    __asm__ volatile ("" : : "r"(record), "r"(item) : "memory");
    records = bank->records;
    index = ((LgRecord *)(record * sizeof(LgRecord) + (Word)records))->count;
    item = item < index;
    __asm__ ("" : "=r"(item) : "0"(item));
    if (item)
        goto ok;
    __asm__ volatile ("" : : : "$2", "$3");
    index = record + 1;
    it->record = index;
    it->item = 0;
    if (index < bank->count)
        goto ok;
    index = it->first;
    it->record = 0;
    if (!index)
        goto fail;
    it->first = 0;
    if (device->second.count)
        goto ok;
fail:
    return -1;
ok:
    return 0;
second:
    bank = &device->second;
    goto selected;
}

LgRecord *lg_find_record(LgDevice *device, int first, Word id) {
    register LgBank *bank __asm__("$3");
    register int count __asm__("$9"), i __asm__("$8"), offset __asm__("$7"), more __asm__("$4");
    register LgRecord *record __asm__("$5");
    if (!device)
        return 0;
    __asm__ volatile ("" : : "r"(device) : "$3");
    bank = &device->second;
    if (first)
        bank = &device->first;
    __asm__ volatile ("" : : "r"(bank));
    count = bank->count;
    if (!count)
        return 0;
    i = 0;
    __asm__ volatile ("" : "=r"(i) : "0"(i));
    offset = 0;
    do {
        register LgRecord *base __asm__("$2") = bank->records;
        register Word value __asm__("$2");
        __asm__ volatile ("" : : "r"(base), "r"(i), "r"(offset) : "memory");
        ++i;
        record = (LgRecord *)(offset + (Word)base);
        value = record->id;
        __asm__ volatile ("" : : "r"(value));
        more = i < count;
        __asm__ volatile ("" : : "r"(more), "r"(value), "r"(record), "r"(offset), "r"(i), "r"(count) : "memory");
        offset += sizeof(LgRecord);
        if (id == value)
            return record;
    } while (more);
    return 0;
}

int lg_descriptor_bit(const unsigned char *data, int row, int offset, int bit) {
    register int index __asm__("$2") = data[4], line __asm__("$5") = row;
    register int position __asm__("$7") = bit, remainder __asm__("$4");
    register const unsigned char *fields __asm__("$3"), *entry __asm__("$2");
    __asm__ ("" : "=r"(index) : "0"(index));
    line += offset;
    __asm__ ("" : "=r"(index), "=r"(line) : "0"(index), "1"(line));
    fields = (const unsigned char *)((Word)data + index);
    index = fields[5];
    index *= line;
    __asm__ ("" : "=r"(index) : "0"(index));
    position += index;
    index = position;
    if (position < 0)
        goto negative;
shift:
    __asm__ ("" : "=r"(index) : "0"(index));
    index >>= 3;
    remainder = (Word)index << 3;
    entry = (const unsigned char *)((Word)fields + index);
    remainder = position - remainder;
    __asm__ ("" : : "r"(remainder), "r"(entry));
    return (entry[9] >> (7 - remainder)) & 1;
negative:
    /* Signed division by eight truncates towards zero. */
    index = position + 7;
    goto shift;
}

typedef struct {
    unsigned char first, second;
    unsigned short value, last;
} LgFields;

typedef struct {
    unsigned char prefix[6], first, second;
    unsigned short value, unused, last;
} LgDescriptor;

void lg_copy_fields(LgFields *dest, const LgDescriptor *source) {
    dest->first = source->first;
    dest->second = source->second;
    dest->value = source->value;
    dest->last = source->last;
}

extern int lg_suspend(int *);
extern int lg_resume(int);
extern void *lg_alloc_sys(int, Word, void *);
extern int lg_free_sys(void *);
extern int lg_set_event(int, Word);
extern int lg_wait_sema(int);
extern int lg_signal_sema(int);
extern int lg_request(Word, Word, Word, Word);
extern int lg_close(Word, int);
extern const int *lg_usb_get_private(int);
extern int lg_poll_event(int, Word, int, Word *);

int lg_disconnect(int id) {
    register const int *device __asm__("$3") = lg_usb_get_private(id);
    register int status __asm__("$2");
    register Word mask __asm__("$5");
    __asm__ volatile ("" : : "r"(device) : "$5");
    mask = 4;
    __asm__ volatile ("" : : "r"(mask));
    status = -1;
    if (device) {
        __asm__ volatile ("" : : : "memory");
        lg_set_event(device[1], mask);
        status = 0;
    }
    return status;
}

int lg_ready(const int *device) {
    Word flags;
    register int ready __asm__("$2");
    register Word mask __asm__("$5") = 6;
    register int mode __asm__("$6") = 1;
    register Word *out __asm__("$7") = &flags;
    /* The original prepares the poll arguments before checking the device. */
    __asm__ volatile ("" : : "r"(mask), "r"(mode), "r"(out));
    ready = 0;
    if (device) {
        int event;
        __asm__ volatile ("" : : : "memory");
        event = device[1];
        flags = 0;
        lg_poll_event(event, mask, mode, out);
        flags &= 6;
        ready = flags == 2;
    }
    return ready;
}

int lg_export5(Word a, Word b, Word c) {
    return lg_request(a, b, c, 0);
}

int lg_export6(Word handle) {
    return lg_close(handle, 0);
}

void *lg_alloc(Word size) {
    int state;
    void *memory;
    lg_suspend(&state);
    memory = lg_alloc_sys(0, size, 0);
    lg_resume(state);
    return memory;
}

void lg_free(void *memory) {
    int state;
    register int *state_ptr __asm__("$4");
    register void *saved __asm__("$16") = memory;
    __asm__ volatile ("" : : "r"(saved));
    state_ptr = &state;
    if (saved) {
        __asm__ volatile ("" : : "r"(state_ptr));
        lg_suspend(state_ptr);
        lg_free_sys(saved);
        lg_resume(state);
    }
}

typedef struct { int event, result, size; } LgCompletion;
void lg_complete(int result, int size, LgCompletion *request) {
    request->size = size;
    request->result = result;
    lg_set_event(request->event, 8);
}

typedef struct {
    unsigned char type, request;
    unsigned short value, index, length;
} LgSetup;
extern int lg_usb_transfer(int, void *, int, LgSetup *, void (*)(int, int, LgCompletion *), LgCompletion *);
extern int lg_wait_event(int, Word, int, Word *);
extern int lg_clear_event(int, Word);

int lg_control(const int *device, unsigned char type, unsigned char request, unsigned short value,
               unsigned short index, unsigned short length, void *buffer, int *actual) {
    LgCompletion completion = {device[1], 0, 0};
    LgSetup setup;
    Word flags;
    int result;
    if (actual)
        *actual = 0;
    setup.type = type;
    setup.request = request;
    setup.value = value;
    setup.index = index;
    setup.length = length;
    result = lg_usb_transfer(device[4], buffer, length, &setup, lg_complete, &completion);
    if (result)
        return result;
    flags = 4;
    lg_wait_event(completion.event, 12, 1, &flags);
    if (flags & 4)
        return 5;
    lg_clear_event(completion.event, ~8u);
    if (actual)
        *actual = completion.size;
    return completion.result;
}

typedef struct {
    int semaphore;
    Word reserved[4], state[4];
    int first, second;
} LgStream;

int lg_clear_stream(LgStream *input) {
    register LgStream *argument __asm__("$4") = input;
    LgStream *stream;
    /* Keep the argument in a0 until both callee saves are complete. */
    __asm__ volatile ("" : "=r"(argument) : "0"(argument) : "memory");
    stream = argument;
    lg_wait_sema(stream->semaphore);
    stream->state[0] = 0;
    stream->state[1] = 0;
    stream->state[2] = 0;
    stream->state[3] = 0;
    lg_signal_sema(stream->semaphore);
    return 0;
}

int lg_wait_second(LgStream *stream) { return lg_wait_sema(stream->second); }
int lg_wait_first(LgStream *stream) { return lg_wait_sema(stream->first); }

extern Word sd_registers[];
#define REG_BASE(entry) sd_registers[((entry) >> 8) & 255]
#define PARAM_STRIDE(special) (0x400 - (0x400 - 0x28) * (special))

void sd_set_param(Word entry, Word value) {
    int core = entry & 1;
    int special = entry & 0x80;
    Word base;
    special = !!special;
    base = REG_BASE(entry) + core * PARAM_STRIDE(special);
    *(volatile unsigned short *)(base + ((entry & 0x3e) << 3)) = value;
}

unsigned short sd_get_param(Word entry) {
    int core = entry & 1;
    int special = entry & 0x80;
    Word base;
    special = !!special;
    base = REG_BASE(entry) + core * PARAM_STRIDE(special);
    return *(volatile unsigned short *)(((entry & 0x3e) << 3) + base);
}

void sd_set_switch(Word entry, Word value) {
    volatile unsigned short *p = (volatile unsigned short *)(REG_BASE(entry) + ((entry & 1) << 10));
    *p++ = value;
    *p = (value >> 16) & 255;
}

Word sd_get_switch(Word entry) {
    Word base = REG_BASE(entry);
    volatile unsigned short *p = (volatile unsigned short *)(((entry & 1) << 10) + base);
    Word low = p[0];
    return low | ((Word)p[1] << 16);
}

#define ADDRESS_PORT(entry) \
    ((volatile unsigned short *)(REG_BASE(entry) + (((entry) & 1) << 10) + (((entry) & 0x3e) * 6)))

void sd_set_addr(Word entry, Word value) {
    volatile unsigned short *p = ADDRESS_PORT(entry);
    Word high = value >> 17;
    *p = high;
    if ((entry & 0xff00) != 0x1d00)
        *++p = (value >> 1) & 0xfff8;
}

Word sd_get_addr(Word entry) {
    volatile unsigned short *p = ADDRESS_PORT(entry);
    Word high = (Word)p[0] << 17;
    Word low = 0x1ffff;
    if ((entry & 0xff00) != 0x1d00) {
        low = (Word)p[1] << 1;
        if ((entry & 0xff00) == 0x2100 || (entry & 0xff00) == 0x2200) {
            Word high2 = (Word)p[0] << 17;
            Word low2 = (Word)p[1] << 1;
            if (high != high2 || low == low2) {
                high = high2;
                low = low2;
            }
        }
    }
    return high | low;
}

typedef struct {
    Word core, mode;
    short left, right;
    Word delay, feedback;
} Effect;
extern Effect effects[2];

void sd_get_effect(Word core, Effect *out) {
    out->core = core;
    out->mode = effects[core].mode;
    out->delay = effects[core].delay;
    out->feedback = effects[core].feedback;
    out->left = *(volatile short *)(core * 40 + 0xbf900764);
    out->right = *(volatile short *)(core * 40 + 0xbf900766);
}

Word sd_effect_end(Word core) {
    volatile unsigned short *end = (volatile unsigned short *)(0xbf90033c + (core << 10));
    return ((Word)*end << 17) | 0x1ffff;
}

