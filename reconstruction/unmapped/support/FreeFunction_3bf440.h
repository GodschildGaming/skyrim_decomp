// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3bf440, Entry3bf440, g_entries3bf440: GUESS(low)
#pragma once

#include <cstdint>

struct Entry3bf440 {
    std::uint8_t unk00[0x10];
};
static_assert(sizeof(Entry3bf440) == 0x10, "");

extern Entry3bf440 g_entries3bf440[];  // data: 0x209c860

Entry3bf440* Function3bf440(std::int32_t a_index);  // compared: 0x3bf440
