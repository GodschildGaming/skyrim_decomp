// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Buffer_11ea50, first, last, limit, Function11ea50, buffer, requested: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Buffer_11ea50
{
    std::uint64_t* first;
    std::uint64_t* last;
    std::uint64_t* limit;
};

std::size_t Function11ea50(const Buffer_11ea50* buffer, std::size_t requested);
