// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_9_o2.cpp:1033
// 0x11eba90 BSPathingStreamSimpleBufferWrite::Slot01
// CI hash: 0x11eba90 ?Slot01@BSPathingStreamSimpleBufferWrite@@UEAA_NM@Z
// Adapted bodies: BSPathingStreamSimpleBufferWrite::Slot01 follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSPathingStreamSimpleBufferWrite_11eba90.h"

// Writes a floating-point value and moves on, if it still fits.
bool BSPathingStreamSimpleBufferWrite::Slot01(float a_value)
{
    const bool fits = HasRoom(sizeof(a_value));
    if (fits) {
        *reinterpret_cast<float*>(cursor) = a_value;
        cursor += sizeof(a_value);
    }
    return fits;
}
