// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function140fb0, Storage140fb0, storage, first, last, limit, required, capacity, grown: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Storage140fb0 {
    std::uint64_t* first;
    std::uint64_t* last;
    std::uint64_t* limit;
};

std::size_t Function140fb0(const Storage140fb0* storage, std::size_t required);
