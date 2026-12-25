// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14aad20, Buffer14aad20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Buffer14aad20 {
    std::uint8_t unk00[0x1000];
    std::uint64_t used1000;
    std::uint64_t capacity1008;
};
static_assert(offsetof(Buffer14aad20, used1000) == 0x1000, "");
static_assert(offsetof(Buffer14aad20, capacity1008) == 0x1008, "");

bool Function14aad20(const Buffer14aad20* a_buf, std::uint32_t a_count);  // compared: 0x14aad20
