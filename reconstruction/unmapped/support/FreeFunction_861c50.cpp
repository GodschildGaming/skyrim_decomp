// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x861c50 Function861c50
// Adapted bodies: none
#include "FreeFunction_861c50.h"

// Writes the end pointer of a_arr into a_out, or null when count10 is zero.
Elem861c50** Function861c50(const Array861c50* a_arr, Elem861c50** a_out)
{
    const std::uint32_t count = a_arr->count10;
    if (count == 0u) {
        *a_out = nullptr;
        return a_out;
    }
    *a_out = a_arr->data00 + count;
    return a_out;
}
