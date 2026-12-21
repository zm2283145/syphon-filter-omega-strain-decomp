typedef unsigned int Word;
extern Word lg_next_samples(Word *stream);

Word lg_next_bytes(Word *stream) {
    Word samples = lg_next_samples(stream);
    Word bytes = samples * ((unsigned char *)stream)[0x2e];
    /* Keep the stream live through the multiply, with the product still in LO. */
    __asm__ ("" : "=l"(bytes) : "0"(bytes), "r"(stream));
    return bytes;
}
