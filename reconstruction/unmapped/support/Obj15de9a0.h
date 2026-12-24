// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0xaa8750 (reconstruction/unmapped/support/Objaa8750.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0xaa8750 (reconstruction/unmapped/support/Objaa8750.cpp)
// Obj15de9a0, Function15de9a0, unk00, unkB8, unkC0, unkC8: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the class that owns the function.
class Obj15de9a0
{
public:
    void Function15de9a0();  // compared: 0x15de9a0

    std::uint8_t unk00[0xB8];  // 00
    void* unkB8;  // B8
    std::uint8_t unkC0[0x8];  // C0
    void* unkC8;  // C8
};
static_assert(offsetof(Obj15de9a0, unkB8) == 0xB8, "unkB8 offset");
static_assert(offsetof(Obj15de9a0, unkC8) == 0xC8, "unkC8 offset");
