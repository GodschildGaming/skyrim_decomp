// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing; adapted from this author's own unit for 0xff0be0, same change.
// SPDX-License-Identifier: CC0-1.0
// Obj1138250, Function1138250, unk00, unk18, kTopBit, a_bits: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Obj1138250
{
public:
    void Function1138250(std::uint32_t a_bits);

    // The part of the word that the function keeps.
    static constexpr std::uint32_t kTopBit = 0x80000000;

    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t unk18;        // 18
};
static_assert(offsetof(Obj1138250, unk18) == 0x18, "Obj1138250::unk18 offset");
