// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Array_79b900, flags, heap, local, size, Function79b900, array, result: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Array_79b900
{
    int flags;
    union
    {
        std::uint64_t* heap;
        std::uint64_t local[1];
    };
    unsigned size;
};

std::uint64_t** Function79b900(Array_79b900* array, std::uint64_t** result);
