// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2c5f20, Settings2c5f20, values, mask, count: GUESS(low)
#pragma once

#include <cstdint>

struct Settings2c5f20
{
    std::uint32_t values[4];
    std::uint64_t mask;
    std::uint64_t count;
};

Settings2c5f20* Function2c5f20(Settings2c5f20* settings);  // compared: 0x2c5f20
