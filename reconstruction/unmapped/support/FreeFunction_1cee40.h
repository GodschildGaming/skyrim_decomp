// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1cee40, Owner1cee40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner1cee40 {
    std::uint8_t unk00[0x4A0];
    void* ptr4A0;
    std::uint32_t count4A8;
};
static_assert(offsetof(Owner1cee40, ptr4A0) == 0x4A0, "");
static_assert(offsetof(Owner1cee40, count4A8) == 0x4A8, "");

void Function1cee40(Owner1cee40* a_owner);  // compared: 0x1cee40
