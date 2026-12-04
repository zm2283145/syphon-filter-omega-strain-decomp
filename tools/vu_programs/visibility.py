"""VU0 page 0 batch visibility tests consumed by cBBoxMan."""

from itertools import product

from .fog_shadow import f32
from .geometry import transform_point


def box_visibility(lower, upper, view, depth_threshold, local=None):
    """Return the classification word and the negated maximum transformed z."""
    if local is not None:
        composed = []
        for col in local:
            result = []
            for k in range(4):
                v = f32(view[0][k] * col[0])
                for j in range(1, 4):
                    v = f32(v + view[j][k] * col[j])
                result.append(v)
            composed.append(result)
        view = composed
    corners = []
    for sides in product((0, 1), repeat=3):
        position = [(lower, upper)[s][i] for i, s in enumerate(sides)]
        if any(sides):
            corners.append(transform_point(position, view))
        else:
            # The first corner accumulates translation, Y, Z, X in that order.
            v = list(view[3])
            for i in (1, 2, 0):
                v = [f32(a + position[i] * b) for a, b in zip(v, view[i])]
            corners.append(v)
    masks = []
    for x, y, z, w in corners:
        mask = 0
        for i, value in enumerate((x, y, z)):
            mask |= (int(value > abs(w)) | (int(value < -abs(w)) << 1)) << (2 * i)
        masks.append(mask)
    max_z = max(v[2] for v in corners)
    common = 0x3F
    for mask in masks:
        common &= mask
    if common:
        return 0x80, -max_z
    if any(mask & 0x20 for mask in masks):
        result = 4
    elif any(masks):
        result = 2
    else:
        result = 1
    if max_z >= depth_threshold:
        result |= 0x10
    return result, -max_z


def box_test(lower, upper, endpoints, matrix):
    """VU0 entry 0x81, testing the two supplied points and then the transformed box."""
    for k in range(3):
        if all(p[k] < lower[k] for p in endpoints) or all(p[k] > upper[k] for p in endpoints):
            return False
    if all(lower[k] <= p[k] <= upper[k] for p in endpoints for k in range(3)):
        return True
    corners = [transform_point(p, matrix) for p in product(*zip(lower[:3], upper[:3]))]
    for k in (0, 2):
        if all(v[k] < 0 for v in corners) or all(v[k] >= 0 for v in corners):
            return False
    return not (all(v[1] > 1 for v in corners) or all(v[1] < -1 for v in corners))


def triangle_test(vertices, matrix):
    """VU0 entry 0xD8 accepts unless all three vertices exceed the same unit-cube plane."""
    points = [transform_point(v, matrix) for v in vertices]
    return all(min(lane) <= 1 and max(lane) >= -1 for lane in zip(*[p[:3] for p in points]))
