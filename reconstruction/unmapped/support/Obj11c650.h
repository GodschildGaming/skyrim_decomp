// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0xaa8750 (reconstruction/unmapped/support/Objaa8750.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0xaa8750 (reconstruction/unmapped/support/Objaa8750.cpp)
// Obj11c650, Function11c650, unk00, unk38, unk40: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the class that owns the function.
class Obj11c650
{
public:
    void Function11c650();  // compared: 0x11c650

    std::uint8_t unk00[0x38];  // 00
    void* unk38;  // 38
    void* unk40;  // 40
};
static_assert(offsetof(Obj11c650, unk38) == 0x38, "unk38 offset");
static_assert(offsetof(Obj11c650, unk40) == 0x40, "unk40 offset");
