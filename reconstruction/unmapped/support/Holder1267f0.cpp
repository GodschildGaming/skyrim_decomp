// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and Fallout 4 PDB names through the included headers).
// Code origin: written from the pinned image listing; the release of the block member follows the cited sibling body.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_c_f4.cpp:22
// 0x1267f0 Holder1267f0::~Holder1267f0
// CI hash: 0x1267f0 ??1Holder1267f0@@QEAA@XZ
// Adapted bodies: HeapBlock1267f0::Free follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "Holder1267f0.h"

// Frees the second block; the shared entry and the first block are released as members.
Holder1267f0::~Holder1267f0()
{
    FreeBlock1267f0(block18);
}
