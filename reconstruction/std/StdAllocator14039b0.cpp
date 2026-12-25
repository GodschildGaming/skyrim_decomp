// Source exposure: mixed (sibling source; the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: one more explicit instantiation of the compiler's standard header template, with the types of the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142690000_f_gs.cpp:439
// 0x14039b0 std::vector<PathPart14039b0, StdAllocator14039b0<PathPart14039b0>>::_Reallocate_exactly
// CI hash: 0x14039b0 ?_Reallocate_exactly@?$vector@UPathPart14039b0@@U?$StdAllocator14039b0@UPathPart14039b0@@@@@std@@AEAAX_K@Z
// Adapted bodies: the allocator's members and the copy constructor of the element, in the header.
#include "StdAllocator14039b0.h"

// Moves the parts to a block of the given capacity; the vector calls this when it reserves room.
template void std::vector<PathPart14039b0, StdAllocator14039b0<PathPart14039b0>>::_Reallocate_exactly(std::size_t);
