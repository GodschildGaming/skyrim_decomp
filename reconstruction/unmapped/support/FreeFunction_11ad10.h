// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11ad10, Buffer_11ad10, first, last, limit, buffer, required, capacity, maximum, grown: GUESS(low)
#pragma once

#include <cstdint>

struct Buffer_11ad10 {
    std::uint64_t* first;
    std::uint64_t* last;
    std::uint64_t* limit;
};

std::uint64_t Function11ad10(const Buffer_11ad10* buffer, std::uint64_t required);
