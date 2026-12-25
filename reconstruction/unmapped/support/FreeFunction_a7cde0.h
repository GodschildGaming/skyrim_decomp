// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona7cde0, EntryA7cde0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EntryA7cde0 {
    std::uint64_t value00;
    std::uint8_t flag08;
};
static_assert(offsetof(EntryA7cde0, value00) == 0x0, "");
static_assert(offsetof(EntryA7cde0, flag08) == 0x8, "");

EntryA7cde0* Functiona7cde0(EntryA7cde0* a_dst, const EntryA7cde0* a_src);  // compared: 0xa7cde0
