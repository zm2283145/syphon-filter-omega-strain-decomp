typedef unsigned Word;
typedef struct Queue Queue;
typedef struct Device Device;
typedef struct Bank Bank;
typedef struct Endpoint Endpoint;
typedef struct {
    Queue *queue;
    Word bytes, active;
} Transfer;

struct Queue {
    int semaphore;
    unsigned char pending, size, padding[2];
    void *buffer;
    Transfer transfers[8];
    Bank *bank;
    Device *device;
};

struct Bank {
    unsigned char header[9], busy, first, second;
    Word rate;
    void *records, *items;
    Endpoint *endpoint;
    Word stream[19];
    Queue state;
    int pipe;
};

struct Device {
    unsigned char header[4];
    int event;
    Word flags;
    short users, rpc_users;
    int control, usb;
    Word handle, id;
    Word slot;
    unsigned char *descriptor;
    Bank banks[2];
    Word interrupt[2][3];
    int interrupt_count;
};

typedef char CheckBankSize[sizeof(Bank) == 0xe0 ? 1 : -1];
typedef char CheckDeviceSize[sizeof(Device) == 0x204 ? 1 : -1];

extern Device *lg_slots[8];
extern int lg_mutex, lg_change, lg_ready(const Device *);
extern int lg_wait_sema(int), lg_signal_sema(int), lg_set_event(int, Word);
extern int lg_usb_open(int, Word), lg_usb_close(int);
extern int lg_clear_stream(Word *);
extern int lg_start_first(Bank *), lg_start_second(Bank *);
extern void *lg_alloc(Word);
extern void lg_free(void *);
extern int lg_create_sema(const Word *), lg_delete_sema(int);

struct Endpoint {
    unsigned char *descriptor;
    unsigned char setting, flags, channels, bits;
    Word minimum, maximum;
};
extern Word lg_abs(int);
extern int lg_fold(int);
extern unsigned char *lg_usb_descriptor(int, unsigned char *, int);
extern unsigned char lg_usb_buffer[];
extern int lg_usb_transfer(int, void *, int, void *, void (*)(int, int, Word *), Word *);

Word lg_endpoint_cost(Endpoint *entry, Word rate, int channels, int bits) {
    int capacity = entry->descriptor[4] | entry->descriptor[5] << 8;
    int required = (int)(rate * channels * bits + 7999) / 8000;
    Word cost = 0x100000;
    if (entry->bits != bits || entry->channels != channels || capacity < required)
        return ~0u;
    if (rate >= entry->minimum && rate <= entry->maximum)
        cost = 0x10000;
    if (entry->flags & 1)
        cost -= 256;
    return cost - lg_abs(required - capacity);
}

Endpoint *lg_select_endpoint(Device *device, int first, Word rate, int channels, int bits) {
    Bank *bank = &device->banks[first ? 0 : 1];
    Endpoint *best = 0;
    Word minimum = ~0u;
    int i;
    for (i = 0; i < bank->header[3]; ++i) {
        Endpoint *entry = (Endpoint *)bank->items + i;
        Word cost = lg_endpoint_cost(entry, rate, channels, bits);
        if (cost < minimum) {
            minimum = cost;
            best = entry;
        }
    }
    return best;
}

int lg_probe(int usb) {
    unsigned char *desc = lg_usb_descriptor(usb, 0, 1);
    int vendor, product, control = 0, streaming = 0;
    if (!desc)
        return 0;
    vendor = desc[8] | desc[9] << 8;
    product = desc[10] | desc[11] << 8;
    if (vendor == 0x46d) {
        if (product == 0xcac0 || product == 0xcac1)
            return 0;
    } else if (vendor == 0x54c) {
        if (product >= 0x154 && product < 0x158)
            return 0;
    } else if (vendor != 0x672 && !(vendor == 0x12ba && product >= 0x100 && product < 0x200)) {
        return 0;
    }
    while ((desc = lg_usb_descriptor(usb, desc, 4)) != 0) {
        if (desc[5] == 1) {
            if (desc[6] == 1)
                control = 1;
            else if (desc[6] == 2)
                streaming = 1;
        }
    }
    return control && streaming;
}

void lg_poll_callback(int status, int size, Word *context) {
    register Word *input __asm__("$6") = context, *saved __asm__("$3");
    register int pipe __asm__("$4"), length __asm__("$6");
    register unsigned char *endpoint __asm__("$2"), *buffer __asm__("$5");
    register void *request __asm__("$7");
    register void (*callback)(int, int, Word *) __asm__("$2");
    __asm__ ("" : "=r"(input) : "0"(input) : "$31");
    saved = input;
    endpoint = (unsigned char *)saved[0];
    pipe = saved[1];
    length = endpoint[4];
    __asm__ volatile ("" : : "r"(length), "r"(pipe) : "$5", "$7");
    buffer = lg_usb_buffer;
    request = 0;
    __asm__ volatile ("" : : "r"(buffer), "r"(request) : "$2", "memory");
    callback = lg_poll_callback;
    lg_usb_transfer(pipe, buffer, length, request, callback, saved);
}

int lg_compare_string(const unsigned short *expected, unsigned short *desc, unsigned short key, int length) {
    register int span __asm__("$5"), count __asm__("$8"), remaining __asm__("$10");
    register int more __asm__("$11"), matches __asm__("$11");
    register unsigned short *first __asm__("$9"), *last __asm__("$5") = desc;
    register const unsigned short *src __asm__("$7");
    register Word mask __asm__("$6") = key, ch __asm__("$3"), bit __asm__("$8");
    register Word want __asm__("$4"), tmp __asm__("$2");

    count = *(unsigned char *)last;
    __asm__ volatile ("" : : "r"(count), "r"(mask));
    count -= 2;
    __asm__ ("" : "=r"(count) : "0"(count));
    tmp = count + ((Word)count >> 31);
    __asm__ ("" : "=r"(tmp) : "0"(tmp));
    count = (int)tmp >> 1;
    __asm__ volatile ("" : : "r"(count));
    first = last + 1;
    remaining = 0;
    if (count <= 0)
        goto tail;
leading:
    ch = *first;
    ++remaining;
    more = remaining < count;
    if (ch == 32)
        goto advance;
tail:
    tmp = (Word)count << 1;
    remaining = count - 1;
    last = (unsigned short *)((Word)last + tmp);
    if (remaining <= 0)
        goto size;
trailing:
    ch = *last;
    --remaining;
    if (ch == 32)
        goto retreat;
size:
    tmp = (Word)last - (Word)first;
    tmp += 2;
    span = (int)tmp >> 1;
    tmp = 0;
    if (span == length)
        goto decode;
    __asm__ volatile ("" : : "r"(tmp));
    return tmp;
decode:
    __asm__ volatile ("" : : : "$8");
    bit = 1;
    matches = 0;
    if (span <= 0)
        goto done;
    src = expected;
    remaining = span;
loop:
    ch = *first;
    __asm__ volatile ("" : : "r"(ch) : "$2");
    tmp = bit ^ mask;
    ch ^= tmp;
    *first = ch;
    want = *src;
    __asm__ volatile ("" : : "r"(want));
    tmp = bit << 1;
    --remaining;
    bit = tmp & 0xfffe;
    ++src;
    ++first;
    if (ch == want)
        goto hit;
next:
    if (remaining)
        goto loop;
done:
    return matches == span;
hit:
    ++matches;
    goto next;
retreat:
    --last;
    if (remaining > 0)
        goto trailing;
    goto size;
advance:
    ++first;
    if (more)
        goto leading;
    goto tail;
}

int lg_search_string(const unsigned char *expected, const unsigned char *desc, int length) {
    int limit = (desc[0] - 2) / 2 - length;
    int start, i;
    for (start = 0; start < limit; ++start) {
        for (i = 0; i < length; ++i) {
            int ch = lg_fold((signed char)desc[2 + 2 * (start + i)]);
            if ((signed char)(ch ^ (1u << (i & 31))) != expected[i])
                break;
        }
        if (i == length)
            return 0;
    }
    return 1;
}

void lg_consume_bytes(Word *stream, Word bytes) {
    register Word *arg __asm__("$4") = stream, *ring __asm__("$16");
    register Word count __asm__("$17"), current __asm__("$2"), remaining __asm__("$3");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "$17", "$16");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "memory");
    ring = arg;
    count = bytes;
    lg_wait_sema(ring[0]);
    current = ring[7];
    remaining = current - count;
    __asm__ volatile ("" : : "r"(remaining));
    if ((int)current >= (int)count)
        goto consume;
    /* An underrun clears availability but leaves the reservation intact. */
    ring[7] = 0;
wake:
    lg_signal_sema(ring[0]);
    lg_signal_sema(ring[9]);
    return;
consume:
    current = ring[8];
    ring[7] = remaining;
    remaining = current - count;
    __asm__ volatile ("" : : "r"(remaining));
    if (current >= count)
        goto reserved;
    ring[8] = 0;
    goto wake;
reserved:
    ring[8] = remaining;
    goto wake;
}

void lg_return_bytes(Word *stream, Word bytes) {
    register Word *ring __asm__("$17"), *arg __asm__("$4") = stream;
    register Word count __asm__("$16"), available __asm__("$3"), pending __asm__("$3");
    register Word cursor __asm__("$2"), remaining __asm__("$4"), position __asm__("$3");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "$17", "$16");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "memory");
    ring = arg;
    count = bytes;
    lg_wait_sema(ring[0]);
    available = ring[7];
    if ((int)available < (int)count)
        count = available;
    pending = ring[8];
    cursor = ring[6];
    remaining = pending - count;
    cursor -= count;
    __asm__ volatile ("" : : "r"(remaining), "r"(cursor));
    ring[6] = cursor;
    if (pending >= count)
        goto enough;
    ring[8] = 0;
adjust:
    /* Reload and publish the cursor again even when no wrap is needed. */
    position = ((volatile Word *)ring)[6];
    if ((int)position < 0)
        goto wrap;
done:
    ring[6] = position;
    lg_signal_sema(ring[0]);
    return;
wrap:
    position += ring[2];
    goto done;
enough:
    ring[8] = remaining;
    goto adjust;
}

