typedef struct {
    Device *device;
    int first, record, item, slot;
} FeatureIterator;
extern int lg_begin_record(FeatureIterator *), lg_advance_record(FeatureIterator *);
extern int lg_create_event(Word *), lg_usb_set_private(int, Device *);
extern Endpoint lg_descriptors[32];
extern Feature lg_records[2][16];
extern int lg_record_counts[2], lg_endpoint_count, lg_interface_count, lg_interfaces[2][2];
extern int lg_classify(unsigned short), lg_descriptor_bit(const unsigned char *, int, int, int);

int lg_parse_descriptor(int index, int interface_id) {
    unsigned char *src = lg_record_map[index], *dest = lg_descriptor_array + 118*index;
    int kind = src[2], i;
    if (kind < 1 || kind > 8)
        return 1;
    dest[0] = interface_id;
    dest[1] = kind == 1 ? 0 : src[3];
    dest[2] = kind;
    switch (kind) {
    case 1:
        dest[3] = src[7];
        for (i = 0; i < src[7] && i < 2; ++i)
            dest[4+i] = src[8+i];
        break;
    case 2: case 3:
        dest[4] = src[4];
        dest[5] = src[5];
        dest[6] = src[7];
        break;
    case 4: case 5:
        dest[3] = src[4];
        for (i = 0; i < src[4]; ++i)
            dest[4+i] = src[5+i];
        if (kind == 4)
            dest[116] = src[5+i];
        break;
    case 6:
        dest[3] = src[4];
        break;
    case 8:
        dest[4] = src[4];
        dest[5] = src[5];
        /* fall through */
    case 7:
        dest[6] = src[6];
        for (i = 0; i < src[6]; ++i)
            dest[7+i] = src[7+i];
        dest[23] = src[7+i];
    }
    return 0;
}

int lg_add_feature(unsigned short type, unsigned char *node, int first) {
    int id = type ? lg_classify(type) : 1;
    int b = first != 0, i;
    Feature *record = &lg_records[b][lg_record_counts[b]];
    if (!id)
        return 0;
    record->id = id;
    record->count = node[4] + 1;
    record->supported = 0;
    lg_fill(record->masks, 0, 6);
    for (i = 0; i <= node[4]; ++i) {
        record->masks[i] = node[6+2*i] | node[7+2*i] << 8;
        record->supported |= record->masks[i];
    }
    record->disabled = 0;
    record->unit = node[1];
    record->interface_id = node[0];
    ++lg_record_counts[b];
    return 1;
}

typedef struct {
    unsigned char channels, padding;
    unsigned short input, output;
    unsigned char mixer;
} PathState;

int lg_walk_node(int index, PathState *state, int first) {
    unsigned char *node = lg_descriptor_array + 118*index;
    unsigned char *raw = lg_record_map[index];
    int i, j, k, count = 0;
    switch (node[2]) {
    case 1:
        return 0;
    case 2:
        state->channels = node[6];
        state->input = node[4] | node[5] << 8;
        return node[6];
    case 3:
        state->output = node[4] | node[5] << 8;
        return lg_walk_node(lg_descriptor_index(node[6]), state, first);
    case 4:
        for (i = 0; i < node[3]; ++i) {
            PathState input;
            input.channels = 0;
            input.input = 0;
            input.output = state->output;
            input.mixer = 1;
            lg_walk_node(lg_descriptor_index(node[4+i]), &input, first);
            node[20+i] = input.channels;
            node[68+i] = count;
            node[84+2*i] = input.input;
            node[85+2*i] = input.input >> 8;
            for (j = 0; j < input.channels; ++j)
                for (k = 0; k < node[116]; ++k)
                    node[36+j+16*k] = lg_descriptor_bit(raw, count, j, k);
            count += input.channels;
        }
        state->input = 0;
        return state->channels = node[116];
    case 5:
        for (i = 0; i < node[3]; ++i) {
            int width = lg_walk_node(lg_descriptor_index(node[4+i]), state, first);
            if (width > count)
                count = width;
        }
        return count;
    case 6: {
        int master = first ? !state->mixer : state->mixer;
        node[4] = lg_walk_node(lg_descriptor_index(node[3]), state, first);
        for (i = 0; i <= node[4]; ++i) {
            int mask = 0;
            if (raw[5] == 1)
                mask = raw[6+i];
            else if (raw[5] == 2)
                mask = raw[6+2*i] | raw[7+2*i] << 8;
            node[6+2*i] = mask;
            node[7+2*i] = mask >> 8;
        }
        lg_add_feature(master ? 0 : state->input, node, first);
        return node[4];
    }
    case 7: case 8:
        for (i = 0; i < node[6]; ++i)
            lg_walk_node(lg_descriptor_index(node[7+i]), state, first);
        return state->channels = node[23];
    }
    return 0;
}

