// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function116a80, Entry116a80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry116a80 {
    void* key00;
    std::uint8_t buf08[0x10];
    std::uint64_t size18;
    std::uint64_t cap20;
};
static_assert(offsetof(Entry116a80, key00) == 0x0, "");
static_assert(offsetof(Entry116a80, buf08) == 0x8, "");
static_assert(offsetof(Entry116a80, size18) == 0x18, "");
static_assert(offsetof(Entry116a80, cap20) == 0x20, "");

Entry116a80* Function116a80(Entry116a80* a_out, void* const* const* a_src);  // compared: 0x116a80
