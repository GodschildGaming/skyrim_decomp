// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1048530, RefObj1048530, Holder1048530, Owner1048530: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObj1048530 {
    std::uint8_t unk00[0x08];
    long refCount08;
};
static_assert(offsetof(RefObj1048530, refCount08) == 0x08, "refCount08 offset");

struct Holder1048530 {
    std::uint8_t unk00[0x10];
    RefObj1048530* ref10;
};
static_assert(offsetof(Holder1048530, ref10) == 0x10, "ref10 offset");

struct Owner1048530 {
    std::uint8_t unk00[0x10];
    std::uint8_t* ptr10;
};
static_assert(offsetof(Owner1048530, ptr10) == 0x10, "ptr10 offset");

void Function1048530(Owner1048530* a_owner);  // compared: 0x1048530
