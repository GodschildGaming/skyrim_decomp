// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function31bbc0, Entry31bbc0, g_entries31bbc0: GUESS(low)
#pragma once

#include <cstdint>

struct Entry31bbc0 {
    std::uint8_t unk00[0x18];
};
static_assert(sizeof(Entry31bbc0) == 0x18, "size");

extern Entry31bbc0 g_entries31bbc0[];

Entry31bbc0* Function31bbc0(std::uint32_t index);  // compared: 0x31bbc0
