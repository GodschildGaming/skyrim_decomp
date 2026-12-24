// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x1385d50 (reconstruction/unmapped/leaves/Unk1385d50_1385d50.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x1385d50 (reconstruction/unmapped/leaves/Unk1385d50_1385d50.cpp)
// Obj15d0e80, Function15d0e80, a_other, unk00, unk50: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the class that owns the function.
class Obj15d0e80
{
public:
    bool Function15d0e80(const Obj15d0e80& a_other) const;  // compared: 0x15d0e80

    std::uint8_t unk00[0x50];  // 00
    std::uint32_t unk50;       // 50
};
static_assert(offsetof(Obj15d0e80, unk50) == 0x50, "unk50 offset");
