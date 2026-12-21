extern const int lg_predictors[][2];

/* Mono 16-bit keeps its history at output precision. The other paths
   carry six extra fractional bits and duplicate samples for stereo.
   The last pair (i == 26) needs no refill: stay within the 16-byte frame. */
#define DECODE_SAMPLE(bits, width, channels, fractional) do { \
    int delta = (short)(bits); \
    Word predicted = recent * coeff[0] + older * coeff[1]; \
    Word sample; \
    older = recent; \
    recent = shift < 0 ? (Word)delta << -shift : (Word)(delta >> shift); \
    recent += (int)predicted >> 6; \
    sample = (int)recent >> (fractional + (width == 1 ? 8 : 0)); \
    if (width == 1 && channels == 1) \
        *dest = sample; \
    else if (width == 1) \
        *(unsigned short *)dest = (sample & 255) | (sample << 8); \
    else if (channels == 1) \
        *(unsigned short *)dest = sample; \
    else \
        *(Word *)dest = (sample & 0xffff) | (sample << 16); \
    dest += width * channels; \
    if (dest >= end) \
        dest = base; \
} while (0)

#define DECODER(name, width, channels, fractional) \
void name(Word *stream, const unsigned char *source, Word length) { \
    Word frames = length >> 4; \
    while (frames--) { \
        const volatile Word *input = (const volatile Word *)source; \
        Word packed = *input++, offset; \
        unsigned char *base = (unsigned char *)stream[1]; \
        unsigned char *dest = base + stream[5], *end = base + stream[2]; \
        if (((packed >> 8) & 255) == 7) { \
            stream[18] = 0; \
            stream[17] = 0; \
        } else { \
            Word recent = stream[17], older = stream[18]; \
            const int *coeff = lg_predictors[(packed >> 4) & 15]; \
            int shift = (int)(packed & 15) - fractional; \
            int i; \
            packed >>= 16; \
            for (i = 0; i < 28; i += 2) { \
                Word pair = packed & 255; \
                if ((i & 7) == 2 && i != 26) \
                    packed = *input++; \
                else \
                    packed >>= 8; \
                DECODE_SAMPLE((pair & 15) << 12, width, channels, fractional); \
                DECODE_SAMPLE((pair & 0xf0) << 8, width, channels, fractional); \
            } \
            stream[17] = recent; \
            stream[18] = older; \
        } \
        offset = stream[5] + 28 * width * channels; \
        ((volatile Word *)stream)[5] = offset; \
        if (offset >= stream[2]) \
            offset -= stream[2]; \
        ((volatile Word *)stream)[5] = offset; \
        source += 16; \
    } \
}
DECODER(lg_decode_mono16, 2, 1, 0)
DECODER(lg_decode_stereo16, 2, 2, 6)
DECODER(lg_decode_mono8, 1, 1, 6)
DECODER(lg_decode_stereo8, 1, 2, 6)
#undef DECODER
#undef DECODE_SAMPLE

static __inline__ void decode_frames(Word *stream, const unsigned char *source, Word bytes) {
    unsigned char *format = (unsigned char *)stream + 0x2c;
    if (format[1] == 1) {
        if (format[0] == 2)
            lg_decode_mono16(stream, source, bytes);
        else
            lg_decode_mono8(stream, source, bytes);
    } else if (format[0] == 2) {
        lg_decode_stereo16(stream, source, bytes);
    } else {
        lg_decode_stereo8(stream, source, bytes);
    }
}

int lg_write_adpcm(Word *stream, const unsigned char *source, Word bytes) {
    Word decoded = (bytes >> 4) * ((unsigned char *)stream)[0x2e] * 28;
    if (stream[2] - stream[7] < decoded)
        return -1;
    decode_frames(stream, source, bytes & ~15u);
    lg_publish_bytes(stream, decoded);
    return 0;
}

int lg_write_adpcm_partial(Word *stream, const unsigned char *source, Word *length) {
    Word frame = ((unsigned char *)stream)[0x2e] * 28;
    Word decoded = lg_min((*length >> 4) * frame, stream[2] - stream[7]);
    Word bytes;
    decoded -= decoded % frame;
    bytes = decoded / frame * 16;
    if (!bytes) {
        *length = 0;
        return -1;
    }
    decode_frames(stream, source, bytes);
    lg_publish_bytes(stream, decoded);
    *length = bytes;
    return 0;
}
