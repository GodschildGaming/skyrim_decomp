// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2a6af0 Function2a6af0

#include "FreeFunction_2a6af0.h"

#include <cstddef>

// Resets global counters, clears both fixed global entry tables, and notifies the global context.
void Function2a6af0()
{
    g_qword31a5818 = 0u;
    g_qword31a5820 = 0u;
    g_qword31a5828 = 0u;
    g_dword31a5800 = 0u;
    g_dword31a5804 = 0u;
    g_dword31a5808 = 0u;
    g_dword31a580c = 0u;

    for (std::size_t i = 0u; i < 0xF7Au; ++i) {
        InitEntryA_f60d90(&g_arr31a5b20[i], 0u, 0u, 0u);
    }

    for (std::size_t i = 0u; i < 0x111u; ++i) {
        InitEntryB_f61ff0(&g_arr31cc630[i], 0u, 0u, 0u);
    }

    Call14eeb00(g_ctx33d40a0, nullptr);
    Call14eeaf0(g_ctx33d40a0, &g_data33d40b0);
}
