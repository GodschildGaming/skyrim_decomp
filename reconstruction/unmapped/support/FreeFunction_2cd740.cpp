// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x2cd740 Function2cd740

#include "FreeFunction_2cd740.h"

// Under allocation context 0x42, releases all entries in g_items_31df138, clears and resets g_mgr_332e308 when non-null, and zeros g_field_31def2c and g_field_31def40.
void Function2cd740()
{
    AllocContextScope_2cd740 scope(0x42u);

    g_items_31df138.Clear();

    if (g_mgr_332e308 != nullptr) {
        Clear_fefda0(g_mgr_332e308);
        g_mgr_332e308->Reset_1E8();
    }

    g_field_31def2c = 0u;
    g_field_31def40 = 0u;
}
