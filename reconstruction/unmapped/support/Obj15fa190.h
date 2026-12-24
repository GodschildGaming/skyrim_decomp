// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15fa190, Obj15fa190::Function15fa190, Obj15fa190::unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Obj15fa190
{
public:
    // Reports whether any of the given flags is set.
    bool Function15fa190(std::uint32_t mask) const;

    std::uint8_t unknown00[0x8];  // 00
    std::uint32_t unk08;  // 08
};
static_assert(offsetof(Obj15fa190, unk08) == 0x8, "Obj15fa190::unk08 offset");
