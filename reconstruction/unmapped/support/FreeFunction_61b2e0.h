// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function61b2e0, Buffer61b2e0, records, reserved, links, Copy61b2e0: GUESS(low)
#pragma once

#include <cstdint>

struct Buffer61b2e0
{
    std::uint64_t records[4][2];
    std::uint64_t reserved;
    std::uint64_t links[4];
};

extern "C" int Copy61b2e0(void*, std::uint64_t, const void*, std::uint64_t);

void Function61b2e0(Buffer61b2e0* dest, unsigned first, const Buffer61b2e0* source, unsigned start, unsigned count);