void lg_walk_terminal(int index, int first) {
    PathState state;
    if (lg_descriptor_array[118*index+2] == 3) {
        state.channels = state.mixer = 0;
        state.input = state.output = 0;
        lg_walk_node(index, &state, first);
    }
}

int lg_read_feature(Device *device, Feature *feature, int mask, int item, int *value) {
    FeatureRequest request;
    int i, index;
    ControlRange *range, *bounds;
    lg_fill(&request, 0, sizeof(request));
    for (i = 0; i < feature->count; ++i) {
        if (!(feature->masks[i] & mask) || (feature->count != 2 && item && item != i))
            continue;
        index = lg_mode_index(mask);
        range = &feature->ranges[i][index];
        if (mask == 1) {
            *value = range->current;
            return 0;
        }
        if (mask == 2 || mask == 3 || mask == 5) {
            bounds = &feature->ranges[item][index];
            *value = lg_scale(range->current - range->minimum, 100, bounds->maximum - bounds->minimum + 1);
            return 0;
        }
    }
    return -1;
}

int lg_query_features(Device *device) {
    FeatureIterator it;
    FeatureRequest request;
    it.device = device;
    if (lg_begin_record(&it) == -1)
        return 0;
    for (;;) {
        Bank *bank = &device->banks[it.first ? 0 : 1];
        Feature *feature = (Feature *)bank->records + it.record;
        int mask = 1 << (it.slot == 3 ? 4 : it.slot);
        if (feature->masks[it.item] & mask) {
            ControlRange *range = &feature->ranges[it.item][it.slot];
            int n, actual = 0;
            range->valid = -1;
            lg_build_feature(feature, mask, 0, it.item, &request);
            for (n = 0; n < (it.slot ? 3 : 1); ++n) {
                short *dest = n == 0 ? &range->current : n == 1 ? &range->minimum : &range->maximum;
                if (lg_control(device, 0xa1, 0x81+n, request.selector, request.index, request.size, dest, &actual))
                    range->valid = 0;
                else if (actual == 1)
                    *dest = *(signed char *)dest;
            }
            if (range->valid == -1)
                range->valid = 1;
            /* A supported last slot falls through to the next bank even
               when its count is zero. Never read a missing record buffer. */
            if (lg_advance_record(&it) == -1 && (bank == &device->banks[1] || !device->banks[1].records))
                break;
        } else if (lg_advance_record(&it) == -1) {
            break;
        }
    }
    return 0;
}

static __inline__ Word rate24(const unsigned char *p) {
    return p[0] | p[1] << 8 | p[2] << 16;
}

unsigned char *lg_parse_stream(int usb, unsigned char *desc, unsigned char *interface, Device *device) {
    Endpoint *entry = &lg_descriptors[lg_endpoint_count];
    int valid = 0, i;
    desc = lg_usb_descriptor(usb, desc, 0);
    entry->setting = interface[3];
    while (desc && (desc[1] == 0x24 || desc[1] == 0x25 || desc[1] == 5)) {
        if (desc[1] == 5) {
            if ((desc[3] & 1) && !entry->descriptor)
                entry->descriptor = desc;
        } else if (desc[1] == 0x25) {
            entry->flags = desc[3];
        } else if (desc[2] != 2) {
            return desc;
        } else if (desc[3] == 1) {
            Word low = 0x1000000, high = 0;
            if (desc[7]) {
                for (i = 0; i < desc[7]; ++i) {
                    Word rate = rate24(desc + 8 + 3*i);
                    if (rate < low)
                        low = rate;
                    if (rate > high)
                        high = rate;
                }
            } else {
                low = rate24(desc + 8);
                high = rate24(desc + 11);
            }
            if (((desc[6] == 8 && desc[5] == 1) || (desc[6] == 16 && desc[5] == 2)) &&
                (desc[4] == 1 || desc[4] == 2)) {
                valid = 1;
                entry->bits = desc[6];
                entry->channels = desc[4];
                entry->minimum = low;
                entry->maximum = high;
            }
        }
        desc = lg_usb_descriptor(usb, desc, 0);
    }
    if (valid && (interface[2] == device->header[1] || interface[2] == device->header[2])) {
        Bank *bank = &device->banks[entry->descriptor[2] >> 7];
        bank->header[0] = interface[2];
        if (lg_interface_count) {
            for (i = 0; i < 2; ++i)
                if (lg_interfaces[i][0] == interface[2]) {
                    --lg_interface_count;
                    bank->header[1] = lg_interfaces[i][1];
                    break;
                }
        }
        ++lg_endpoint_count;
    }
    return desc;
}

