// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x98c610 Function98c610
// Adapted bodies: none
#include "FreeFunction_98c610.h"

// Writes a pointer to the last element of a_arr into a_out, or null when count10 is zero.
std::uint32_t** Function98c610(const Array98c610* a_arr, std::uint32_t** a_out)
{
    const std::uint32_t count = a_arr->count10;
    if (count == 0u) {
        *a_out = nullptr;
        return a_out;
    }
    *a_out = a_arr->data00 + (count - 1u);
    return a_out;
}
