// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4c1270, Range_4c1270, data00, count10, a_range, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Range_4c1270
{
    std::uint16_t* data00;
    std::uint8_t unk08[0x08];
    std::uint32_t count10;
};
static_assert(offsetof(Range_4c1270, data00) == 0x00, "data00 offset");
static_assert(offsetof(Range_4c1270, count10) == 0x10, "count10 offset");

std::uint16_t** Function4c1270(const Range_4c1270* a_range, std::uint16_t** a_out);  // compared: 0x4c1270
