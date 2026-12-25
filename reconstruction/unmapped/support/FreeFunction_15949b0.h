// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15949b0, Entry_15949b0, g_table15949b0, value00, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_15949b0
{
    float value00;
    std::uint8_t unk04[0x14];
};
static_assert(sizeof(Entry_15949b0) == 0x18, "Entry_15949b0 size");

extern const Entry_15949b0 g_table15949b0[];

float Function15949b0(std::int32_t a_index);  // compared: 0x15949b0
