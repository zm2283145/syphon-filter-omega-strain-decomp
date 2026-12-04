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

## Character shadow projection and packets

Program 28 on VU1 page 3 consumes a position every two qwords starting at TOP+4. It subtracts 32896 from each packed coordinate, transforms XYZ by the four matrix columns and divides the resulting vector by its w. The rigid path writes one projected qword per input vertex.

For a multi-matrix shadow, the first descriptor is at TOP+102 and later descriptors occupy successively lower addresses. Each gives a destination cache address, span length, matrix address and first input vertex. The first span starts at input zero. Its calculation multiplies by the vertex weight **before** perspective division. Remaining cache entries start at (0,0,0,1). Later spans divide **before** multiplying by the weight and add the result to the cache. Four consecutive weights share a qword, with a new qword at each span boundary. [Character shadow model](../tools/vu_programs/character_shadow.py)

The packet starts at TOP+107. Its tag advertises the original index count with EOP set. The loop writes complete groups of four positions, including padding after the last advertised vertex. The low seven index bits select a cached position. XYZ are truncated to four fractional bits. The ordinary path copies index bit 15 into the fourth lane. The guarded path also suppresses a triangle if any of its three vertices has x, y or z at or below 1025, x or y above 3095, or z above 190001. The first two vertices use the positions already live in registers vf26 and vf28 for history.

The [retail checker](../tools/vu_programs/check_character_shadow.py) compares **4,670 cache and packet qwords** over 360 cases. It exercises both rigid entry paths, two- and three-matrix blends, strip tails, and both GIF packet exits. It takes the first two history positions from the live registers at the projection-to-packet boundary. These are instruction-level comparisons on finite inputs.

## VU0 box and triangle tests

The batch entry of VU0 page 0 transforms all eight box corners. Each box can supply a local matrix that the program composes with the shared view matrix. The result contains a classification in x and the negated maximum transformed z in z. A box entirely outside any one clip plane returns 0x80. Otherwise, the class is 4 if any corner crosses the negative-z plane, 2 if another plane is crossed, and 1 if all corners lie inside. In these three cases bit 0x10 is also set when the maximum z reaches the header's threshold. [Visibility model](../tools/vu_programs/visibility.py)

Entry 0x81 first compares two supplied points with the box. When neither early exit applies, it tests whether the transformed corners span zero in x and z and overlap the interval [−1, 1] in y. Entry 0xD8 rejects triangles whose three transformed vertices are strictly beyond the same unit-cube plane. The [retail checker](../tools/vu_programs/check_visibility.py) verifies 480 batch outputs and 768 box and triangle queries, covering all seven batch classification words.

## VU0 character positions and header dispatch

On page 1, input vertex i occupies qword 4+2i and its transformed output occupies qword 5+2i. The single-matrix path uses the first descriptor's vertex count. The weighted path takes successive descriptors from address 102 downwards and packs each span's weights four per qword following the vertex array. The descriptor's z field selects the matrix at qword `96 + trunc(z × float32(4/7))`. Each contribution transforms the biased XYZ by that matrix and multiplies all four result lanes by the vertex weight. Later contributions add to the output in place. [VU0 skinning model](../tools/vu_programs/vu0_skinning.py)

Page 2 has 24 dispatch slots with the same effect. Each loads qword 102 into vf01 in the branch delay slot, then ends. The [instruction checker](../tools/vu_programs/check_vu0_skinning.py) compares 943 page-1 output positions, verifies the interleaved source positions and rigid tail, and checks the exact header returned by all 24 page-2 slots.
