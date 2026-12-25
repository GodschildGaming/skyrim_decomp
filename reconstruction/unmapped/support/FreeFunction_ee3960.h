// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionee3960, BuffersEe3960: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BuffersEe3960
{
    std::uint32_t capacity00;  // 0x00
    char first04[0x40];        // 0x04
    char second44[0x40];       // 0x44
    char third84[0x40];        // 0x84
};
static_assert(offsetof(BuffersEe3960, first04) == 0x04, "first04 offset");
static_assert(offsetof(BuffersEe3960, second44) == 0x44, "second44 offset");
static_assert(offsetof(BuffersEe3960, third84) == 0x84, "third84 offset");

BuffersEe3960* Functionee3960(BuffersEe3960* a_bufs);  // compared: 0xee3960
