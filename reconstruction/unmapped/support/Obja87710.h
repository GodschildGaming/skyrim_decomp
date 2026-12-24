// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja87710, Functiona87710, unk00, unk08: GUESS(low) STANDIN; the owner class is not identified
// The neighbours at 0xa87700 and 0xa87720 test the same byte against single values.
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obja87710
{
public:
    bool Functiona87710() const;

    std::uint8_t unk00[8];  // 00
    std::uint8_t unk08;     // 08
};
