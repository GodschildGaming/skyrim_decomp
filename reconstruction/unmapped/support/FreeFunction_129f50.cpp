// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x129f50 Function129f50
// Adapted bodies: none
#include "FreeFunction_129f50.h"

// Deletes all non-null entries in the global array, frees its backing buffer, and resets its count and flag.
void Function129f50()
{
    // NOTE: original function does not check g_arr_129f50.data00 for null when size10 is non-zero.
    for (std::uint32_t i = 0u; i < g_arr_129f50.size10; ++i) {
        Elem_129f50* elem = g_arr_129f50.data00[i];
        if (elem != nullptr) {
            delete elem;
        }
    }

    if (g_arr_129f50.data00 != nullptr) {
        FreeArr_129f50(&g_arr_129f50);
        g_arr_129f50.size10 = 0u;
    }
    g_flag_129f50 = 0u;
}
