// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1302d0, Storage1302d0, storage, first, last, limit, required, capacity, grown: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Storage1302d0 {
    std::uint32_t* first;
    std::uint32_t* last;
    std::uint32_t* limit;
};

std::size_t Function1302d0(const Storage1302d0* storage, std::size_t required);
