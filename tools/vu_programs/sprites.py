"""Particle draw packets on VU1 page 1, entries 20, 21, 25 and 26."""

from .fog_shadow import f32

# ID 21 rotates the corner selectors once per particle.
_TEXTURE_CORNERS = ((1, 1), (1, 0), (0, 0), (0, 1))


def project(position, columns, scale, offset):
    clip = []
    for axis in range(4):
        v = f32(columns[0][axis] * position[0])
        v = f32(v + columns[1][axis] * position[1])
        v = f32(v + columns[2][axis] * position[2])
        clip.append(f32(v + columns[3][axis]))
    q = f32(1.0 / clip[3])
    centre = [f32(offset[c] + f32(clip[c] * scale[c]) * q) for c in range(3)]
    rejected = any(abs(v) > abs(clip[3]) for v in clip[:3])
    return clip, q, centre, rejected


def ordinary_texture(entry, index, q):
    s, t = (0, 0) if entry == 20 else _TEXTURE_CORNERS[index % 4]
    return [(s * q, t * q, q, 0.0 * q), ((1 - s) * q, (1 - t) * q, q, 0.0 * q)]


def vertices(centre, extent, tex, colour, rejected):
    word = 0xFFFF8000 if rejected else 0x7FFF
    result = []
    for sign, st in zip((-1, 1), tex):
        xyz = tuple(int(f32(centre[c] + sign * extent[c])) for c in range(3))
        result.extend((st, tuple(colour), (*xyz, word)))
    return result


def draw_packet(
    entry,
    points,
    colours,
    columns,
    scale,
    offset,
    viewport,
    texture_scale=None,
    texture_offset=None,
    tags=None,
):
    """Build the qwords overwritten by a nonempty draw, after the common setup.

    Ordinary entries 20/21 and projected-texture entry 25 write at TOP+0x120.
    Dual-pass entry 26 also overwrites the preceding two qwords. Its two input
    tag headers are the four raw 32-bit lanes of the original packet qword 3.
    """
    if entry not in (20, 21, 25, 26) or not points or len(points) != len(colours):
        raise ValueError("expected a supported draw entry and equally sized nonempty inputs")
    if entry in (25, 26) and (texture_scale is None or texture_offset is None):
        raise ValueError("projected UV draws require the scale and offset qwords")
    if entry == 26 and (tags is None or len(tags) != 4):
        raise ValueError("dual-pass draws require both packed tag headers")

    output = [(0, 0, 15, 0)] if entry == 26 else []
    history = 0
    for i, (position, colour) in enumerate(zip(points, colours)):
        clip, q, centre, rejected = project(position, columns, scale, offset)
        viewport_scale = [f32(viewport[c] * scale[c]) for c in range(2)]
        history = ((history << 1) | int(rejected)) & 7
        if entry in (20, 21):
            dx, dy = (f32(f32(k * position[3]) * q) for k in viewport_scale)
            output.extend(
                vertices(centre, (dx, -dy, 0), ordinary_texture(entry, i, q), colour, rejected)
            )
            continue

        radius = position[3]
        extent = [
            f32(f32(f32(texture_scale[c + 2] * viewport_scale[c]) * radius) * q) for c in range(2)
        ]
        extent.append(0)
        uv = [f32(texture_offset[c] + f32(clip[c] * texture_scale[c]) * q) for c in range(2)]
        bias = -1 / 64 if entry == 25 else 1 / 64
        uv_radius = [
            f32(f32(f32(f32(texture_offset[c + 2] * viewport_scale[c]) * radius) * q) + bias)
            for c in range(2)
        ]
        tex = [
            (f32(uv[0] + sign * uv_radius[0]), f32(uv[1] + sign * uv_radius[1]), 1.0, 0.0)
            for sign in (-1, 1)
        ]
        if entry == 26:
            output.append((*tags[:2], 0x412412, 0))
            output.extend(
                vertices(centre, extent, ordinary_texture(20, i, q), colour, bool(history))
            )
            output.append((0x8001 if i == len(points) - 1 else tags[2], tags[3], 0x412412, 0))
        output.extend(vertices(centre, extent, tex, colour, bool(history)))
    return output
