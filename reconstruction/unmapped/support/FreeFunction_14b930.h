// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14b930, Counter14b930: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Counter14b930
{
    std::uint8_t unk00[0x18C];  // 0x000
    std::int32_t value18C;      // 0x18C
};
static_assert(offsetof(Counter14b930, value18C) == 0x18C, "value18C offset");

std::int32_t Function14b930(Counter14b930* a_counter);  // compared: 0x14b930
