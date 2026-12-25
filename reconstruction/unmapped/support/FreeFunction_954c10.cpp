// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x954c10 Function954c10

#include "FreeFunction_954c10.h"

// Deletes all non-null items in a_arr, optionally frees the backing buffer when a_release is true, and resets count10 to zero.
void Function954c10(Arr_954c10* a_arr, bool a_release)
{
    // NOTE: original function does not check a_arr for null, or a_arr->data00 for null when count10 is non-zero.
    const std::uint32_t count = a_arr->count10;
    if (count != 0u) {
        Item_954c10**       it = a_arr->data00;
        Item_954c10** const end = it + count;
        for (; it != end; ++it) {
            delete *it;
        }
    }

    if (a_arr->data00 != nullptr) {
        if (a_release) {
            FreeArr_ce0ed0(a_arr);
        }
        a_arr->count10 = 0u;
    }
}
