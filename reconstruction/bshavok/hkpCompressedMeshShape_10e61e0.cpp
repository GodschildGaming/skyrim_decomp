// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10e61e0 hkpCompressedMeshShape::Function10e61e0
// Adapted bodies: none.
#include "hkpCompressedMeshShape_10e61e0.h"

// Sets how many bits of a key hold the index, gives the wider index one bit more, and derives a mask of low bits for each of the two.
void hkpCompressedMeshShape::Function10e61e0(std::int32_t a_bits)
{
    // NOTE: original compares the new value with the width of the wider index, not with the width it is about to set.
    if (a_bits != bitsPerWIndex) {
        bitsPerIndex = a_bits;
        bitsPerWIndex = a_bits + 1;
        wIndexMask = (1 << bitsPerWIndex) - 1;
        indexMask = (1 << bitsPerIndex) - 1;
    }
}
