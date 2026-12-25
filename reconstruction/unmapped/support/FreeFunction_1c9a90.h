// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1c9a90, Data_1c9a90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Data_1c9a90
{
    std::uint32_t field00;
    std::uint16_t field04;
};
static_assert(offsetof(Data_1c9a90, field04) == 0x04, "Data_1c9a90::field04 offset");

void Function1c9a90(Data_1c9a90* a_data);  // compared: 0x1c9a90
