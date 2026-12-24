// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj106b860, Function106b860, unk00, unk18: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj106b860
{
public:
    void Function106b860();

    std::uint8_t  unk00[0x18];  // 00
    std::uint16_t unk18;        // 18
};
