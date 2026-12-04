"""Semantic reconstruction of VU1 page 0 passes 6, 17 and 18.

Inputs to the fog routines are the EE-uploaded coefficients and the VU's Q
for this vertex. For normal finite inputs this records operations in VU order.
It does not emulate exceptional floats or DIV latency.
"""

from struct import pack, unpack


def f32(value):
    return unpack("<f", pack("<f", value))[0]


def bits(value):
    return unpack("<I", pack("<f", value))[0]


def fog6_xyz_w(coeff, screen_offset_w, q, clipped=False):
    """Complete w word written by the ordinary or per-vertex ADC loop."""
    base = f32(f32(screen_offset_w + coeff[0]) + 1)
    fog = f32(base + coeff[3] * q)
    word = bits(min(8388608 + 4080, max(8388608, fog)))
    return ((word & 0xFF0) | 0x8000) if clipped else word


def fog18_rgba(coeff, screen_offset_w, q, src, fog_colour):
    """Return the four packed float bit patterns written to the RGBAQ qword."""
    base = f32(f32(screen_offset_w + coeff[1]) + 1)
    amount = min(1, max(0, f32(base + coeff[2] * q)))
    difference = [f32(fog_colour[k] - src[k]) for k in range(3)]
    difference.append(f32(src[3] - fog_colour[3]))
    return tuple(bits(f32(8388608 + f32(s + d * amount))) for s, d in zip(src, difference))


def projected_shadow_passes(batch_flags, record_types):
    """Indices of seven-qword records whose per-vertex path is entered."""
    if not batch_flags & 0x30:
        return []
    passes = []
    for i, kind in enumerate(record_types):
        if kind == 1 and not batch_flags & 0x10:
            continue
        if kind == 2 and not batch_flags & 0x20:
            continue
        passes.append(i)
    return passes


def shadow_vertex(clip, scale, offset, shadow_q, base_q, record_type):
    """Projected texture triple and four integer colour words for program 17."""
    screen = [f32(offset[i] + f32(clip[i] * scale[i]) * shadow_q) for i in range(3)]
    projective_w = f32(base_q * clip[3])
    stq = tuple(f32(v * projective_w) for v in (screen[0], screen[1], 1))
    colour = (128, 128, 128, int(offset[2])) if record_type in (2, 3) else (int(screen[2]),) * 4
    return stq, colour


def shadow_adc(previous, outside, normal_sign_bit):
    """Update the XYZ w word between shadow passes, preserving existing strip breaks."""
    if outside or not normal_sign_bit:
        if previous & 0x8000:
            return previous
        return (previous & 0xFF0) | 0x8002
    if previous & 15 == 2:
        return previous & 0xFF0
    return previous


def thermal_stq(normal_x, normal_y, q):
    """Program 29 looks up a texture using two transformed normal components."""
    return (f32(f32(0.5 * normal_x + 0.5) * q), f32(f32(0.5 * normal_y + 0.5) * q), f32(q))
