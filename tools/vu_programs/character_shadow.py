"""Character shadow positions and indexed GIF output on VU1 page 3 (program 28)."""

from .fog_shadow import f32
from .geometry import transform_point


def _shadow_clip(packed, columns):
    local = [f32(v - 32896.0) for v in packed[:3]]
    return transform_point(local, columns)


def rigid_position(packed, columns):
    """Decode one biased VIF position and project it with the active bone matrix."""
    clip = _shadow_clip(packed, columns)
    q = f32(1.0 / clip[3])
    return tuple(f32(v * q) for v in clip)


def blended_positions(packed, groups):
    """Blend vertex spans in descriptor order.

    Each group contains the first input index, first output index, matrix and
    one weight per vertex. The first group starts at zero in both arrays.
    """
    result = [(0.0, 0.0, 0.0, 1.0)] * len(packed)
    for i, (src, dst, columns, weights) in enumerate(groups):
        if not i and (src or dst):
            raise ValueError("the first shadow span starts at zero")
        for j, weight in enumerate(weights):
            clip = _shadow_clip(packed[src + j], columns)
            q = f32(1.0 / clip[3])
            if i == 0:
                result[j] = tuple(f32(f32(v * weight) * q) for v in clip)
            else:
                prev = result[dst + j]
                result[dst + j] = tuple(f32(a + f32(v * q) * weight) for a, v in zip(prev, clip))
    return result


def guarded_word(triangle, index):
    """Reconstruct the actual 16-bit fourth lane, including its unused low bits."""
    low_ok = all(min(v[:3]) > 1025 for v in triangle)
    xy_high = any(max(v[:2]) > 3095 for v in triangle)
    z_high = any(v[2] > 190001 for v in triangle)
    return (
        (index & 0x8000)
        | (0 if low_ok else 0xFFFF)
        | (0x8000 if xy_high else 0x7FFF)
        | (0x8000 if z_high else 0x7FFF)
    )


def shadow_packet(positions, indices, count, tag, history=None):
    """Return all written qwords. The tag advertises count even for a padded last group.

    positions is keyed by absolute VU qword address. For the guarded path,
    history supplies the two live positions preceding this strip.
    """
    padded = (count + 3) // 4 * 4
    if count < 1 or len(indices) < padded:
        raise ValueError("expected a positive index count and complete four-index groups")
    if history is not None and len(history) != 2:
        raise ValueError("the guarded strip needs two preceding positions")
    output = [(count | 0x8000, *tag[1:])]
    for index in indices[:padded]:
        v = positions[index & 0x7F]
        word = index & 0x8000
        if history is not None:
            word = guarded_word((*history, v), index)
            history = (history[1], v)
        xyz = tuple(max(-(1 << 31), min((1 << 31) - 1, int(x * 16))) for x in v[:3])
        output.append((*xyz, word))
    return output
