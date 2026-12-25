// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x803d90 Function803d90
// Adapted bodies: none
#include "FreeFunction_803d90.h"

// Clears g_count803d90 to zero when g_ptr803d90 is non-null.
void Function803d90()
{
    if (g_ptr803d90 != nullptr) {
        g_count803d90 = 0u;
    }
}
