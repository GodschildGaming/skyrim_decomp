// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj24c430, Obj24c430::Pair, first, second, unk00, unk04, unk0C, unk14: GUESS(low) STANDIN; the original owner is unknown, and that the cleared fields form pairs is a guess
#pragma once

#include <cstddef>
#include <cstdint>

class Obj24c430
{
public:
    struct Pair
    {
        std::uint32_t first;   // 00
        std::uint32_t second;  // 04
    };

    Obj24c430();  // compared: 0x24c430

    std::uint32_t unk00;  // 00
    Pair          unk04;  // 04
    Pair          unk0C;  // 0C
    Pair          unk14;  // 14
};
static_assert(offsetof(Obj24c430, unk04) == 0x04, "unk04 offset");
static_assert(offsetof(Obj24c430, unk14) == 0x14, "unk14 offset");
