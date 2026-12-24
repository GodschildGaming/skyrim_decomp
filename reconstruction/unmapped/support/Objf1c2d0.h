// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf1c2d0, Functionf1c2d0, a_count, unk00, unk20, unk28: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objf1c2d0
{
public:
    void* Functionf1c2d0(std::uint32_t& a_count) const;

    std::uint8_t  unk00[0x20];  // 00
    std::uint32_t unk20;        // 20
    void*         unk28;        // 28
};
