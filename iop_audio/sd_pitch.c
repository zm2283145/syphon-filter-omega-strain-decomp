typedef unsigned short Half;
#ifdef _MSC_VER
#define TABLES const Half *semitones, const Half *fractions,
#else
#define API
#define TABLES
extern Half semitones[12], fractions[128];
#endif

#ifndef PITCH_NOTE
API Half sd_note_to_pitch(TABLES Half center, Half tuning, Half note, short fine) {
    int offset = fine + tuning;
    int quotient = offset / 128;
    int carry;
    short distance = (short)(note + quotient - center);
    short octave, key;
    unsigned pitch;
    carry = quotient;
    offset -= carry * 128;
    octave = distance / 12 - 2;
    key = distance % 12;
    if (key < 0 || (key == 0 && offset < 0)) {
        key += 12;
        octave--;
    }
    if (offset < 0) {
        key--;
        key = (short)(key + carry);
        offset += (carry + 1) * 128;
    }
    pitch = (int)((unsigned)semitones[key] * fractions[offset]) >> 16;
    if (octave < 0) {
        pitch += 1 << (-octave - 1);
        pitch >>= -octave;
    }
    return (Half)pitch;
}

#endif
#if defined(PITCH_NOTE) || defined(_MSC_VER)
API Half sd_pitch_to_note(TABLES Half center, Half tuning, Half pitch) {
    Half key, fine;
    int i, octave;
    octave = 0;
    fine = key = 0;
    if (pitch > 0x3fff)
        pitch = 0x3fff;
    for (i = 0; i < 14; i++)
        if ((pitch >> i) & 1)
            octave = i;
    pitch <<= 15 - octave;
    for (i = 11; i >= 0; i--)
        if (pitch >= semitones[i]) {
            key = (Half)i;
            break;
        }
    pitch = (Half)(((unsigned)pitch << 15) / semitones[key]);
    for (i = 127; i >= 0; i--)
        if (pitch >= fractions[i]) {
            fine = (Half)i;
            break;
        }
    fine++;
    fine += tuning;
    key = (Half)(key + (center + (octave - 12) * 12));
    key += fine >> 7;
    return (Half)((((fine % 128) & ~1) + ((unsigned)key << 8)) & 0xfffe);
}
#endif
#undef TABLES
