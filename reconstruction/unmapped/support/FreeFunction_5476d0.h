// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5476d0, Entry_5476d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_5476d0 {
    std::uint64_t field00;
    std::uint64_t field08;
    float field10;
    float field14;
    std::uint8_t flag18;
};
static_assert(offsetof(Entry_5476d0, field08) == 0x08, "Entry_5476d0::field08 offset");
static_assert(offsetof(Entry_5476d0, field10) == 0x10, "Entry_5476d0::field10 offset");
static_assert(offsetof(Entry_5476d0, field14) == 0x14, "Entry_5476d0::field14 offset");
static_assert(offsetof(Entry_5476d0, flag18) == 0x18, "Entry_5476d0::flag18 offset");

Entry_5476d0* Function5476d0(Entry_5476d0* a_entry, std::uint64_t a_f00, std::uint64_t a_f08,
                             float a_f10, float a_f14, std::uint8_t a_flag18);