int lg_init_queue(Queue *queue, Word size) {
    Word config[4];
    int i;
    queue->pending = 0;
    for (i = 0; i < 8; ++i) {
        queue->transfers[i].queue = queue;
        queue->transfers[i].active = 0;
    }
    queue->size = size;
    queue->semaphore = 0;
    if (size) {
        queue->buffer = lg_alloc(size * 32);
        if (!queue->buffer)
            return -1;
    } else {
        queue->buffer = 0;
    }
    config[0] = 1;
    config[1] = 0;
    config[2] = 1;
    config[3] = 1;
    queue->semaphore = lg_create_sema(config);
    return 0;
}

void lg_stop_stream(Queue *queue, int reclaim) {
    register Queue *q __asm__("$16"), *arg __asm__("$4") = queue;
    register int take __asm__("$17"), left __asm__("$6");
    register Word bytes __asm__("$5"), offset __asm__("$4"), pos __asm__("$8");
    register Word base __asm__("$2"), active __asm__("$3"), *out __asm__("$7"), amount __asm__("$2");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "$17", "$16");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "memory");
    q = arg;
    take = reclaim;
    lg_wait_sema(q->semaphore);
    q->pending = 0;
    lg_signal_sema(q->semaphore);

    /* Active flags are 16 bytes from pending; byte counts are 16 from the queue. */
    bytes = 0;
    pos = 16;
    __asm__ ("" : "=r"(bytes) : "0"(bytes));
    offset = 0;
    left = 7;
    do {
        base = (Word)&q->pending;
        __asm__ ("" : "=r"(base) : "0"(base), "r"(offset));
        active = *(Word *)(offset + base + 16);
        out = (Word *)(base + pos);
        __asm__ ("" : "=r"(left) : "0"(left), "r"(out), "r"(active));
        --left;
        pos += sizeof(Transfer);
        if (active && take) {
            amount = *(Word *)(offset + (Word)q + 16);
            bytes += amount;
        }
        *out = 0;
        offset += sizeof(Transfer);
    } while (left >= 0);
    if (take)
        lg_return_bytes(q->bank->stream, bytes);
}

/* Keep the null check in v0 and prepare a0 in the branch delay slot. */
#define LG_RELEASE(field, service, type) do { \
    register Word value __asm__("$2") = (Word)(field); \
    register Word argument __asm__("$4") = value; \
    if (value) { \
        __asm__ volatile ("" : : "r"(argument)); \
        service((type)argument); \
        (field) = 0; \
    } \
} while (0)

void lg_destroy_queue(Queue *queue) {
    register Queue *arg __asm__("$4") = queue, *saved __asm__("$16");
    register int reclaim __asm__("$5");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "$16");
    reclaim = 0;
    __asm__ ("" : "=r"(arg) : "0"(arg), "r"(reclaim) : "memory");
    saved = arg;
    lg_stop_stream(arg, reclaim);
    LG_RELEASE(saved->buffer, lg_free, void *);
    LG_RELEASE(saved->semaphore, lg_delete_sema, int);
}

void lg_finish_transfer(Transfer *transfer) {
    register Transfer *arg __asm__("$4") = transfer;
    register Transfer *packet __asm__("$17");
    register Queue *queue __asm__("$16");
    register Word pending __asm__("$2"), next __asm__("$3");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "$17");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "memory");
    packet = arg;
    queue = packet->queue;
    lg_wait_sema(queue->semaphore);
    pending = queue->pending;
    next = pending + 255;
    if (pending)
        queue->pending = next;
    packet->active = 0;
    lg_signal_sema(queue->semaphore);
}

typedef struct { unsigned short length : 11, flags : 5; } PacketDescriptor;
typedef struct {
    Word buffer, delay, count;
    union {
        unsigned short sizes[8];
        PacketDescriptor entries[8];
    } descriptors;
} Packets;
typedef char LgPacketsSize[sizeof(Packets) == 28 ? 1 : -1];

typedef void (*Completion)(int, void *, Transfer *);
extern int lg_submit_packets(int, Packets *, Completion, Transfer *);
extern int lg_min(int, int);
extern int lg_scale(int, int, int);
extern void *lg_fill(void *, int, Word);

#include "lg_copy.h"

typedef struct {
    unsigned char channels, bits;
    unsigned short rate, milliseconds;
} Format;

int lg_init_stream(const Format *format, Word extra, Word *stream) {
    Word config[4];
    /* GCC 2.8.1 numbers the register pair HI then LO, unlike a little-endian
       doubleword in memory. Keep all five products in that pair. */
    register union {
        unsigned long long product;
        struct { Word high, low; } parts;
    } pair __asm__("hi");
    register Word reciprocal __asm__("$7"), quotient __asm__("$3");
    register Word *p __asm__("$20"), *arg __asm__("$6") = stream;
    register const Format *f __asm__("$17"), *input __asm__("$4") = format;
    register Word tmp __asm__("$2"), channels __asm__("$3"), rate __asm__("$4");
    register Word requested __asm__("$18"), pad __asm__("$19"), reserve __asm__("$16");
    register Word one __asm__("$16"), base __asm__("$7"), bytes __asm__("$4"), divisor __asm__("$6");
    register void *buffer __asm__("$4");
    register int result __asm__("$2");
    __asm__ ("" : "=r"(input) : "0"(input) : "$20", "$19", "$18", "$17", "$16");
    __asm__ ("" : "=r"(input) : "0"(input) : "memory");
    f = input;
    tmp = f->bits;
    __asm__ volatile ("" : : "r"(tmp));
    p = arg;
    __asm__ ("" : "=r"(p) : "0"(p));
    tmp >>= 3;
    ((unsigned char *)p)[0x2c] = tmp;
    channels = f->channels;
    __asm__ volatile ("" : : "r"(channels) : "$7");
    reciprocal = 0x10620000;
    __asm__ volatile ("" : : "r"(channels), "r"(reciprocal));
    ((unsigned char *)p)[0x2d] = channels;
    pair.product = (long long)(int)tmp * (int)channels;
    __asm__ volatile ("" : : "r"(channels) : "memory");
    reciprocal |= 0x4dd3;
    __asm__ volatile ("" : : "r"(reciprocal) : "$19");
    pad = extra;
    divisor = 1000;
    __asm__ volatile ("" : : "r"(divisor));
    tmp = pair.parts.low;
    ((unsigned char *)p)[0x2e] = tmp;
    rate = f->rate;
    __asm__ volatile ("" : : "r"(rate) : "$18");
    requested = tmp & 255;
    __asm__ volatile ("" : : "r"(rate), "r"(requested));
    /* Divide by 1000 using the high product and six more bits of shift. */
    pair.product = (unsigned long long)rate * reciprocal;
    __asm__ ("" : "=r"(quotient) : "0"(pair.parts.high));
    quotient >>= 6;
    tmp = (unsigned short)(rate - quotient * 1000);
    rate -= tmp;
    pair.product = (unsigned long long)rate * reciprocal;
    __asm__ ("" : "=r"(base) : "0"(pair.parts.high));
    base >>= 6;
    p[13] = rate;
    p[15] = f->rate;
    p[16] = 0;
    *(unsigned short *)(p + 14) = base;
    tmp = f->milliseconds;
    p[18] = 0;
    p[12] = tmp;
    __asm__ ("" : "=r"(p) : "0"(p) : "memory");
    p[17] = 0;
    p[9] = 0;
    p[10] = 0;
    p[0] = 0;

    pad = (unsigned short)pad;
    pair.product = (long long)(int)requested * lg_scale(f->milliseconds, f->rate, divisor);
    reserve = ((unsigned char *)p)[0x2e];
    __asm__ volatile ("" : : "r"(reserve));
    bytes = 64;
    __asm__ volatile ("" : : "r"(bytes));
    requested = pair.parts.low;
    __asm__ ("" : "=r"(requested) : "0"(requested));
    p[3] = requested;
    pair.product = (long long)(int)reserve * lg_scale(bytes, f->rate, 1000);
    reserve = pair.parts.low;
    __asm__ ("" : "=r"(reserve) : "0"(reserve));
    __asm__ ("" : "=r"(pad) : "0"(pad) : "memory");
    tmp = p[3];
    bytes = (unsigned short)pad;
    *(unsigned short *)(p + 4) = pad;
    tmp += reserve;
    p[2] = tmp;
    buffer = lg_alloc(tmp + bytes);
    p[1] = (Word)buffer;
    __asm__ ("" : "=r"(buffer) : "0"(buffer) : "memory");
    result = -1;
    if (!buffer)
        goto done;
    lg_fill(buffer, 0, p[2] + *(unsigned short *)(p + 4));
    one = 1;
    config[0] = one;
    config[2] = one;
    config[3] = one;
    config[1] = 0;
    p[0] = lg_create_sema(config);
    __asm__ ("" : "=r"(p) : "0"(p) : "memory");
    config[0] = one;
    config[2] = one;
    config[3] = one;
    config[1] = 0;
    p[9] = lg_create_sema(config);
    __asm__ ("" : "=r"(p) : "0"(p) : "memory");
    config[3] = one;
    config[0] = one;
    config[2] = 0;
    config[1] = 0;
    p[10] = lg_create_sema(config);
    __asm__ ("" : "=r"(p) : "0"(p) : "memory");
    lg_clear_stream(p);
    result = 0;
done:
    return result;
}

void lg_publish_bytes(Word *stream, Word count) {
    register Word *p __asm__("$4") = stream;
    register Word bytes __asm__("$5") = count;
    __asm__ volatile ("" : "=r"(p), "=r"(bytes) : "0"(p), "1"(bytes) : "memory");
    stream = p;
    count = bytes;
    lg_wait_sema(stream[0]);
    stream[7] += count;
    lg_signal_sema(stream[0]);
    lg_signal_sema(stream[10]);
}

int lg_destroy_stream(Word *stream) {
    register Word *arg __asm__("$4") = stream, *saved __asm__("$16");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "$16");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "memory");
    saved = arg;
    LG_RELEASE(saved[1], lg_free, void *);
    LG_RELEASE(saved[0], lg_delete_sema, int);
    LG_RELEASE(saved[10], lg_delete_sema, int);
    LG_RELEASE(saved[9], lg_delete_sema, int);
    return 0;
}
#undef LG_RELEASE

