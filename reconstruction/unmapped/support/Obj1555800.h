// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1555800, Function1555800, unk00, unk18, unk1C, unk1D: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj1555800
{
public:
    void Function1555800();

    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t unk18;        // 18
    std::uint8_t  unk1C;        // 1C
    std::uint8_t  unk1D;        // 1D
};
