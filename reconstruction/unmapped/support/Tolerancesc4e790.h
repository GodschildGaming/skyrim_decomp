// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Tolerancesc4e790, unk00, unk10, unk18: GUESS(low) STANDIN; the owner and the meaning of the fields are not known
#pragma once

#include <cstdint>

// Three groups of four settings, one entry each per kind.
struct Tolerancesc4e790
{
    Tolerancesc4e790();  // compared: 0xc4e790

    float        unk00[4];  // 00
    std::int16_t unk10[4];  // 10
    bool         unk18[4];  // 18
};
static_assert(sizeof(Tolerancesc4e790) == 0x1C, "Tolerancesc4e790 size");
