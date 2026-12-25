// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione58a90, Owner_e58a90, Entry_e58a90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_e58a90
{
    std::uint8_t unk00[0x10];
    std::uint32_t val10;
    std::uint32_t unk14;
    std::uint64_t val18;
};
static_assert(offsetof(Entry_e58a90, val10) == 0x10, "Entry_e58a90::val10 offset");
static_assert(offsetof(Entry_e58a90, val18) == 0x18, "Entry_e58a90::val18 offset");
static_assert(sizeof(Entry_e58a90) == 0x20, "Entry_e58a90 size");

struct Owner_e58a90
{
    std::uint8_t unk00[0x10];
    Entry_e58a90* items10;
    std::uint64_t count18;
};
static_assert(offsetof(Owner_e58a90, items10) == 0x10, "Owner_e58a90::items10 offset");
static_assert(offsetof(Owner_e58a90, count18) == 0x18, "Owner_e58a90::count18 offset");

Owner_e58a90* Functione58a90(Owner_e58a90* a_owner, std::uint32_t a_factor);  // compared: 0xe58a90
