"""VU1 page 1 emitter colour, spline position and downstream draw selection."""

from .fog_shadow import f32


def spline_point(phase_fraction, parameter_x, parameter_y, rows):
    """Evaluate the three uploaded cubic coefficient rows for emitter ID 24."""
    t = f32(f32(parameter_y * parameter_x) + parameter_y * phase_fraction)
    t2 = f32(t * t)
    basis = (f32(t2 * t), t2, t, 1)
    result = []
    for row in rows:
        x, y, z, w = (f32(a * b) for a, b in zip(row, basis))
        result.append(f32(f32(f32(x + y) + z) + w))
    return tuple(result)


def emitter_rgb(entry, first, middle, last, x, y, factor, attenuation, bias):
    """The two blend factors are in the working register after the upper cap at 1."""
    result = []
    for a, b, c, offset in zip(first, middle, last, bias):
        ab = f32(f32(f32(a * x) + b) - b * x)
        abc = f32(f32(f32(ab * y) + c) - c * y)
        scaled = f32(f32(abc * factor) - abc * attenuation)
        result.append(int(scaled if entry == 23 else f32(scaled + offset)))
    return tuple(result)


def draw_program(emitter, special, alternate):
    if special > 0:
        return 25 if emitter == 23 else 26
    return 21 if alternate > 0 else 20


# Within each lane, the first destination receives RGET and the rest RNEXT.
# These are the VU working register numbers; 27 seeds the next particle.
RANDOM_LANES = {
    22: ((30, 29, 28, 27), (29, 28, 30, 27), (28, 30, 29, 27), (30, 29, 28, 27, 26)),
    23: ((30, 29, 28, 27), (29, 28, 30, 27), (29, 28, 30, 27), (30, 29, 28, 27, 26)),
    24: ((27, 29, 28, 30), (29, 28, 27, 30), (28, 27, 29, 30), (27, 29, 28, 30)),
}


def particle_randoms(emitter, seed_vector, mantissa):
    """One particle's four rounds. Returns destination float words and the next R state."""
    from .fog_shadow import bits

    mixed = [bits(f32(f32(x * 5.0) + 1.0)) for x in (*seed_vector[1:], seed_vector[0])]
    words = {}
    for lane, destinations in enumerate(RANDOM_LANES[emitter]):
        mantissa ^= mixed[lane] & 0x7FFFFF
        for i, dest in enumerate(destinations):
            if i:
                feedback = ((mantissa >> 22) ^ (mantissa >> 4)) & 1
                mantissa = ((mantissa << 1) | feedback) & 0x7FFFFF
            words[dest, lane] = 0x3F800000 | mantissa
    return words, mantissa


def emitter_alpha(entry, phase, fade_in, fade_out, cap, jitter, z_offset, opacity):
    rise = min(cap, f32(fade_in * phase))
    fall = f32(f32(fade_out * f32(1.0 - phase)) * rise)
    envelope = min(rise, fall)
    a = f32(f32(envelope * jitter) + envelope)
    a = f32(f32(a * 255) - a * z_offset)
    if entry == 24:
        a = max(0.0, f32(a * f32(opacity * f32(0.0039))))
    return int(a)
