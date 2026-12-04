"""VU0 page 1 writes rigid or weighted character positions into interleaved records."""

from .fog_shadow import f32
from .geometry import transform_packed_position


def bone_address(encoded):
    """Convert the descriptor's integer z field to an absolute VU qword address."""
    return 96 + int(f32(f32(encoded) * f32(4 / 7)))


def skin_positions(packed, matrices, spans, rigid_count=None):
    """Each span gives its first vertex, encoded matrix offset and successive weights.

    A single descriptor uses its own vertex count and ignores the weight stream.
    """
    if len(spans) == 1:
        matrix = matrices[bone_address(spans[0][1])]
        count = len(packed) if rigid_count is None else rigid_count
        return [tuple(transform_packed_position(v, matrix)) for v in packed[:count]]
    zero = tuple(v * 0.0 for v in matrices[bone_address(spans[0][1])][3])
    result = [zero] * len(packed)
    for i, (start, encoded, weights) in enumerate(spans):
        if i == 0 and start:
            raise ValueError("the first span starts at vertex zero")
        matrix = matrices[bone_address(encoded)]
        for j, weight in enumerate(weights, start):
            v = tuple(f32(k * weight) for k in transform_packed_position(packed[j], matrix))
            result[j] = v if i == 0 else tuple(f32(a + b) for a, b in zip(v, result[j]))
    return result
