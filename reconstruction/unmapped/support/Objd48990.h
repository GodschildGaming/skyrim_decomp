// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd48990, Objd48990::Functiond48990, Objd48990::unk48: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Objd48990
{
public:
    // Returns the stored number less one.
    std::uint32_t Functiond48990() const;

    std::uint8_t unknown00[0x48];  // 00
    std::uint32_t unk48;  // 48
};
static_assert(offsetof(Objd48990, unk48) == 0x48, "Objd48990::unk48 offset");
