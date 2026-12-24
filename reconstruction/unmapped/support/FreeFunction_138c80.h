// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function138c80, Storage138c80, first, last, limit: GUESS(low)
#pragma once

#include <cstdint>

struct Storage138c80
{
    std::uint64_t* first;
    std::uint64_t* last;
    std::uint64_t* limit;
};

std::uint64_t Function138c80(const Storage138c80* storage, std::uint64_t requested);  // compared: 0x138c80
