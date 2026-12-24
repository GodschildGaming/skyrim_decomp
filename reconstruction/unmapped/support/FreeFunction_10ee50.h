// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10ee50, Buffer_10ee50, first, last, limit, buffer, required, capacity, maximum, grown: GUESS(low)
#pragma once

#include <cstdint>

struct Buffer_10ee50 {
    std::uint64_t* first;
    std::uint64_t* last;
    std::uint64_t* limit;
};

std::uint64_t Function10ee50(const Buffer_10ee50* buffer, std::uint64_t required);
