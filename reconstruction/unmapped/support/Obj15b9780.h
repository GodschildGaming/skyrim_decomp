// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15b9780, Obj15b9780::Function15b9780, Obj15b9780::unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Obj15b9780
{
public:
    // Reports whether the stored value is set.
    bool Function15b9780() const;

    std::uint8_t unknown00[0x8];  // 00
    std::int64_t unk08;  // 08
};
static_assert(offsetof(Obj15b9780, unk08) == 0x8, "Obj15b9780::unk08 offset");