void lg_write_ring(Word *stream, const unsigned char *source, Word bytes) {
    register Word *arg __asm__("$4") = stream, *ring __asm__("$19");
    register const unsigned char *cursor __asm__("$17"), *src __asm__("$5") = source;
    register Word size __asm__("$6") = bytes, length __asm__("$20");
    register Word chunk __asm__("$16"), left __asm__("$18");
    register Word address __asm__("$4"), capacity __asm__("$5"), offset __asm__("$2");
    register Word within __asm__("$3");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "$20", "$19", "$18", "$17", "$16");
    __asm__ ("" : "=r"(arg), "=r"(src), "=r"(size) : "0"(arg), "1"(src), "2"(size) : "memory");
    ring = arg;
    address = ring[2];
    offset = ring[5];
    __asm__ volatile ("" : : "r"(address), "r"(offset) : "$20", "$17");
    length = size;
    cursor = src;
    address -= offset;
    __asm__ volatile ("" : : "r"(address), "r"(cursor), "r"(length));
    chunk = lg_min(address, length);
    address = ring[1];
    offset = ring[5];
    __asm__ volatile ("" : : "r"(address), "r"(offset) : "$5", "$6");
    src = cursor;
    size = chunk;
    __asm__ volatile ("" : "=r"(size) : "0"(size), "r"(src), "r"(chunk));
    left = length - chunk;
    address += offset;
    __asm__ volatile ("" : : "r"(address), "r"(left));
    cursor += chunk;
    lg_copy((void *)address, src, size);
    src = cursor;
    size = left;
    if (left) {
        __asm__ volatile ("" : : "r"(src), "r"(size) : "memory");
        lg_copy((void *)ring[1], src, size);
    }
    offset = ring[5];
    capacity = ring[2];
    offset += length;
    address = offset;
    __asm__ ("" : "=r"(address) : "0"(address));
    within = address < capacity;
    ring[5] = offset;
    if (!within)
        address -= capacity;
    ring[5] = address;
}

int lg_write_full(Word *stream, const unsigned char *source, Word bytes) {
    register Word *arg __asm__("$4") = stream;
    register Word *saved __asm__("$16");
    register Word length __asm__("$17"), size __asm__("$6") = bytes;
    register Word used __asm__("$2"), available __asm__("$3");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "$17", "$16");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "memory");
    saved = arg;
    used = saved[7];
    available = saved[2];
    length = size;
    available -= used;
    if (available < length)
        return -1;
    lg_write_ring(arg, source, size);
    lg_publish_bytes(saved, length);
    return 0;
}

int lg_write_partial(Word *stream, const unsigned char *source, Word *length) {
    Word bytes = lg_min(*length, stream[2] - stream[7]);
    if (!bytes) {
        *length = 0;
        return -1;
    }
    lg_write_ring(stream, source, bytes);
    lg_publish_bytes(stream, bytes);
    *length = bytes;
    return 0;
}

/* GCC 2.8 loses the caller's register bindings across an inline function. */
#define LG_READ_RING(ring, cursor, length) do { \
    register unsigned char *next __asm__("$16"); \
    register Word chunk __asm__("$16"), left __asm__("$17"), size __asm__("$6"); \
    register Word target __asm__("$4") = length, address __asm__("$5"); \
    register Word offset __asm__("$2"), within __asm__("$3"); \
    address = ring[2]; \
    offset = ring[6]; \
    chunk = lg_min(target, address - offset); \
    address = ring[1]; \
    offset = ring[6]; \
    __asm__ volatile ("" : : "r"(address), "r"(offset) : "$4", "$6"); \
    size = chunk; \
    __asm__ volatile ("" : "=r"(size) : "0"(size), "r"(chunk)); \
    left = length - chunk; \
    __asm__ volatile ("" : : "r"(left) : "$4"); \
    target = (Word)cursor; \
    __asm__ ("" : "=r"(target) : "0"(target)); \
    address += offset; \
    __asm__ volatile ("" : : "r"(address), "r"(left), "r"(target)); \
    next = cursor + chunk; \
    lg_copy((void *)target, (void *)address, size); \
    size = left; \
    target = (Word)next; \
    if (left) { \
        __asm__ volatile ("" : : "r"(target), "r"(size) : "memory"); \
        lg_copy((void *)target, (void *)ring[1], size); \
    } \
    offset = ring[6]; \
    target = ring[2]; \
    offset += length; \
    address = offset; \
    __asm__ ("" : "=r"(address) : "0"(address)); \
    within = address < target; \
    ring[6] = offset; \
    if (!within) \
        address -= target; \
    ring[6] = address; \
    lg_wait_sema(ring[0]); \
    ring[7] -= length; \
    lg_signal_sema(ring[0]); \
    lg_signal_sema(ring[9]); \
} while (0)

int lg_read_full(Word *stream, unsigned char *dest, Word bytes) {
    register Word *arg __asm__("$4") = stream, *ring __asm__("$18");
    register unsigned char *cursor __asm__("$20"), *dst __asm__("$5") = dest;
    register Word size __asm__("$6") = bytes, length __asm__("$19");
    register Word short_read __asm__("$3"), requested __asm__("$4");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "$20", "$19", "$18");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "$31");
    ring = arg;
    __asm__ ("" : "=r"(ring), "=r"(dst), "=r"(size) : "0"(ring), "1"(dst), "2"(size) : "memory");
    short_read = ring[7];
    __asm__ volatile ("" : : "r"(short_read) : "$19");
    length = size;
    short_read = short_read < length;
    requested = length;
    cursor = dst;
    __asm__ volatile ("" : : "r"(cursor), "r"(requested), "r"(short_read));
    if (short_read)
        goto fail;
    __asm__ volatile ("" : : "r"(requested), "r"(cursor) : "$2");
    LG_READ_RING(ring, cursor, length);
    return 0;
fail:
    return -1;
}

int lg_read_partial(Word *stream, unsigned char *dest, Word *length) {
    register Word *arg __asm__("$4") = stream, *ring __asm__("$18");
    register unsigned char *cursor __asm__("$20"), *dst __asm__("$5") = dest;
    register Word bytes __asm__("$19"), available __asm__("$7");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "$20", "$18");
    __asm__ ("" : "=r"(arg), "=r"(dst) : "0"(arg), "1"(dst) : "memory");
    ring = arg;
    bytes = *length;
    available = ring[7];
    cursor = dst;
    if (available < bytes) {
        register Word stride __asm__("$3") = ((unsigned char *)ring)[0x2e];
        register Word rounded __asm__("$4");
        /* The caller sees the available count before it is rounded to a frame. */
        *(volatile Word *)length = available;
        rounded = available - available % stride;
        bytes = rounded;
        *length = rounded;
        if (!bytes)
            goto fail;
    }
    LG_READ_RING(ring, cursor, bytes);
    return 0;
fail:
    return -1;
}
#undef LG_READ_RING

#include "lg_decode.h"

int lg_receive_packets(Word *stream, Packets *packets, int stride) {
    register Word *ring __asm__("$21"), *arg __asm__("$4") = stream;
    register Packets *input __asm__("$5") = packets, *batch __asm__("$19");
    register int step __asm__("$22"), size __asm__("$6") = stride;
    register int count __asm__("$5"), i __asm__("$16");
    register Word total __asm__("$20"), space __asm__("$3"), used __asm__("$4"), n __asm__("$2");
    register unsigned char *source __asm__("$18"), *src __asm__("$5");
    register unsigned short *scan __asm__("$3"), *cursor __asm__("$17");
    __asm__ ("" : "=r"(input) : "0"(input) : "$22", "$21", "$20", "$19");
    __asm__ ("" : "=r"(input), "=r"(arg), "=r"(size) : "0"(input), "1"(arg), "2"(size) : "memory");
    batch = input;
    count = batch->count;
    __asm__ volatile ("" : : "r"(count) : "$21", "$22");
    ring = arg;
    step = size;
    source = (unsigned char *)batch->buffer;
    total = 0;
    if (count > 0) {
        scan = batch->descriptors.sizes;
        i = count;
        do {
            n = *scan;
            --i;
            total += n & 0x7ff;
            __asm__ ("" : "=r"(scan) : "0"(scan), "r"(total));
            ++scan;
        } while (i);
    }
    space = ring[2];
    used = ring[7];
    space -= used;
    if (space < total)
        goto fail;
    __asm__ volatile ("" : : "r"(count) : "$2");
    i = 0;
    if (count > 0) {
        cursor = batch->descriptors.sizes;
        do {
            size = *cursor;
            src = source;
            size &= 0x7ff;
            __asm__ volatile ("" : : "r"(size), "r"(src) : "$4");
            lg_write_ring(ring, src, size);
            n = batch->count;
            __asm__ ("" : "=r"(i) : "0"(i), "r"(n));
            ++i;
            n = i < (int)n;
            __asm__ ("" : "=r"(source) : "0"(source), "r"(n));
            source += step;
            __asm__ ("" : "=r"(cursor) : "0"(cursor), "r"(source));
            ++cursor;
        } while (n);
    }
    lg_publish_bytes(ring, total);
    return 0;
fail:
    return -1;
}

Word lg_next_samples(Word *stream) {
    register Word *clock __asm__("$5") = stream;
    register Word phase __asm__("$2"), step __asm__("$4"), rate __asm__("$3");
    register Word next __asm__("$4"), threshold __asm__("$6"), samples __asm__("$2");
    register Word extra __asm__("$3");
    __asm__ ("" : "=r"(clock) : "0"(clock));
    phase = clock[16];
    step = clock[13];
    rate = clock[15];
    phase += step;
    extra = phase < rate;
    next = phase + 1000;
    clock[16] = phase;
    if (!extra)
        goto base;
    samples = *(unsigned short *)(clock + 14);
    clock[16] = next;
    samples = (samples + 1) & 0xffff;
wrap:
    __asm__ volatile ("" : "=r"(samples) : "0"(samples) : "memory");
    next = clock[16];
    threshold = clock[15];
    if (next >= threshold)
        next -= threshold;
    clock[16] = next;
    return samples;
base:
    samples = *(unsigned short *)(clock + 14);
    __asm__ volatile ("" : : "r"(samples));
    goto wrap;
}

extern Word lg_next_bytes(Word *stream);

