// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje4dca0, Obje4dca0::Functione4dca0, Obje4dca0::unk174: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Obje4dca0
{
public:
    // Returns the stored number.
    std::uint32_t Functione4dca0() const;

    std::uint8_t unknown00[0x174];  // 00
    std::uint32_t unk174;  // 174
};
static_assert(offsetof(Obje4dca0, unk174) == 0x174, "Obje4dca0::unk174 offset");
