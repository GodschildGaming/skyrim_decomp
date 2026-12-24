// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x1135f60 (reconstruction/unmapped/support/Obj1135f60.cpp, same change); the offset from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1135f80, Function1135f80, unk00, unk28, kLowBits: GUESS(low) STANDIN; the owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Obj1135f80
{
public:
    static constexpr std::uint32_t kLowBits = 0x7FFF;

    std::uint32_t Function1135f80() const;  // compared: 0x1135f80

    std::uint8_t unk00[0x28];  // 00
    std::uint16_t unk28;        // 28
};
static_assert(offsetof(Obj1135f80, unk28) == 0x28, "Obj1135f80::unk28 offset");
