// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x597720 Function597720
// Adapted bodies: none
#include "FreeFunction_597720.h"

// Cancels active handles in g_arr_3210ed0 and g_handle_3210ef8, destroys all array entries, and frees the array.
void Function597720()
{
    for (std::uint32_t i = 0; i < g_arr_3210ed0.count; ++i) {
        Entry_597720& entry = g_arr_3210ed0.data[i];
        if (entry.handle10 != -1) {
            CancelHandle_5f6ab0(g_mgr_32049c0, entry.handle10);
            entry.handle10 = -1;
        }
    }

    if (g_handle_3210ef8 != -1) {
        CancelHandle_5f6ab0(g_mgr_32049c0, g_handle_3210ef8);
        g_handle_3210ef8 = -1;
    }

    if (Entry_597720* ptr = g_arr_3210ed0.data) {
        if (const std::uint32_t count = g_arr_3210ed0.count) {
            std::size_t n = count;
            do {
                ptr->~Entry_597720();
                ++ptr;
            } while (--n != 0);
        }
        FreeArray_ce0ed0(&g_arr_3210ed0);
        g_arr_3210ed0.count = 0;
    }
}
