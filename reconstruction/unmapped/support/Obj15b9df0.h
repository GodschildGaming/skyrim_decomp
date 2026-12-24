// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15b9df0, Obj15b9df0::Pair, first, second, unk00, unk08, unk0C, unk14: GUESS(low) STANDIN; the original owner is unknown, and that the cleared fields form pairs is a guess
#pragma once

#include <cstddef>
#include <cstdint>

class Obj15b9df0
{
public:
    struct Pair
    {
        std::uint32_t first;   // 00
        std::uint32_t second;  // 04
    };

    Obj15b9df0();  // compared: 0x15b9df0

    Pair          unk00;  // 00
    std::uint32_t unk08;  // 08
    Pair          unk0C;  // 0C
    Pair          unk14;  // 14
};
static_assert(offsetof(Obj15b9df0, unk0C) == 0x0C, "unk0C offset");
static_assert(offsetof(Obj15b9df0, unk14) == 0x14, "unk14 offset");
