// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0xc90200 (reconstruction/unmapped/support/Objc90200.cpp, same change); the offset from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1118480, unk00, unk06: GUESS(low) STANDIN; the owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Obj1118480
{
public:
    Obj1118480();  // compared: 0x1118480

    std::uint8_t unk00[0x6];  // 00
    std::uint16_t unk06;  // 06
};
static_assert(offsetof(Obj1118480, unk06) == 0x06, "Obj1118480::unk06 offset");
