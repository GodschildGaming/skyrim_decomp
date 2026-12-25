// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function220ba0, Entry_220ba0, Container_220ba0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_220ba0 {
    std::uint8_t unk00[0x10];
    std::uint64_t field10;
    std::uint8_t unk18[0x08];
};
static_assert(sizeof(Entry_220ba0) == 0x20, "Entry_220ba0 size");
static_assert(offsetof(Entry_220ba0, field10) == 0x10, "Entry_220ba0::field10 offset");

struct Container_220ba0 {
    std::uint8_t unk00[0x18];
    std::uint32_t count18;
    std::uint32_t unk1c;
    Entry_220ba0* items20;
};
static_assert(offsetof(Container_220ba0, count18) == 0x18, "Container_220ba0::count18 offset");
static_assert(offsetof(Container_220ba0, items20) == 0x20, "Container_220ba0::items20 offset");

void Function220ba0(Container_220ba0* a_container);