int lg_collect_banks(Device *device) {
    int counts[2];
    int i, b, terminals[2];
    counts[0] = counts[1] = 0;
    for (i = 0; i < lg_endpoint_count; ++i)
        ++counts[lg_descriptors[i].descriptor[2] >> 7];
    for (b = 1; b >= 0; --b) {
        Bank *bank = &device->banks[b];
        int n = 0;
        bank->header[3] = counts[b];
        bank->items = counts[b] ? lg_alloc(16 * counts[b]) : 0;
        for (i = 0; i < lg_endpoint_count; ++i)
            if ((lg_descriptors[i].descriptor[2] >> 7) == b)
                ((Endpoint *)bank->items)[n++] = lg_descriptors[i];
    }
    lg_descriptor_array = lg_alloc(118 * lg_descriptor_count);
    lg_fill(lg_descriptor_array, 0, 118 * lg_descriptor_count);
    for (i = 0; i < lg_descriptor_count; ++i)
        lg_parse_descriptor(i, device->header[0]);
    lg_find_terminals(&terminals[1], &terminals[0]);
    for (b = 1; b >= 0; --b) {
        Bank *bank = &device->banks[1-b];
        if (terminals[b] == -1)
            continue;
        lg_walk_terminal(terminals[b], b);
        if (lg_record_counts[b] > 0) {
            bank->header[2] = lg_record_counts[b];
            bank->records = lg_alloc(sizeof(Feature)*bank->header[2]);
            for (i = 0; i < bank->header[2]; ++i) {
                Feature *record = (Feature *)bank->records + i;
                *record = lg_records[b][i];
                lg_fill(record->ranges, 0, sizeof(record->ranges));
            }
        }
    }
    lg_free(lg_descriptor_array);
    return terminals[0] == -1 && terminals[1] == -1 ? -1 : 0;
}

int lg_connect(int usb) {
    Device *device = lg_alloc(sizeof(Device));
    unsigned char *config, *desc, *interface;
    lg_fill(device, 0, sizeof(Device));
    device->header[0] = device->header[1] = device->header[2] = 255;
    device->banks[0].header[0] = device->banks[1].header[0] = 255;
    device->slot = ~0u;
    lg_descriptor_count = 0;
    lg_fill(lg_record_map, 0, 128);
    lg_fill(lg_records, 0, sizeof(lg_records));
    lg_record_counts[0] = lg_record_counts[1] = 0;
    lg_fill(lg_descriptors, 0, sizeof(lg_descriptors));
    lg_endpoint_count = 0;
    lg_fill(lg_interfaces, 0, sizeof(lg_interfaces));
    lg_interface_count = 0;
    device->descriptor = lg_usb_descriptor(usb, 0, 1);
    config = lg_usb_descriptor(usb, 0, 2);
    if (!config)
        return -1;
    desc = lg_usb_descriptor(usb, config, 0);
    while (desc) {
        interface = desc;
        desc = lg_usb_descriptor(usb, interface, 0);
        if (interface[1] != 4 || interface[0] < 9)
            continue;
        if (interface[5] != 1) {
            while (desc && desc[1] != 4) {
                if (desc[1] == 5 && (desc[3] & 3) == 3 && (desc[2] & 128) && device->interrupt_count < 2) {
                    Word *poll = device->interrupt[device->interrupt_count++];
                    poll[0] = (Word)desc;
                    poll[2] = usb;
                }
                desc = lg_usb_descriptor(usb, desc, 0);
            }
        } else if (interface[6] == 1 && device->header[0] == 255) {
            device->header[0] = interface[2];
            while (desc && desc[1] == 0x24) {
                lg_add_descriptor(desc, device->header);
                desc = lg_usb_descriptor(usb, desc, 0);
            }
        } else if (interface[6] == 2) {
            if (interface[4]) {
                while (desc && desc[1] == 0x24)
                    desc = lg_parse_stream(usb, desc, interface, device);
            } else if (lg_interface_count < 2) {
                lg_interfaces[lg_interface_count][0] = interface[2];
                lg_interfaces[lg_interface_count++][1] = interface[3];
            }
        }
    }
    if (lg_collect_banks(device) == -1 || lg_check != lg_signature)
        device->header[0] = 255;
    if (device->header[0] == 255 || (device->header[1] == 255 && device->header[2] == 255)) {
        lg_free_device(device);
        return -1;
    }
    {
        Word event[3];
        device->usb = usb;
        device->control = lg_usb_open(usb, 0);
        event[0] = 2;
        event[1] = 0;
        event[2] = 1;
        device->event = lg_create_event(event);
        lg_usb_set_private(usb, device);
        device->header[3] = config[5];
        lg_start_worker(device);
    }
    return 0;
}