/* Publish the reservation first, then both cursor values even without wrap. */
#define LG_RESERVE_BYTES(ring, amount, publish, cursor_reg, position_reg, test_reg) do { \
    register Word cursor __asm__(cursor_reg) = (ring)[6] + (amount); \
    register Word pending __asm__("$2") = (ring)[8] + (amount); \
    register Word limit_bytes __asm__("$6") = (ring)[2]; \
    register Word position __asm__(position_reg) = cursor; \
    register Word within __asm__(test_reg); \
    __asm__ ("" : "=r"(position) : "0"(position)); \
    publish; \
    within = position < limit_bytes; \
    ((volatile Word *)(ring))[8] = pending; \
    ((volatile Word *)(ring))[6] = cursor; \
    if (!within) \
        position -= limit_bytes; \
    ((volatile Word *)(ring))[6] = position; \
} while (0)

int lg_prepare_packets(Word *input, Packets *output, int requested, Word *volatile length, volatile int partial) {
    register Packets *packets __asm__("$22") = output;
    register Word *stream __asm__("$17") = input;
    register Word limit, phase __asm__("$21"), total __asm__("$20"), i __asm__("$23");
    register Word available __asm__("$16"), bytes __asm__("$18");
    register PacketDescriptor *descriptor __asm__("$19");
    volatile Word initial, wrapped, truncated;
    __asm__ ("" : "=r"(packets), "=r"(stream) : "0"(packets), "1"(stream));
    limit = lg_min(8, requested);
    wrapped = 0;
    lg_wait_sema(stream[0]);
    phase = stream[16];
    i = 0;
    packets->count = 0;
    total = 0;
    truncated = 0;
    initial = phase;
    descriptor = packets->descriptors.entries;
    while (i < limit) {
        register Word end __asm__("$2"), capacity __asm__("$3"), overflow __asm__("$6");
        register Word pending __asm__("$2") = stream[8], used __asm__("$3") = stream[7];
        register Word flag __asm__("$2");
        pending += total;
        available = used - pending;
        phase = stream[16];
        bytes = lg_next_bytes(stream);
        ++i;
        if (!available)
            break;
        if (available < bytes) {
            if (!partial)
                break;
            bytes = available;
            flag = 1;
            __asm__ ("" : "=r"(flag) : "0"(flag));
            truncated = flag;
        }
        end = bytes + stream[6] + total;
        capacity = stream[2];
        overflow = end - capacity;
        if (end > capacity) {
            flag = 1;
            __asm__ ("" : "=r"(flag) : "0"(flag));
            wrapped = flag;
            lg_copy((void *)(stream[1] + capacity), (void *)stream[1], overflow);
        }
        descriptor->length = bytes;
        ++packets->count;
        total += bytes;
        ++descriptor;
        __asm__ volatile ("" : : "r"(limit));
        if (wrapped || truncated)
            break;
    }
    /* Retail restores the phase from before the last attempted packet. */
    if (!packets->count) {
        stream[16] = initial;
        lg_signal_sema(stream[9]);
        lg_signal_sema(stream[0]);
        return -1;
    }
    stream[16] = phase;
    packets->buffer = stream[1] + stream[6];
    *length = total;
    LG_RESERVE_BYTES(stream, total, (void)0, "$3", "$5", "$4");
    lg_signal_sema(stream[0]);
    return 0;
}

int lg_prepare_single(Word *stream, Word *buffer, Word *length, int partial) {
    register Word *arg __asm__("$4") = stream, *ring __asm__("$18");
    register Word *out_buffer __asm__("$5") = buffer, *out_length __asm__("$6") = length;
    register Word semaphore __asm__("$4");
    register Word *address __asm__("$21"), *size __asm__("$20");
    register int allow_partial __asm__("$19");
    register Word bytes __asm__("$17"), available __asm__("$16");
    register Word offset __asm__("$6"), capacity __asm__("$3"), start __asm__("$5");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "$21", "$20", "$19", "$18", "$16");
    ring = arg;
    __asm__ ("" : "=r"(ring), "=r"(out_buffer), "=r"(out_length)
             : "0"(ring), "1"(out_buffer), "2"(out_length) : "memory");
    semaphore = ring[0];
    __asm__ ("" : "=r"(out_buffer), "=r"(out_length) : "0"(out_buffer), "1"(out_length), "r"(semaphore));
    address = out_buffer;
    size = out_length;
    allow_partial = partial;
    lg_wait_sema(semaphore);
    {
        register Word used __asm__("$3") = ring[7], reserved __asm__("$2") = ring[8];
        available = used - reserved;
    }
    if (!available)
        goto empty;
    bytes = lg_next_bytes(ring);
    if (available < bytes) {
        if (!allow_partial)
            goto empty;
        bytes = available;
    }
    offset = ring[6];
    capacity = ring[2];
    if (bytes + offset > capacity)
        lg_copy((void *)(ring[1] + capacity), (void *)ring[1], bytes - (offset - capacity));
    start = ring[6];
    *size = bytes;
    LG_RESERVE_BYTES(ring, bytes, *address = ring[1] + start, "$4", "$7", "$5");
    lg_signal_sema(ring[0]);
    return 0;
empty:
    lg_signal_sema(ring[0]);
    lg_signal_sema(ring[9]);
    return -1;
}
#undef LG_RESERVE_BYTES

void lg_complete_first(int result, Transfer *input) {
    register Transfer *arg __asm__("$5") = input, *transfer __asm__("$16");
    register Device *device __asm__("$17");
    register Queue *queue __asm__("$4");
    register Word status __asm__("$3"), pending __asm__("$2"), next __asm__("$3");
    register Word *stream __asm__("$4");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "$16");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "memory");
    transfer = arg;
    device = transfer->queue->device;
    status = result;
    if (!status || status == 0xd0)
        goto consume;
    stream = device->banks[0].stream;
    __asm__ volatile ("" : : "r"(stream) : "memory");
    lg_return_bytes(stream, transfer->bytes);
finish:
    lg_wait_sema(transfer->queue->semaphore);
    queue = transfer->queue;
    pending = queue->pending;
    next = pending + 255;
    if (pending)
        queue->pending = next;
    transfer->active = 0;
    lg_signal_sema(transfer->queue->semaphore);
    lg_start_first(&device->banks[0]);
    return;
consume:
    lg_consume_bytes(device->banks[0].stream, transfer->bytes);
    goto finish;
}

void lg_first_callback(int result, void *packets, Transfer *input) {
    register Transfer *arg __asm__("$6") = input;
    register Transfer *transfer __asm__("$5");
    Device *device;
    __asm__ volatile ("" : "=r"(arg) : "0"(arg) : "memory");
    transfer = arg;
    __asm__ volatile ("" : "=r"(transfer) : "0"(transfer));
    device = transfer->queue->device;
    if (lg_slots[device->slot] && device->users)
        lg_complete_first(result, transfer);
}

int lg_start_first(Bank *bank) {
    Queue *queue = &bank->state;
    Packets packets;
    int i, initial;
    if (!bank->pipe)
        return -1;
    lg_wait_sema(queue->semaphore);
    queue->bank = bank;
    while (queue->pending < 8) {
        for (i = 0; i < 8; ++i) {
            Transfer *transfer = &queue->transfers[i];
            if (transfer->active)
                continue;
            transfer->active = 0xdeadbeef;
            initial = queue->pending < 2;
            if (!lg_prepare_packets(bank->stream, &packets, initial ? 1 : 8, &transfer->bytes, initial)) {
                packets.delay = 0;
                if (!lg_submit_packets(bank->pipe, &packets, lg_first_callback, transfer)) {
                    ++queue->pending;
                    break;
                }
                lg_return_bytes(bank->stream, transfer->bytes);
            }
            transfer->active = 0;
            lg_signal_sema(queue->semaphore);
            return -1;
        }
    }
    lg_signal_sema(queue->semaphore);
    return 0;
}

void lg_second_callback(int result, void *received, Transfer *transfer) {
    Device *device = transfer->queue->device;
    Bank *bank;
    Packets packets;
    int i, size;
    if (!lg_slots[device->slot] || !device->users)
        return;
    bank = transfer->queue->bank;
    size = bank->state.size;
    if ((!result || result == 0x90 || result == 0xc0) &&
        !lg_receive_packets(bank->stream, received, size)) {
        packets.buffer = transfer->active;
        packets.delay = 0;
        packets.count = 8;
        for (i = 0; i < 8; ++i)
            packets.descriptors.entries[i].length = size;
        if (!lg_submit_packets(bank->pipe, &packets, lg_second_callback, transfer))
            return;
    }
    lg_finish_transfer(transfer);
}

int lg_start_second(Bank *bank) {
    Queue *queue = &bank->state;
    Packets packets;
    int i, j;
    if (!bank->pipe)
        return -1;
    queue->bank = bank;
    lg_wait_sema(queue->semaphore);
    while (queue->pending < 4) {
        for (i = 0; i < 4; ++i) {
            Transfer *transfer = &queue->transfers[i];
            if (transfer->active)
                continue;
            transfer->active = (Word)queue->buffer + queue->size * i * 8;
            packets.buffer = transfer->active;
            packets.delay = 0;
            packets.count = 8;
            for (j = 0; j < 8; ++j)
                packets.descriptors.entries[j].length = queue->size;
            if (lg_submit_packets(bank->pipe, &packets, lg_second_callback, transfer)) {
                transfer->active = 0;
                lg_signal_sema(queue->semaphore);
                return -1;
            }
            ++queue->pending;
            break;
        }
    }
    lg_signal_sema(queue->semaphore);
    return 0;
}

int lg_find_device(Word id) {
    register Word arg __asm__("$4") = id, key __asm__("$18");
    register int i __asm__("$17");
    register Device **slot __asm__("$16");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "$18", "$17", "$16");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "memory");
    key = arg;
    i = 0;
    slot = lg_slots;
    do {
        if (lg_ready(*slot)) {
            register Device *device __asm__("$3") = *slot;
            register Word current __asm__("$3");
            __asm__ volatile ("" : "=r"(device) : "0"(device));
            current = device->id;
            __asm__ volatile ("" : : "r"(current));
            if (current == key)
                return i;
        }
        ++slot;
    } while (++i < 8);
    return -1;
}

int lg_nth_device(int target) {
    register int arg __asm__("$4") = target, key __asm__("$19");
    register int i __asm__("$16"), ordinal __asm__("$18");
    register Device **slot __asm__("$17");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "$19", "$18", "$17", "$16");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "memory");
    key = arg;
    i = 0;
    ordinal = -1;
    slot = lg_slots;
    do {
        if (lg_ready(*slot++) && ++ordinal == key)
            return i;
    } while (++i < 8);
    return -1;
}

