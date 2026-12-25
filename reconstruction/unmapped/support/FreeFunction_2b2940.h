// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2b2940, Table2b2940, items: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Table2b2940 {
    std::uint8_t unk00[0x40];
    void** items;
};
static_assert(offsetof(Table2b2940, items) == 0x40, "offset");

void* Function2b2940(Table2b2940* table, std::uint32_t index);  // compared: 0x2b2940
