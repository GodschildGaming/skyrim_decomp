// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbd6df0, Functionbd6df0, a_index, unk00, unk10: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objbd6df0
{
public:
    std::uint32_t Functionbd6df0(std::int32_t a_index) const;

    std::uint8_t   unk00[0x10];  // 00
    std::uint32_t* unk10;        // 10
};