Device *lg_lookup(Word handle, Word *error) {
    Device *device = 0;
    Word status = 0;
    if (handle == 0xffffffff) {
        status = 0x80000004;
    } else {
        device = lg_slots[handle & 7];
        if (!device || device->handle != handle || !lg_ready(device)) {
            device = 0;
            status = 0x80000006;
        }
    }
    if (error)
        *error = status;
    return device;
}

extern Word lg_destination, lg_shutdown;
extern volatile Word lg_workers;
extern unsigned char lg_notifications[];
extern int lg_suspend(int *), lg_resume(int), lg_send_dma(Word *, int), lg_dma_status(int);
extern int lg_yield(int), lg_delay_thread(int), lg_delete_event(int), lg_clear_event(int, Word);
extern int lg_control(Device *, unsigned char, unsigned char, unsigned short, unsigned short,
                      unsigned short, void *, int *);

void lg_notify_devices(void) {
    Word request[4];
    int state, id;
    if (!lg_destination)
        return;
    request[0] = (Word)lg_notifications;
    request[1] = lg_destination;
    request[2] = 64;
    request[3] = 0;
    do {
        lg_suspend(&state);
        id = lg_send_dma(request, 1);
        lg_resume(state);
        if (!id)
            lg_yield(0);
    } while (!id);
    while (lg_dma_status(id) >= 0)
        lg_yield(0);
}

/* Only the first bank clears its record pointer before stream destruction. */
#define LG_FREE_BANK(bank, clear_records) do { \
    if ((bank).records) { \
        lg_free((bank).records); \
        if (clear_records) \
            (bank).records = 0; \
    } \
    (bank).header[2] = 0; \
    if ((bank).items) \
        lg_free((bank).items); \
    (bank).header[3] = 0; \
    lg_destroy_stream((bank).stream); \
    lg_destroy_queue(&(bank).state); \
} while (0)

void lg_free_device(Device *input) {
    register Device *arg __asm__("$4") = input, *device __asm__("$16");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "$16");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "memory");
    device = arg;
    LG_FREE_BANK(device->banks[0], 1);
    LG_FREE_BANK(device->banks[1], 0);
    if (device->event >= 0)
        lg_delete_event(device->event);
    lg_free(device);
}
#undef LG_FREE_BANK

/* Not exact yet (3 words differ once the leaf is assembled with known symbol sizes, see
   DRIVER_DECOMP_STATUS.md): retail keeps `ori` for the lg_change update and saves ra before
   copying the argument. The separate flag, cleared before the test, is what retail's a0 shows. */
void lg_remove_device(Device *device) {
    int changed = 0;
    if (device->slot != 0xffffffff) {
        lg_wait_sema(lg_mutex);
        lg_slots[device->slot] = 0;
        lg_signal_sema(lg_mutex);
        lg_change |= 1;
        changed = 1;
    }
    if (changed)
        lg_notify_devices();
    lg_free_device(device);
}

/* GCC 2.8.1 copies the bound device register across an inline call. */
#define LG_DESTROY_STREAMS(device) do { \
    lg_destroy_queue(&(device)->banks[1].state); \
    lg_destroy_queue(&(device)->banks[0].state); \
    lg_destroy_stream((device)->banks[1].stream); \
    lg_destroy_stream((device)->banks[0].stream); \
} while (0)

static __inline__ void close_streams(Device *device) {
    if (device->banks[1].pipe) {
        lg_usb_close(device->banks[1].pipe);
        device->banks[1].pipe = 0;
    }
    if (device->banks[0].pipe) {
        lg_usb_close(device->banks[0].pipe);
        /* Both close paths clear the second pipe field on the disc. */
        device->banks[1].pipe = 0;
    }
    LG_DESTROY_STREAMS(device);
    device->banks[1].endpoint = device->banks[0].endpoint = 0;
    device->users = device->rpc_users = 0;
}

int lg_close(Word handle, int rpc) {
    Word error = 0x80000000;
    Device *device;
    lg_wait_sema(lg_mutex);
    device = lg_lookup(handle, &error);
    if (device && device->users) {
        if (rpc)
            --device->rpc_users;
        if (--device->users <= 0) {
            close_streams(device);
            device->handle = 0xffffffff;
        }
    }
    lg_signal_sema(lg_mutex);
    return 0;
}

int lg_close_all(void) {
    register Word i __asm__("$17"), offset __asm__("$16"), schedule __asm__("$2");
    register Device *device __asm__("$3");
    /* Order the saved registers before initializing the two loop counters. */
    __asm__ ("" : "=r"(schedule) : : "$17", "$16");
    __asm__ volatile ("" : : "r"(schedule) : "$31");
    i = 0;
    __asm__ ("" : "=r"(i) : "0"(i));
    offset = 0;
    goto check;
close:
    lg_close(device->handle, 1);
check:
    device = *(Device **)((Word)lg_slots + offset);
    if (device && device->rpc_users > 0)
        goto close;
    ++i;
    offset += sizeof(Device *);
    if (i < 8)
        goto check;
    lg_destination = 0;
    return 0;
}

void lg_detach_all(void) {
    register Word schedule __asm__("$2"), i __asm__("$18");
    register Device **slot __asm__("$17"), *device __asm__("$16"), *arg __asm__("$4");
    register Word type __asm__("$5"), request __asm__("$6"), value __asm__("$7");
    register Word index __asm__("$2"), second __asm__("$3"), absent __asm__("$2");
    __asm__ ("" : "=r"(schedule) : : "$18", "$17");
    __asm__ volatile ("" : : "r"(schedule) : "$31");
    i = 0;
    slot = lg_slots;
    do {
        device = *slot;
        __asm__ ("" : "=r"(i) : "0"(i), "r"(device) : "$5", "$6", "$7");
        ++i;
        type = 1;
        request = 11;
        value = 0;
        ++slot;
        arg = device;
        if (device) {
            __asm__ volatile ("" : : "r"(arg), "r"(type), "r"(request), "r"(value), "r"(slot) : "memory");
            index = device->header[1];
            /* Keep the index and length stores ahead of the two pointer arguments. */
            lg_control(arg, type, request, value, index, 0,
                       ({ __asm__ volatile ("" : : : "memory"); (void *)0; }), 0);
            second = device->header[2];
            __asm__ volatile ("" : : "r"(second) : "$2", "$5", "$6", "$7");
            absent = 0xff;
            type = 1;
            request = 11;
            value = 0;
            arg = device;
            if (second != absent) {
                __asm__ volatile ("" : : "r"(arg), "r"(type), "r"(request), "r"(value), "r"(second) : "memory");
                index = second;
                __asm__ volatile ("" : : "r"(index));
                lg_control(arg, type, request, value, index, 0, 0, 0);
            }
            lg_usb_close(device->control);
            lg_signal_sema(lg_mutex);
            lg_remove_device(device);
            lg_wait_sema(lg_mutex);
        }
    } while (i < 8);
}

void lg_wake_workers(void) {
    register int mutex __asm__("$4") = lg_mutex, left __asm__("$16");
    register Device **slot __asm__("$17"), *device __asm__("$4");
    register Word flags __asm__("$3"), invalid __asm__("$2"), event __asm__("$5");
    __asm__ ("" : "=r"(mutex) : "0"(mutex) : "$17", "$16");
    __asm__ ("" : "=r"(mutex) : "0"(mutex) : "memory");
    slot = lg_slots;
    left = 7;
    lg_wait_sema(mutex);
    do {
        device = *slot;
        --left;
        ++slot;
        if (device) {
            flags = device->flags;
            __asm__ ("" : "=r"(flags) : "0"(flags) : "$2", "$5");
            invalid = 0xffffffff;
            event = 0x80000000;
            if (flags != invalid) {
                __asm__ volatile ("" : : "r"(event) : "memory");
                lg_set_event(device->event, event);
            }
        }
    } while (left >= 0);
    lg_signal_sema(lg_mutex);
}

int lg_export21(void) {
    register Device **slot __asm__("$18"), *device __asm__("$16");
    register int left __asm__("$17"), pipe __asm__("$2"), arg __asm__("$4");
    register Word workers __asm__("$2"), ready __asm__("$2");
    workers = 1;
    lg_shutdown = workers;
    __asm__ ("" : "=r"(workers) : "0"(workers) : "memory");
    workers = lg_workers;
    while (workers) {
        lg_wake_workers();
        lg_delay_thread(10000);
        workers = lg_workers;
    }
    arg = lg_mutex;
    slot = lg_slots;
    left = 7;
    lg_wait_sema(arg);
    do {
        device = *slot;
        --left;
        ready = lg_ready(device);
        ++slot;
        if (ready) {
            __asm__ volatile ("" : : "r"(slot) : "memory");
            pipe = device->banks[1].pipe;
            arg = pipe;
            if (pipe) {
                __asm__ volatile ("" : : "r"(arg));
                lg_usb_close(arg);
                device->banks[1].pipe = 0;
            }
            pipe = device->banks[0].pipe;
            arg = pipe;
            if (pipe) {
                __asm__ volatile ("" : : "r"(arg));
                lg_usb_close(arg);
                device->banks[1].pipe = 0;
            }
            LG_DESTROY_STREAMS(device);
            arg = device->event;
            device->banks[1].endpoint = 0;
            device->banks[0].endpoint = 0;
            device->rpc_users = 0;
            device->users = 0;
            __asm__ volatile ("" : : "r"(arg) : "memory", "$5");
            lg_clear_event(arg, ~2u);
        }
    } while (left >= 0);
    lg_detach_all();
    lg_signal_sema(lg_mutex);
    return 0;
}

#undef LG_DESTROY_STREAMS

Word lg_export18(int *change) {
    if (!change)
        return 0x80000004;
    lg_wait_sema(lg_mutex);
    *change = lg_change;
    if (lg_change == 1)
        lg_change = 0;
    lg_signal_sema(lg_mutex);
    return 0;
}

