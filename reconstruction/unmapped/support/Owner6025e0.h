// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the unit of its twin 0x110c3a0 (unmapped/support/Obj110c3a0); types, offsets and constants from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Owner6025e0, unk00, unk04, unk08: GUESS(low) STANDIN; the owner is not identified, and the split into two integers and a float is that of the constructor at 0x602600
#pragma once

#include <cstdint>

class Owner6025e0
{
public:
    Owner6025e0();  // compared: 0x6025e0

    std::int32_t unk00;  // 00
    std::int32_t unk04;  // 04
    float        unk08;  // 08
};
