// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13d130, Storage_13d130, first, last, limit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Storage_13d130 {
    std::uint64_t* first;
    std::uint64_t* last;
    std::uint64_t* limit;
};

std::size_t Function13d130(const Storage_13d130* storage, std::size_t minimum);
