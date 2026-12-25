// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function50a640, Entry50a640: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry50a640 {
    std::uint64_t value00;
    std::uint32_t value08;
};
static_assert(offsetof(Entry50a640, value00) == 0x0, "");
static_assert(offsetof(Entry50a640, value08) == 0x8, "");

Entry50a640* Function50a640(Entry50a640* a_dst, const Entry50a640* a_src);  // compared: 0x50a640