#define GET_STREAM_VALUE(name, index) \
Word name(Word handle, Word *output) { \
    Word error; \
    register Word saved __asm__("$16"), arg __asm__("$4") = handle, status __asm__("$2"); \
    register Word *out __asm__("$17"), *ptr __asm__("$5") = output; \
    register int mutex __asm__("$4"); \
    Device *device; \
    __asm__ ("" : "=r"(arg) : "0"(arg) : "$16"); \
    status = 0x80000000; \
    saved = arg; \
    mutex = lg_mutex; \
    __asm__ ("" : "=r"(status) : "0"(status)); \
    status |= 4; \
    __asm__ ("" : "=r"(ptr) : "0"(ptr), "r"(status), "r"(mutex) : "$17"); \
    __asm__ ("" : "=r"(ptr) : "0"(ptr) : "$31"); \
    error = status; \
    __asm__ volatile ("" : "=r"(ptr) : "0"(ptr) : "memory"); \
    out = ptr; \
    lg_wait_sema(mutex); \
    ptr = &error; \
    __asm__ volatile ("" : : "r"(ptr) : "$4"); \
    device = lg_lookup(saved, ptr); \
    if (lg_ready(device) && device->users && device->banks[index].stream[1]) { \
        Word available = device->banks[index].stream[7]; \
        error = 0; \
        *out = available; \
    } \
    lg_signal_sema(lg_mutex); \
    return error; \
}
GET_STREAM_VALUE(lg_export19, 0)
GET_STREAM_VALUE(lg_export20, 1)

extern int lg_wait_first(Word *), lg_wait_second(Word *);

Word lg_export7(Word handle, int immediate, unsigned char *dest, Word *length) {
    Word error = 0x80000004;
    Device *device;
    Bank *bank;
    Word requested, bytes, remaining;
    int waiting = 0;
    lg_wait_sema(lg_mutex);
    device = lg_lookup(handle, &error);
    if (lg_ready(device) && device->users && device->banks[1].stream[1] && length) {
        bank = &device->banks[1];
        requested = *length;
        if (!immediate)
            requested &= 0u - ((unsigned char *)bank->stream)[0x2e];
        bytes = requested;
        if (lg_read_partial(bank->stream, dest, &bytes) == -1) {
            lg_start_second(bank);
            if (immediate)
                bytes = 0;
        }
        if (!immediate) {
            remaining = requested - bytes;
            dest += bytes;
            while ((int)remaining > 0 && !waiting) {
                lg_signal_sema(lg_mutex);
                waiting = lg_wait_second(bank->stream);
                if (!waiting) {
                    lg_wait_sema(lg_mutex);
                    if (!lg_lookup(handle, &error)) {
                        waiting = -1;
                    } else {
                        bytes = remaining;
                        lg_read_partial(bank->stream, dest, &bytes);
                        remaining -= bytes;
                        dest += bytes;
                    }
                }
            }
            bytes = waiting ? 0 : requested;
        }
        if (!waiting)
            error = 0;
        *length = bytes;
    }
    lg_signal_sema(lg_mutex);
    return error;
}

#define WRITE_EXPORT(name, write_data, encoded) \
Word name(Word handle, int immediate, const unsigned char *source, Word *length) { \
    Word error = 0x80000004; \
    Device *device; \
    Bank *bank; \
    Word requested, bytes, remaining; \
    int waiting = 0; \
    lg_wait_sema(lg_mutex); \
    device = lg_lookup(handle, &error); \
    if (lg_ready(device) && device->users && device->banks[0].stream[1] && length) { \
        bank = &device->banks[0]; \
        requested = *length; \
        if (encoded) \
            requested &= ~15u; \
        else if (!immediate) \
            requested &= 0u - ((unsigned char *)bank->stream)[0x2e]; \
        bytes = requested; \
        if (write_data(bank->stream, source, &bytes) == -1 && immediate) \
            bytes = 0; \
        if (!immediate) { \
            remaining = requested - bytes; \
            source += bytes; \
            while ((int)remaining > 0 && !waiting) { \
                lg_signal_sema(lg_mutex); \
                lg_start_first(bank); \
                waiting = lg_wait_first(bank->stream); \
                if (!waiting) { \
                    lg_wait_sema(lg_mutex); \
                    if (!lg_lookup(handle, &error)) { \
                        waiting = -1; \
                    } else { \
                        bytes = remaining; \
                        write_data(bank->stream, source, &bytes); \
                        remaining -= bytes; \
                        source += bytes; \
                    } \
                } \
            } \
            bytes = waiting ? remaining : requested; \
        } \
        *length = bytes; \
        lg_start_first(bank); \
        error = 0; \
    } \
    lg_signal_sema(lg_mutex); \
    return error; \
}
WRITE_EXPORT(lg_export8, lg_write_partial, 0)
WRITE_EXPORT(lg_export22, lg_write_adpcm_partial, 1)

typedef struct {
    unsigned char bank;
    Word id;
    unsigned short mask;
    unsigned char item;
    unsigned short value;
} Control;
typedef struct {
    short valid, minimum, maximum, current;
} ControlRange;
typedef struct {
    Word id;
    ControlRange ranges[3][4];
    unsigned short supported, masks[3];
    unsigned char count, disabled, unit, interface_id;
} Feature;
typedef char CheckFeatureSize[sizeof(Feature) == 112 ? 1 : -1];
typedef struct {
    unsigned short selector, index, size;
    unsigned char data[2];
    short *current;
} FeatureRequest;
extern Feature *lg_find_record(Device *, int, Word);
extern int lg_mode_index(unsigned short);

int lg_build_feature(Feature *input, Word bits, int amount, int item, FeatureRequest *volatile output) {
    register Feature *arg __asm__("$4") = input, *feature __asm__("$21");
    register volatile FeatureRequest *request __asm__("$20");
    register int value __asm__("$18"), channel __asm__("$22");
    register int mode __asm__("$19"), index __asm__("$17"), shift __asm__("$4");
    register Word mask __asm__("$5") = bits;
    register Word width __asm__("$2");
    register ControlRange *range __asm__("$16");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "$22", "$21", "$20", "$18");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "$31", "memory");
    feature = arg;
    shift = feature->disabled;
    __asm__ ("" : "=r"(shift), "=r"(mask) : "0"(shift), "1"(mask));
    value = amount;
    channel = item;
    request = output;
    mask &= 0xffff;
    __asm__ ("" : "=r"(mask) : "0"(mask));
    if (shift)
        return -1;
    request->index = feature->unit << 8 | feature->interface_id;
    request->selector = channel;
    mode = 1;
    shift = 0;
    __asm__ ("" : "=r"(shift) : "0"(shift), "r"(mode) : "memory");
    do {
        if (((int)mask >> shift) & 1)
            break;
        mode = (unsigned char)(mode + 1);
    } while (++shift < 11);
    if (shift == 11)
        return -1;
    request->selector |= mode << 8;
    index = lg_mode_index(mode);
    __asm__ ("" : "=r"(index) : "0"(index));
    if (mode == 2)
        goto volume;
    if (mode < 3) {
        if (mode != 1)
            return -1;
        request->data[0] = value != 0;
        request->size = mode;
        request->current = &feature->ranges[channel][index].current;
    } else if (mode == 3 || mode == 5) {
        range = &feature->ranges[channel][index];
        value = lg_scale(value, range->maximum - range->minimum + 1, 100) + range->minimum;
        request->current = &range->current;
        width = 1;
        __asm__ ("" : "=r"(width) : "0"(width));
        request->data[0] = value;
        request->size = width;
    } else {
        return -1;
    }
    return 0;
volume:
    request->size = 2;
    range = &feature->ranges[channel][1];
    value = lg_scale(value, range->maximum - range->minimum + 1, 100) + range->minimum;
    request->data[1] = value >> 8;
    request->current = &range->current;
    request->data[0] = value;
    return 0;
}

int lg_send_feature(Device *device, FeatureRequest *request) {
    int actual, result;
    result = lg_control(device, 0x21, 1, request->selector, request->index, request->size,
                        request->data, &actual);
    if (request->current) {
        result = lg_control(device, 0xa1, 0x81, request->selector, request->index, request->size,
                            request->current, &actual);
        if (actual == 1)
            *request->current = *(signed char *)request->current;
    }
    return result;
}

int lg_apply_feature(Device *device, Feature *feature, Word mask, int item, int value) {
    FeatureRequest request;
    int channel, result = -1;
    for (channel = 0; channel < feature->count; ++channel) {
        if (!(feature->masks[channel] & mask))
            continue;
        if (feature->count != 2 && item && channel && channel != item)
            continue;
        lg_build_feature(feature, mask, value, channel, &request);
        lg_send_feature(device, &request);
        result = 1;
        if (!item && channel == 1 && feature->count >= 3) {
            lg_build_feature(feature, mask, value, 2, &request);
            lg_send_feature(device, &request);
            break;
        }
        if (!item && channel == 2) {
            lg_build_feature(feature, mask, value, 1, &request);
            lg_send_feature(device, &request);
        }
    }
    return result;
}

int lg_read_feature(Device *, Feature *, int, int, int *);

/* Keep the device and mask across the record lookup in both control paths. */
#define LG_FEATURE_CONTROL(name, operation, item_type, value_type) \
int name(Device *device, int first, Word id, Word mask, item_type item, value_type value) { \
    register Device *arg __asm__("$4") = device, *saved __asm__("$16"); \
    register Word wanted __asm__("$17"), selected __asm__("$6"), bits __asm__("$2"); \
    register Feature *feature __asm__("$5"); \
    register item_type channel __asm__("$7"); \
    saved = arg; \
    __asm__ ("" : "=r"(arg) : "0"(arg), "r"(saved) : "$17"); \
    __asm__ ("" : "=r"(arg) : "0"(arg) : "$31"); \
    wanted = mask; \
    if (!saved) \
        goto unsupported; \
    feature = lg_find_record(arg, first, id); \
    arg = saved; \
    if (!feature) \
        goto unsupported; \
    bits = feature->supported & wanted; \
    __asm__ ("" : "=r"(bits) : "0"(bits) : "$6", "$7", "memory"); \
    channel = item; \
    selected = wanted; \
    if (!bits) \
        goto unsupported; \
    return operation(arg, feature, selected, channel, value); \
unsupported: \
    __asm__ volatile ("" : : : "memory"); \
    return -1; \
}

LG_FEATURE_CONTROL(lg_update_control, lg_apply_feature, Word, Word)
LG_FEATURE_CONTROL(lg_get_control, lg_read_feature, int, int *)
#undef LG_FEATURE_CONTROL

extern unsigned char lg_descriptor_count, *lg_descriptor_array, *lg_record_map[];

