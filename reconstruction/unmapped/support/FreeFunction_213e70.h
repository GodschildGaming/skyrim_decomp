// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function213e70, Entry213e70, g_table213e70, g_empty213e70, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry213e70
{
    const char* name00;        // 00
    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(Entry213e70) == 0x28, "Entry213e70 size");

extern const Entry213e70 g_table213e70[];
extern const char g_empty213e70[];

const char* Function213e70(std::int32_t a_index);  // compared: 0x213e70
