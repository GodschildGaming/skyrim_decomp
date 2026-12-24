// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1ba610 Function1ba610
// Adapted bodies: none.
#include "FreeFunction_1ba610.h"

// Forward the request to the primary handler or an available fallback.
void Function1ba610(void*, void* target, float amount, void* context, float scale, void* first, void* last)
{
    if (g_routes1ba610->primary1ba610) {
        DispatchPrimary1ba610(g_routes1ba610->primary1ba610, target, amount, context, scale, first, last);
    } else if (Fallback1ba610(g_routes1ba610)) {
        DispatchFallback1ba610(Fallback1ba610(g_routes1ba610), target, amount, context, scale, first, last);
    }
}