extern int lg_add_descriptor(unsigned char *, unsigned char *);

int lg_descriptor_index(Word input) {
    register int id __asm__("$4");
    register int count __asm__("$8") = lg_descriptor_count;
    register int i __asm__("$6"), offset __asm__("$7");
    register int result __asm__("$2"), more __asm__("$5");
    register unsigned char *base __asm__("$3");
    register int value __asm__("$3");
    __asm__ volatile ("" : "=r"(input) : "0"(input), "r"(count));
    id = input & 255;
    __asm__ volatile ("" : : "r"(id), "r"(count) : "$6");
    i = 0;
    if (!count)
        goto miss;
    __asm__ volatile ("" : "=r"(i) : "0"(i));
    offset = 0;
    do {
        base = lg_descriptor_array;
        __asm__ volatile ("" : : "r"(base), "r"(offset), "r"(count), "r"(i) : "memory");
        result = i;
        value = ((unsigned char *)(offset + (Word)base))[1];
        __asm__ volatile ("" : : "r"(value), "r"(result));
        ++i;
        more = i < count;
        __asm__ volatile ("" : : "r"(more), "r"(result));
        offset += 118;
        if (value == id)
            goto done;
    } while (more);
miss:
    __asm__ volatile ("" : : : "$2");
    result = 0;
done:
    __asm__ volatile ("" : : "r"(result));
    return result;
}

void lg_find_terminals(int *output, int *usb) {
    register int n __asm__("$3") = lg_descriptor_count, i __asm__("$7");
    register int offset __asm__("$8"), count __asm__("$9");
    register int kind __asm__("$3"), key __asm__("$2");
    register unsigned char *base __asm__("$10"), *desc __asm__("$6");
    __asm__ ("" : "=r"(n) : "0"(n) : "$2");
    key = -1;
    *usb = key;
    __asm__ volatile ("" : : : "memory", "$7");
    i = 0;
    *output = key;
    if (!n)
        return;
    base = lg_descriptor_array;
    count = n;
    __asm__ ("" : "=r"(i) : "0"(i));
    offset = 0;
    do {
        desc = (unsigned char *)(offset + (Word)base);
        kind = desc[2];
        key = 3;
        __asm__ volatile ("" : : "r"(key), "r"(kind));
        if (kind == key)
            goto terminal;
next:
        offset += 118;
    } while (++i < count);
    return;
terminal:
    key = *(unsigned short *)(desc + 4);
    __asm__ ("" : "=r"(key) : "0"(key));
    kind = (Word)key >> 8;
    key = 1;
    if (kind == key)
        goto usb_terminal;
    if (!kind || kind >= 8)
        goto next;
    key = kind < 3;
    __asm__ ("" : "=r"(key) : "0"(key));
    if (key)
        goto next;
    if (*output == -1)
        *output = i;
    goto next;
usb_terminal:
    if (*usb == -1)
        *usb = i;
    goto next;
}

Word lg_export9(Word handle, void *unused) {
    Word error;
    register Word *out __asm__("$5");
    lg_wait_sema(lg_mutex);
    out = &error;
    __asm__ volatile ("" : : "r"(out) : "$4");
    error = 0x80000000;
    lg_ready(lg_lookup(handle, out));
    lg_signal_sema(lg_mutex);
    return error;
}

Word lg_export10(Word handle, Control *control) {
    Word error;
    Device *device;
    register Word status __asm__("$2"), arg __asm__("$4"), bank __asm__("$5");
    register Word value __asm__("$3"), mask __asm__("$7"), id __asm__("$6"), item __asm__("$2");
    lg_wait_sema(lg_mutex);
    status = 0x80000000;
    arg = handle;
    __asm__ ("" : "=r"(status) : "0"(status), "r"(arg));
    status |= 4;
    __asm__ volatile ("" : : "r"(status) : "$5");
    error = status;
    device = lg_lookup(arg, &error);
    if (lg_ready(device) && device->users) {
        arg = (Word)device;
        __asm__ volatile ("" : "=r"(arg) : "0"(arg) : "memory");
        bank = control->bank;
        value = control->value;
        mask = control->mask;
        id = control->id;
        __asm__ volatile ("" : : "r"(bank), "r"(value), "r"(mask), "r"(id) : "$2");
        item = control->item;
        __asm__ volatile ("" : : "r"(bank), "r"(value), "r"(mask), "r"(id), "r"(item));
        bank = bank == 1;
        __asm__ ("" : "=r"(value) : "0"(value), "r"(bank));
        if (lg_update_control((Device *)arg, bank, id, mask, item, value) != -1)
            error = 0;
    }
    lg_signal_sema(lg_mutex);
    return error;
}

Word lg_control_args(Word handle, Word bank, Word id, Word mask, unsigned char item, unsigned char value) {
    Control control;
    register Word channel __asm__("$3") = item, setting __asm__("$8") = value;
    register Word selected __asm__("$2");
    register Control *request __asm__("$5");
    __asm__ ("" : "=r"(channel), "=r"(setting) : "0"(channel), "1"(setting));
    selected = bank;
    request = &control;
    __asm__ ("" : : "r"(request), "r"(selected), "r"(channel), "r"(setting));
    control.bank = selected;
    control.id = id;
    control.mask = mask;
    control.item = channel;
    control.value = setting;
    return lg_export10(handle, request);
}

#define APPLY_FIRST(mask, value) \
    lg_control_args(handle, 1, 1, mask, item, value); \
    lg_control_args(handle, 1, 3, mask, item, value); \
    lg_control_args(handle, 1, 4, mask, item, value); \
    lg_control_args(handle, 1, 5, mask, item, value); \
    lg_control_args(handle, 1, 6, mask, item, value); \
    lg_control_args(handle, 1, 7, mask, item, value); \
    lg_control_args(handle, 1, 8, mask, item, value); \
    lg_control_args(handle, 1, 9, mask, item, value)
#define APPLY_SECOND(mask, value) \
    lg_control_args(handle, bank, 1, mask, item, value); \
    lg_control_args(handle, bank, 2, mask, item, value); \
    lg_control_args(handle, bank, 3, mask, item, value); \
    lg_control_args(handle, bank, 4, mask, item, value); \
    lg_control_args(handle, bank, 5, mask, item, value); \
    lg_control_args(handle, bank, 9, mask, item, value)

int lg_apply_controls(Word handle, Word bank, Word item, Word value) {
    if (bank == 1) {
        APPLY_FIRST(1, !value);
        APPLY_FIRST(2, value);
    } else {
        APPLY_SECOND(1, !value);
        APPLY_SECOND(2, value);
    }
    return 0;
}
#undef APPLY_FIRST
#undef APPLY_SECOND

#define STREAM_OPERATION(name, index, start) \
Word name(Word handle, int operation) { \
    Word error = 0x80000004; \
    Device *device = lg_lookup(handle, &error); \
    Bank *bank; \
    if (lg_ready(device) && device->users && device->banks[index].stream[1]) { \
        bank = &device->banks[index]; \
        error = 0; \
        switch (operation) { \
        case 1: \
            if (bank->pipe) { \
                lg_usb_close(bank->pipe); \
                bank->pipe = 0; \
                lg_stop_stream(&bank->state, !index); \
            } \
            break; \
        case 2: \
            if (index) { \
                error = 0x80000004; \
                break; \
            } \
            /* Only the first bank supports starting without a reset. */ \
        case 0: \
            if (!operation) { \
                name(handle, 1); \
                lg_clear_stream(bank->stream); \
            } \
            if ((!index && !operation) || !bank->pipe) \
                bank->pipe = lg_usb_open(device->usb, (Word)bank->endpoint->descriptor); \
            start(bank); \
            break; \
        default: error = 0x80000004; break; \
        } \
    } \
    return error; \
}
STREAM_OPERATION(lg_operation_a, 1, lg_start_second)
STREAM_OPERATION(lg_operation_b, 0, lg_start_first)

/* Not exact (2 words each): retail restores ra before copying the result to v0
   (lw ra; move v0,s0), this compiler emits the copy first. Seven source shapes and 25 flag
   sets were tried on 2026-12-20 without changing that order; lg_alloc shows the same pattern. */
#define LG_LOCKED_EXPORT(name, operation, selector) \
Word name(Word handle) { \
    Word result; \
    lg_wait_sema(lg_mutex); \
    result = operation(handle, selector); \
    lg_signal_sema(lg_mutex); \
    return result; \
}
LG_LOCKED_EXPORT(lg_export11, lg_operation_a, 0)
LG_LOCKED_EXPORT(lg_export12, lg_operation_a, 1)
LG_LOCKED_EXPORT(lg_export13, lg_operation_b, 0)
LG_LOCKED_EXPORT(lg_export14, lg_operation_b, 1)
LG_LOCKED_EXPORT(lg_export15, lg_operation_b, 2)

Word lg_command(Word handle, int selector, Word first, Word second) {
    Word error;
    register Word saved __asm__("$16") = handle, a __asm__("$17"), b __asm__("$18");
    register int target __asm__("$19"), mutex __asm__("$4") = lg_mutex;
    register Device *device __asm__("$4");
    register Bank *bank __asm__("$3");
    register Word code __asm__("$2"), busy __asm__("$6"), event __asm__("$5");
    register Word lookup_handle __asm__("$4");
    __asm__ ("" : "=r"(mutex) : "0"(mutex) : "$19", "$18", "$17");
    __asm__ ("" : "=r"(mutex) : "0"(mutex) : "$31");
    target = selector;
    a = first & 255;
    b = second & 255;
    lg_wait_sema(mutex);
    code = 0x80000000;
    __asm__ ("" : "=r"(code) : "0"(code));
    lookup_handle = saved;
    code |= 4;
    __asm__ ("" : "=r"(code) : "0"(code), "r"(lookup_handle) : "$5");
    error = code;
    device = lg_lookup(lookup_handle, &error);
    busy = 0x80000000;
    if (!device)
        goto done;
    code = 1;
    __asm__ ("" : "=r"(code), "=r"(busy) : "0"(code), "1"(busy) : "$3", "$5");
    bank = &device->banks[0];
    event = 0x10;
    busy |= 8;
    if (target != code)
        bank = &device->banks[1];
    code = bank->busy;
    if (!code)
        goto submit;
    error = busy;
done:
    lg_signal_sema(lg_mutex);
    return error;
submit:
    bank->busy = 1;
    bank->first = a;
    bank->second = b;
    if (target != 1)
        event = 0x20;
    lg_set_event(device->event, event);
    error = 0;
    goto done;
}

