// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit for 0x1135fe0 (reconstruction/unmapped/support/Obj1135fe0.cpp); the mask and the result width from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1135f60, Function1135f60, unk00, unk18, kLowBits: GUESS(low) STANDIN; the owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Obj1135f60
{
public:
    static constexpr std::uint32_t kLowBits = 0x7FFF;

    std::uint32_t Function1135f60() const;  // compared: 0x1135f60

    std::uint8_t unk00[0x18];  // 00
    std::uint16_t unk18;        // 18
};
static_assert(offsetof(Obj1135f60, unk18) == 0x18, "Obj1135f60::unk18 offset");
