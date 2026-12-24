// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1381c0, Buffer_1381c0, first, end, limit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Buffer_1381c0
{
    std::uint64_t* first;
    std::uint64_t* end;
    std::uint64_t* limit;
};

std::size_t Function1381c0(const Buffer_1381c0* buffer, std::size_t required);  // compared: 0x1381c0
