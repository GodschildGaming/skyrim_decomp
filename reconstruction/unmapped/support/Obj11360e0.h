// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x1135f60 (reconstruction/unmapped/support/Obj1135f60.cpp, same change); the mask from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11360e0, Function11360e0, unk00, unk18, kTopBit: GUESS(low) STANDIN; the owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Obj11360e0
{
public:
    static constexpr std::uint32_t kTopBit = 0x8000;

    std::uint32_t Function11360e0() const;  // compared: 0x11360e0

    std::uint8_t unk00[0x18];  // 00
    std::uint16_t unk18;        // 18
};
static_assert(offsetof(Obj11360e0, unk18) == 0x18, "Obj11360e0::unk18 offset");
