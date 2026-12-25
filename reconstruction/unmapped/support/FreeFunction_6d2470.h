// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6d2470, Range_6d2470, data00, count10, a_range, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Range_6d2470
{
    void* data00;
    std::uint8_t unk08[0x08];
    std::uint32_t count10;
};
static_assert(offsetof(Range_6d2470, data00) == 0x00, "data00 offset");
static_assert(offsetof(Range_6d2470, count10) == 0x10, "count10 offset");

void** Function6d2470(const Range_6d2470* a_range, void** a_out);  // compared: 0x6d2470
