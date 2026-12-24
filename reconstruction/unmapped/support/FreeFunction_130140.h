// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function130140, Storage_130140, first, last, limit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Storage_130140 {
    std::uint64_t* first;
    std::uint64_t* last;
    std::uint64_t* limit;
};

std::size_t Function130140(const Storage_130140* storage, std::size_t minimum);
