// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja87970, Obja87970::Functiona87970, Obja87970::unk00, Obja87970::unk08: GUESS(low) STANDIN; the owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of an object that packs a number above two low bits.
class Obja87970
{
public:
    std::uint32_t Functiona87970() const;  // compared: 0xa87970

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};
static_assert(offsetof(Obja87970, unk08) == 0x08, "Obja87970::unk08 offset");
