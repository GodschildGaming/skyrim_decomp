// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9a3350, Entry9a3350, Array9a3350, data00, unk08, count10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry9a3350 {
    std::uint8_t unk00[0x10];
};
static_assert(sizeof(Entry9a3350) == 0x10, "Entry9a3350 size");

struct Array9a3350 {
    Entry9a3350* data00;
    std::uint8_t unk08[0x08];
    std::uint32_t count10;
};
static_assert(offsetof(Array9a3350, count10) == 0x10, "Array9a3350::count10 offset");

Entry9a3350** Function9a3350(const Array9a3350* a_self, Entry9a3350** a_out);  // compared: 0x9a3350
