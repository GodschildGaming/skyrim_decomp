// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0xed3d40 (reconstruction/unmapped/leaves/Unked3d40_ed3d40.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0xed3d40 (reconstruction/unmapped/leaves/Unked3d40_ed3d40.cpp)
// Obj1138b70, a_first, a_second, unk00, unk04: GUESS(low) STANDIN; the class is not identified
#pragma once

#include <cstdint>

// A pair of words.
class Obj1138b70
{
public:
    Obj1138b70(std::uint32_t a_first, std::uint32_t a_second);  // compared: 0x1138b70

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};
