// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11923f0, Buffer_11923f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Buffer_11923f0 {
    std::uint64_t header00;
    std::uint8_t data08[0x200];
};
static_assert(offsetof(Buffer_11923f0, header00) == 0x00, "Buffer_11923f0::header00 offset");
static_assert(offsetof(Buffer_11923f0, data08) == 0x08, "Buffer_11923f0::data08 offset");

void Function11923f0(Buffer_11923f0* a_buffer);
