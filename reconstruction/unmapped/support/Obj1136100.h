// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x1135f60 (reconstruction/unmapped/support/Obj1135f60.cpp, same change); the offset and the mask from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1136100, Function1136100, unk00, unk28, kTopBit: GUESS(low) STANDIN; the owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Obj1136100
{
public:
    static constexpr std::uint32_t kTopBit = 0x8000;

    std::uint32_t Function1136100() const;  // compared: 0x1136100

    std::uint8_t unk00[0x28];  // 00
    std::uint16_t unk28;        // 28
};
static_assert(offsetof(Obj1136100, unk28) == 0x28, "Obj1136100::unk28 offset");
