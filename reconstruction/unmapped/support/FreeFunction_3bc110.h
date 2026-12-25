// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3bc110, Entry3bc110, kind, enabled: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry3bc110 {
    std::uint8_t unk00[0x14];
    std::uint32_t kind;
    std::uint8_t unk18[0x22A];
    std::uint8_t enabled;
};
static_assert(offsetof(Entry3bc110, kind) == 0x14, "offset");
static_assert(offsetof(Entry3bc110, enabled) == 0x242, "offset");

bool Function3bc110(const Entry3bc110* entry);  // compared: 0x3bc110
