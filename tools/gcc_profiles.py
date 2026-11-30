"""Shared flags for scoped EE-GCC reconstruction profiles."""

# KM_GetSoftwareID has no arguments or calls. Reserving every allocatable GPR
# except v0 lets its address high part share the return register. This is a
# reconstruction control; the original source/compiler options are not known.
GCC296_V0_FIXED = tuple(f"-ffixed-{reg}" for reg in (*range(3, 26), 30))

# md5Transform snapshots the full incoming EE register images into typed local
# storage before its explicitly bound scalar state uses these registers. Keep
# the automatic allocator away from them, and leave the return delay slot to
# the assembler under the source's nomove boundary. These are reconstruction
# controls, not a claim about the original compiler options.
GCC296_MD5_FLAGS = tuple(f"-ffixed-{reg}" for reg in range(16, 21)) + ("-fno-delayed-branch",)

# SHA uses six full-register entry snapshots and the same C kernel boundaries.
# Its profile additionally selects modern gas for the compiler-emitted MOVE.
GCC296_SHA_FLAGS = tuple(f"-ffixed-{reg}" for reg in range(16, 22)) + ("-fno-delayed-branch",)

# DMA EndChain/BeginChain retain the retail alignment of all branch targets,
# including fallthrough joins. No source padding or instruction templates.
GCC296_LABELS8_FLAGS = ("-falign-labels=8",)
