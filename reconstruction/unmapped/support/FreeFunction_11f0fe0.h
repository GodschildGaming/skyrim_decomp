// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11f0fe0, Grid11f0fe0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Grid11f0fe0
{
    void** items00;
    std::uint8_t unk08[0x08];
    std::uint32_t count10;
    std::uint8_t unk14[0x10];
    std::uint32_t maxCoord24;
    std::uint32_t minCoord28;
};
static_assert(offsetof(Grid11f0fe0, count10) == 0x10, "offset");
static_assert(offsetof(Grid11f0fe0, maxCoord24) == 0x24, "offset");
static_assert(offsetof(Grid11f0fe0, minCoord28) == 0x28, "offset");

void* Function11f0fe0(const Grid11f0fe0* grid, std::uint32_t row, std::uint32_t col);  // compared: 0x11f0fe0
