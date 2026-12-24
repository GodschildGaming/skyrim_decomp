// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionaa2b90, Owneraa2b90, Partaa2b90, g_owner325a808, unk00, unk28: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstdint>

struct Partaa2b90
{
    std::uint8_t unk00;  // 00
};

// A partial view of the object behind the global.
struct Owneraa2b90
{
    std::uint8_t unk00[0x28];  // 00
    Partaa2b90   unk28;        // 28
};

extern Owneraa2b90* g_owner325a808;  // the global at 0x325a808

Partaa2b90* Functionaa2b90();
