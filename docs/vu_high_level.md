# Higher-level VU programs

Run the semantic checks from the repository root with your hash-verified US executable at `orig/SCUS_972.64`.

```sh
python -m tools.vu_programs.verify
```

The verifier reads the VIF uploads from that executable and decodes their paired instructions. The [particle models](../tools/vu_programs/particles.py) cover spray, shatter and spline emitter colour, random-state feedback, cubic spline positions and the choice of draw program. The [character strip models](../tools/vu_programs/strip.py) recover winding, ADC and supplemental-triangle selection. The [fog and shadow models](../tools/vu_programs/fog_shadow.py) cover the two fog passes, projected-shadow records and thermal texture coordinates.

## Particle draw packets

VU1 page 1 entries 20, 21, 25 and 26 consume two consecutive arrays. The first contains one four-lane position and radius per particle. The second supplies one RGBA qword per particle. Each draw computes homogeneous coordinates from the four matrix columns in VU memory 5 through 8, takes the reciprocal of w, and applies the screen scale and offset from qwords 9 and 10. Both corners of a sprite use the same projected depth and integer colour.

| Entry | Texture coordinates | Clip decision | Output for each particle |
| --- | --- | --- | --- |
| 20 | Opposite corners (0,0) and (1,1), multiplied by Q | Current centre | Two vertices |
| 21 | First corner cycles through (1,1), (1,0), (0,0), (0,1). The second is its opposite. Both use Q | Current centre | Two vertices |
| 25 | Projected texture coordinates, with −1/64 added to each UV half-extent | Current centre and previous two centres | Two vertices |
| 26 | Ordinary texture corners followed by projected coordinates, with +1/64 added to the UV half-extent | Current centre and previous two centres | Two tagged draws of two vertices each |

Each vertex occupies three qwords in texture, RGBA, position order. Entries 20 and 21 derive the screen half-extents from the viewport dimensions, screen scale, particle radius and Q. They negate the y half-extent before writing the opposite corners. Their packed texture coordinates are (sQ, tQ, Q, 0).

For the projected draw, let **A** and **B** be qwords 44 and 45. Its UV centre is `B.xy + (clip.xy * A.xy) * Q`. Position and texture half-extents share a factor `viewport.xy * screenScale.xy * radius * Q`. The position half-extent multiplies this by `A.zw`. The texture half-extent multiplies it by `B.zw` and adds the entry's signed 1/64 bias. The projected texture qwords carry z=1 and w=0. Entry 26 writes 14 qwords per particle and sets the final second tag's low word to `0x8001`.

CLIP tests the particle centre before either corner is expanded. An exact plane boundary is inside. The common setup clears clip history. Entries 25 and 26 read 18 clip bits, covering the current centre and up to two previous particles. When the mask is nonzero both corners receive the sign-extended ADC word `0xffff8000`. A clear mask produces `0x00007fff`.

The [packet checker](../tools/vu_programs/check_sprites.py) executes each draw loop from the return of the common setup through its last packet write, including the paired integer operations and branch delay slots. It compares **6,771 qwords** with the [high-level packet builder](../tools/vu_programs/sprites.py), including tag words, colour, ADC and the sign of floating-point zero. Inputs cover single- and multi-particle batches, positive and negative clip w, texture rotation, and values on both sides of all six clip planes. These checks use finite inputs and model ordinary arithmetic with single-precision rounding. Full-frame rendering and exceptional VU floating-point behavior remain open.
