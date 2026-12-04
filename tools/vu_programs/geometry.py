"""Matrix transforms shared by VU rendering programs."""

from .fog_shadow import f32


def transform_point(position, columns):
    clip = []
    for axis in range(4):
        v = f32(columns[0][axis] * position[0])
        v = f32(v + columns[1][axis] * position[1])
        v = f32(v + columns[2][axis] * position[2])
        clip.append(f32(v + columns[3][axis]))
    return clip
