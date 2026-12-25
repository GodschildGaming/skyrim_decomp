// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1599ef0, Owner1599ef0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner1599ef0 {
    std::uint8_t unk00[0x440];
    void** items440;
    std::uint32_t count448;
};
static_assert(offsetof(Owner1599ef0, items440) == 0x440, "");
static_assert(offsetof(Owner1599ef0, count448) == 0x448, "");

void* Function1599ef0(const Owner1599ef0* a_owner, std::uint32_t a_index);  // compared: 0x1599ef0
