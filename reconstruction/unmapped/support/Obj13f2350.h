// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13f2350, unk00, unk08, unk10: GUESS(low) STANDIN; the owner is unknown, and that the two wide fields are 8-byte numbers is a guess
#pragma once

#include <cstddef>
#include <cstdint>

class Obj13f2350
{
public:
    Obj13f2350();  // compared: 0x13f2350

    std::uint64_t unk00;  // 00 (the constructor leaves it unset)
    std::uint64_t unk08;  // 08
    bool          unk10;  // 10
};
static_assert(offsetof(Obj13f2350, unk08) == 0x08, "unk08 offset");
static_assert(offsetof(Obj13f2350, unk10) == 0x10, "unk10 offset");