#define LG_COMMAND_EXPORT(name, selector) \
Word name(Word device, Word first, Word second) { \
    register Word a __asm__("$5") = first, b __asm__("$7") = second, arg __asm__("$6"); \
    __asm__ ("" : "=r"(a) : "0"(a), "r"(b)); \
    a &= 255; \
    __asm__ ("" : "=r"(b) : "0"(b), "r"(a)); \
    arg = a; \
    __asm__ ("" : "=r"(b) : "0"(b), "r"(arg)); \
    b &= 255; \
    __asm__ volatile ("" : : "r"(arg), "r"(b)); \
    return lg_command(device, selector, arg, b); \
}
LG_COMMAND_EXPORT(lg_command_one, 1)
LG_COMMAND_EXPORT(lg_command_two, 2)
#undef LG_COMMAND_EXPORT

extern Word lg_status;
extern int lg_accumulate_word(Word value, int literal);

extern Word lg_next_handle;
extern void lg_copy_fields(void *, const Endpoint *), lg_summary(void *, const Feature *);

Word lg_export4(int ordinal, unsigned char *output) {
    int i, b, slot;
    Word result = 0;
    Device *device;
    if (ordinal >= 8)
        return 0x80000002;
    lg_wait_sema(lg_mutex);
    if (!ordinal)
        for (i = 0; i < 8; ++i)
            if (lg_slots[i])
                lg_slots[i]->id = ~0u;
    slot = lg_nth_device(ordinal);
    if (slot == -1) {
        result = 0x80000002;
    } else if (!(device = lg_slots[slot])) {
        result = 0x80000006;
    } else {
        for (b = 1; b >= 0; --b) {
            Bank *bank = &device->banks[b];
            unsigned char *dest = output + (b ? 0 : 0x62);
            dest[0] = bank->header[3];
            lg_fill(dest + 2, 0, 96);
            for (i = 0; i < dest[0]; ++i)
                lg_copy_fields(dest + 2 + 6*i, (Endpoint *)bank->items + i);
        }
        for (b = 1; b >= 0; --b) {
            Bank *bank = &device->banks[b];
            unsigned char *dest = output + (b ? 0xc4 : 0x108);
            dest[0] = bank->header[2];
            lg_fill(dest + 4, 0, 64);
            for (i = 0; i < dest[0]; ++i)
                lg_summary(dest + 4 + 8*i, (Feature *)bank->records + i);
        }
        device->id = ordinal;
    }
    lg_signal_sema(lg_mutex);
    return result;
}

Word lg_open_bank(Device *device, Endpoint *entry, Bank *bank, const Format *format, int first) {
    Format actual;
    int size;
    if (bank->endpoint) {
        unsigned char *stream = (unsigned char *)bank->stream;
        if (stream[0x2c]*8 != format->bits || stream[0x2d] != format->channels ||
            bank->stream[15] != format->rate || bank->stream[12] != format->milliseconds)
            return 0x80000004;
        return 0;
    }
    bank->endpoint = entry;
    bank->pipe = lg_usb_open(device->usb, (Word)entry->descriptor);
    if (bank->pipe <= 0)
        return 0x80000004;
    size = (short)(entry->descriptor[4] | entry->descriptor[5] << 8);
    actual = *format;
    actual.channels = entry->channels;
    actual.bits = entry->bits;
    lg_init_stream(&actual, first ? size : 0, bank->stream);
    lg_init_queue(&bank->state, first ? 0 : size);
    bank->state.device = device;
    bank->rate = format->rate;
    bank->header[4] = format->bits;
    bank->header[5] = format->channels;
    if (lg_control(device, 1, 11, entry->setting, bank->header[0], 0, 0, 0))
        return 0x80000004;
    if (entry->flags & 1) {
        bank->header[6] = bank->rate;
        bank->header[7] = bank->rate >> 8;
        bank->header[8] = bank->rate >> 16;
        if (lg_control(device, 0x22, 1, 0x100, entry->descriptor[2], 3, bank->header + 6, 0))
            return 0x80000004;
        lg_control(device, 0xa2, 0x81, 0x100, entry->descriptor[2], 3, bank->header + 6, 0);
    }
    return 0;
}

typedef struct {
    unsigned char flags, padding;
    Format second, first;
} StreamRequest;

Word lg_request(int id, StreamRequest *request, Word *handle, int rpc) {
    int slot;
    Word result = 0x80000004;
    Device *device;
    Endpoint *first = 0, *second = 0;
    *handle = ~0u;
    if (id >= 8)
        return result;
    lg_wait_sema(lg_mutex);
    slot = lg_find_device(id);
    if (slot < 0)
        goto done;
    device = lg_slots[slot];
    if (!device || device->id != (Word)id) {
        result = 0x80000006;
        goto done;
    }
    if (request->flags & 2)
        second = lg_select_endpoint(device, 0, request->second.rate, request->second.channels, request->second.bits);
    if (request->flags & 1)
        first = lg_select_endpoint(device, 1, request->first.rate, request->first.channels, request->first.bits);
    if ((request->flags & 1) ? !first : !second)
        goto done;
    if (second) {
        result = lg_open_bank(device, second, &device->banks[1], &request->second, 0);
        if ((int)result < 0)
            goto done;
    }
    if (first) {
        result = lg_open_bank(device, first, &device->banks[0], &request->first, 1);
        if ((int)result < 0)
            goto done;
    }
    if (++device->users == 1)
        device->handle = lg_next_handle++ << 4 | (slot & 255);
    if (rpc)
        ++device->rpc_users;
    *handle = device->handle;
    if (second)
        lg_start_second(&device->banks[1]);
    result = 0;
done:
    lg_signal_sema(lg_mutex);
    return result;
}

#include "lg_startup.h"

extern int lg_next_slot, lg_query_features(Device *);
extern unsigned short lg_vendor_46d[], lg_vendor_672[], lg_vendor_54c[], lg_vendor_12ba[];
extern unsigned char lg_product_key[];
extern int lg_wait_event(int, Word, int, Word *), lg_exit_delete_thread(void);

void lg_configure_device(Device *device) {
    unsigned short text[128];
    int size, i, slot, valid = 0;
    unsigned char *desc = device->descriptor;
    int vendor = desc[8] | desc[9] << 8;
    if (!desc[14] || lg_control(device, 0, 9, device->header[3], 0, 0, 0, 0))
        goto failed;
    for (i = 1; i <= 2; ++i)
        if (device->header[i] != 255 && lg_control(device, 1, 11, 0, device->header[i], 0, 0, 0))
            goto failed;
    if (lg_control(device, 0x80, 6, 0x300 | desc[14], 0x409, 254, text, &size))
        goto failed;
    if (vendor == 0x46d)
        valid = lg_compare_string(lg_vendor_46d, text, vendor, 8);
    else if (vendor == 0x672)
        valid = lg_compare_string(lg_vendor_672, text, vendor, 6);
    else if (vendor == 0x54c)
        valid = lg_compare_string(lg_vendor_54c, text, vendor, 4);
    else if (vendor == 0x12ba)
        valid = lg_compare_string(lg_vendor_12ba, text, vendor, 9);
    if (lg_control(device, 0x80, 6, 0x300 | desc[15], 0x409, 254, text, &size))
        goto failed;
    if (valid + lg_search_string(lg_product_key, (unsigned char *)text, 4) < 2 || lg_query_features(device))
        goto failed;
    lg_wait_sema(lg_mutex);
    lg_set_event(device->event, 2);
    for (i = 0; i < 8; ++i) {
        slot = (i + lg_next_slot) % 8;
        if (!lg_slots[slot]) {
            lg_next_slot = (slot + 1) % 8;
            device->id = device->handle = ~0u;
            device->slot = slot;
            lg_slots[slot] = device;
            lg_change |= 1;
            lg_signal_sema(lg_mutex);
            lg_notify_devices();
            return;
        }
    }
    lg_signal_sema(lg_mutex);
failed:
    device->slot = ~0u;
}

void lg_process_command(Word handle, int selector) {
    Word error;
    register Word saved __asm__("$16"), arg __asm__("$4") = handle;
    register int selected __asm__("$17"), which __asm__("$5") = selector;
    register Word *out __asm__("$5");
    register Device *device __asm__("$6");
    register Bank *bank __asm__("$3");
    selected = which;
    out = &error;
    __asm__ ("" : "=r"(arg) : "0"(arg), "r"(out), "r"(selected) : "$16");
    __asm__ ("" : "=r"(arg) : "0"(arg) : "$31");
    saved = arg;
    device = lg_lookup(arg, out);
    arg = saved;
    which = selected;
    if (device) {
        __asm__ volatile ("" : : "r"(arg), "r"(which), "r"(device) : "$2");
        bank = &device->banks[0];
        if (selected != 1)
            bank = &device->banks[1];
        bank->busy = 0;
        lg_apply_controls(arg, which, bank->first, bank->second);
    }
}

void lg_worker(Device *device) {
    Word events;
    while (!lg_wait_event(device->event, 0x80000035, 1, &events)) {
        if (events & 1) {
            lg_configure_device(device);
            lg_clear_event(device->event, ~1u);
        }
        if (events & 4) {
            lg_remove_device(device);
            break;
        }
        if (events & 0x10) {
            lg_clear_event(device->event, ~0x10u);
            lg_process_command(device->handle, 1);
        }
        if (events & 0x20) {
            lg_clear_event(device->event, ~0x20u);
            lg_process_command(device->handle, 2);
        }
        if (events & 0x80000000)
            break;
    }
    device->flags = ~0u;
    --lg_workers;
    lg_exit_delete_thread();
}

void lg_start_worker(Device *device) {
    Word thread[5];
    device->flags = ~0u;
    if (!lg_shutdown) {
        thread[0] = 0x02000000;
        thread[1] = 0;
        thread[2] = (Word)lg_worker;
        thread[3] = 2048;
        thread[4] = lg_priority - 1;
        device->flags = lg_create_thread(thread);
        if ((int)device->flags > 0) {
            ++lg_workers;
            lg_start_thread(device->flags, device);
        }
    }
}

#include "lg_usb.h"
