// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1180c0, Storage1180c0, begin, end, limit, maximum, capacity, grown: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Storage1180c0 {
    std::uint64_t* begin;
    std::uint64_t* end;
    std::uint64_t* limit;
};

std::size_t Function1180c0(const Storage1180c0* storage, std::size_t required);
