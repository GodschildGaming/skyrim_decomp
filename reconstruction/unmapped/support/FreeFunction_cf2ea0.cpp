// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcf2ea0 Functioncf2ea0
// Adapted bodies: none
#include "FreeFunction_cf2ea0.h"

// Write a pointer to the last element of a_array into *a_out, or null when empty.
std::uint32_t** Functioncf2ea0(ArrayCf2ea0* a_array, std::uint32_t** a_out)
{
    std::uint32_t count = a_array->count10;
    if (count == 0U) {
        *a_out = nullptr;
        return a_out;
    }
    *a_out = &a_array->data00[count - 1U];
    return a_out;
}
