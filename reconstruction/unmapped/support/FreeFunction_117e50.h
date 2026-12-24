// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function117e50, Entry117e50, data, Range117e50, first, last, limit: GUESS(low)
#pragma once

#include <cstdint>

struct Entry117e50 {
    std::uint64_t data[2];
};

struct Range117e50 {
    Entry117e50* first;
    Entry117e50* last;
    Entry117e50* limit;
};

std::uint64_t Function117e50(const Range117e50* range, std::uint64_t required);
