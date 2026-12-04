"""Character strip emission on VU1 page 2 while control qword 123.z is zero."""

from .fog_shadow import f32


def triangle_flags(a, b, c, q_b, odd, backclip, input_adc=False):
    """Return the output ADC bit and eligibility for the supplemental triangle queue."""
    u = tuple(b[i] - a[i] for i in range(3))
    v = tuple(c[i] - a[i] for i in range(3))
    nx, ny, nz = (u[1] * v[2] - u[2] * v[1], u[2] * v[0] - u[0] * v[2], u[0] * v[1] - u[1] * v[0])
    winding_adc = backclip and (nz < 0 if odd else nz > 0)
    limit = abs(f32(f32(1001.0 * q_b) * nz))
    steep = abs(nx) > limit or abs(ny) > limit
    return bool(input_adc or winding_adc or steep), bool(steep and not (input_adc or winding_adc))


def guarded_triangle_flags(a, b, c, q_b, odd, backclip, input_adc=False):
    """0x576 path with the per-part MAC mask 0 or 0x20 (sign Z)."""
    outside = any(
        x <= 1025 or y <= 1025 or z <= 1025 or x > 3095 or y > 3095 or z > 190001
        for x, y, z, *_ in (a, b, c)
    )
    return triangle_flags(a, b, c, q_b, odd, backclip, input_adc or outside)
