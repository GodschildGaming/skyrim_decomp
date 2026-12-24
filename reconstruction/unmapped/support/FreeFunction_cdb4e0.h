// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Array_cdb4e0, flags, heap, local, size, Functioncdb4e0, array, result: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Array_cdb4e0
{
    int flags;
    union
    {
        std::uint32_t* heap;
        std::uint32_t local[2];
    };
    unsigned size;
};

std::uint32_t** Functioncdb4e0(Array_cdb4e0* array, std::uint32_t** result);
