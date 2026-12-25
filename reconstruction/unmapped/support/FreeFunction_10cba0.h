// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10cba0, SmallString10cba0, data, size, capacity: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SmallString10cba0 {
    char data[16];
    std::uint64_t size;
    std::uint64_t capacity;
};
static_assert(offsetof(SmallString10cba0, size) == 0x10, "offset");
static_assert(offsetof(SmallString10cba0, capacity) == 0x18, "offset");

SmallString10cba0* Function10cba0(SmallString10cba0* str);  // compared: 0x10cba0
