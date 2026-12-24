// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1393d0, Storage1393d0, first, last, limit, storage, requested, capacity, maximum, grown: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Storage1393d0 {
    std::uint64_t* first;
    std::uint64_t* last;
    std::uint64_t* limit;
};

std::size_t Function1393d0(const Storage1393d0& storage, std::size_t requested);
