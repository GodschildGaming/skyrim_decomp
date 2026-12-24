// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x764280 Function764280
// Adapted bodies: none.
#include "FreeFunction_764280.h"

// Cache the source position and latch the active flag on a successful check.
void Function764280()
{
    auto* entry = lookup_764280(362);
    if (entry) {
        if (check_764280(entry, resolve_764280(g_source_764280)) >= 0)
            g_active_764280 = true;
    }
    g_position_764280[0] = g_source_764280->x;
    g_position_764280[1] = g_source_764280->y;
    g_position_764280[2] = g_source_764280->z;
    g_scale_764280 = g_defaultScale_764280;
}
