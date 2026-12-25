// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function29ec50, Data_29ec50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Data_29ec50
{
    std::uint64_t field00;
    std::uint64_t field08;
    std::uint32_t field10;
};
static_assert(offsetof(Data_29ec50, field08) == 0x08, "Data_29ec50::field08 offset");
static_assert(offsetof(Data_29ec50, field10) == 0x10, "Data_29ec50::field10 offset");

void Function29ec50(Data_29ec50* a_data);  // compared: 0x29ec50
