// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x90b9a0 Function90b9a0
// Adapted bodies: none
#include "FreeFunction_90b9a0.h"

// Writes the element at index48 into *a_out if in bounds, or g_default90b9a0 otherwise.
std::uint32_t* Function90b9a0(const Array_90b9a0* a_arr, std::uint32_t* a_out)
{
    std::int32_t idx = a_arr->index48;
    if (idx < 0 || static_cast<std::uint32_t>(idx) >= a_arr->count40)
    {
        *a_out = g_default90b9a0;
        return a_out;
    }
    *a_out = a_arr->data30[static_cast<std::uint32_t>(idx)];
    return a_out;
}
