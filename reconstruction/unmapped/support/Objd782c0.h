// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd782c0, Objd782c0::Functiond782c0, Objd782c0::unk18: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Objd782c0
{
public:
    // Reports whether flag 5 is set.
    bool Functiond782c0() const;

    std::uint8_t unknown00[0x18];  // 00
    std::uint32_t unk18;  // 18
};
static_assert(offsetof(Objd782c0, unk18) == 0x18, "Objd782c0::unk18 offset");
