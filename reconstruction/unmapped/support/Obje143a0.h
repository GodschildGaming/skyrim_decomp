// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje143a0, Obje143a0::Functione143a0, Obje143a0::unk30: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Obje143a0
{
public:
    // Reports whether flag 4 is set.
    bool Functione143a0() const;

    std::uint8_t unknown00[0x30];  // 00
    std::uint32_t unk30;  // 30
};
static_assert(offsetof(Obje143a0, unk30) == 0x30, "Obje143a0::unk30 offset");
