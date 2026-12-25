// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function116500, Entry116500: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry116500 {
    void* key00;
    std::uint8_t buf08[0x10];
    std::uint64_t size18;
    std::uint64_t cap20;
};
static_assert(offsetof(Entry116500, key00) == 0x0, "");
static_assert(offsetof(Entry116500, buf08) == 0x8, "");
static_assert(offsetof(Entry116500, size18) == 0x18, "");
static_assert(offsetof(Entry116500, cap20) == 0x20, "");

void Function116500(void* a_unused0, Entry116500* a_out, void* a_unused2, void* const* const* a_src);  // compared: 0x116500
