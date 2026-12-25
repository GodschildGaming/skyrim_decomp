// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3af1a0, Data_3af1a0, field00, flag08, a_dst, a_src: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Data_3af1a0
{
    std::uint64_t field00;
    std::uint8_t flag08;
};
static_assert(offsetof(Data_3af1a0, field00) == 0x00, "field00 offset");
static_assert(offsetof(Data_3af1a0, flag08) == 0x08, "flag08 offset");

void Function3af1a0(Data_3af1a0* a_dst, const Data_3af1a0* a_src);  // compared: 0x3af1a0
