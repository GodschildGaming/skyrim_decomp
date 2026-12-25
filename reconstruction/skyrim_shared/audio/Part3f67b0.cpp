// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, Fallout 4 PDB names, the public Fallout 3 sibling decompilation and the public New Vegas sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c10000_1_o2.cpp:496
// 0x3f67b0 Part3f67b0::~Part3f67b0
// CI hash: 0x3f67b0 ??1Part3f67b0@@QEAA@XZ
// Adapted bodies: Part3f67b0::~Part3f67b0 and Part3f67b0::Clear follow the list of the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "Part3f67b0.h"

// Lets go of every object in the ring, then frees the sentinel itself.
Part3f67b0::~Part3f67b0()
{
    Clear();
    if (sentinel) {
        FreeNode(sentinel);
        sentinel = nullptr;
    }
}
