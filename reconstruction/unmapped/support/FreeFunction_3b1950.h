// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3b1950, Entry_3b1950, gTable_209a6d0: GUESS(low)
#pragma once

#include <cstdint>

struct Entry_3b1950
{
    std::uint32_t kind00;
    std::uint8_t unk04[0x24];
};
static_assert(sizeof(Entry_3b1950) == 0x28, "Entry_3b1950 size");

extern const Entry_3b1950 gTable_209a6d0[];

bool Function3b1950(std::uint16_t a_id);  // compared: 0x3b1950
