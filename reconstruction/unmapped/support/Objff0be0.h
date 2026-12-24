// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objff0be0, Functionff0be0, unk00, unk10, kUpperHalf, a_bits: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Objff0be0
{
public:
    void Functionff0be0(std::uint32_t a_bits);

    // The part of the word that the function keeps.
    static constexpr std::uint32_t kUpperHalf = 0xFFFF0000;

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t unk10;        // 10
};
static_assert(offsetof(Objff0be0, unk10) == 0x10, "Objff0be0::unk10 offset");
