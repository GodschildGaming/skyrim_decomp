// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing; adapted from this author's own unit for 0xff0be0, same change.
// SPDX-License-Identifier: CC0-1.0
// Obj1138270, Function1138270, unk00, unk10, unk18, unk1C, unk20, unk28, kTopBit, a_bits: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

// guess: unk10 to unk20 are the fields that the neighbouring functions from 0x1138200 to 0x1138290 set.
class Obj1138270
{
public:
    void Function1138270(std::uint32_t a_bits);

    // The part of the word that the function keeps.
    static constexpr std::uint32_t kTopBit = 0x80000000;

    std::uint8_t  unk00[0x10];  // 00
    void*         unk10;        // 10
    std::uint32_t unk18;        // 18
    std::uint32_t unk1C;        // 1C
    void*         unk20;        // 20
    std::uint32_t unk28;        // 28
};
static_assert(offsetof(Obj1138270, unk28) == 0x28, "Obj1138270::unk28 offset");
