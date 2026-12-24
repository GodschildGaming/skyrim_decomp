// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function135290, Storage135290, first, last, limit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Storage135290 {
    std::uint64_t* first;
    std::uint64_t* last;
    std::uint64_t* limit;
};

std::size_t Function135290(const Storage135290* storage, std::size_t required);
