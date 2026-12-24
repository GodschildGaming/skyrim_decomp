// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x1599450 (reconstruction/unmapped/leaves/Unk1599450_1599450.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x1599450 (reconstruction/unmapped/leaves/Unk1599450_1599450.cpp)
// Obj1594390, Function1594390, unk00000, unk90111: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the class that owns the function.
class Obj1594390
{
public:
    std::uint8_t Function1594390() const;  // compared: 0x1594390

    std::uint8_t unk00000[0x90111];  // 00000
    std::uint8_t unk90111;           // 90111
};
static_assert(offsetof(Obj1594390, unk90111) == 0x90111, "unk90111 offset");
