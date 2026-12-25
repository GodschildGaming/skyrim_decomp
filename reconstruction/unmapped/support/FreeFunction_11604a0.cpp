// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11604a0 Function11604a0
// CI hash: 0x11604a0 ?Function11604a0@@YAXPEAURange_1160430@@PEBUBlock_1160430@@PEAU2@HH@Z
// Adapted bodies: none.
#include "FreeFunction_11604a0.h"

namespace
{
    constexpr unsigned kStartMask = 0x7fffffff;  // the top bit is not part of the start
}

// Records a range of one block and copies that block.
void Function11604a0(Range_1160430* a_ranges, const Block_1160430* a_source, Block_1160430* a_dest, int a_slot, int a_start)
{
    const Block_1160430 block = a_source[a_start];
    Range_1160430 range = { static_cast<unsigned>(a_start) & kStartMask, 1 };
    a_ranges[a_slot] = range;
    a_dest[a_start] = block;
}
