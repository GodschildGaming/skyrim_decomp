// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner1207c0, AddOne, unk00, count: GUESS(low)
#pragma once

#include <cstdint>

class Owner1207c0
{
public:
    long AddOne();

    std::uint64_t unk00;  // 00
    // volatile: several threads change the count, as its atomic update shows
    volatile long count;  // 08
};
