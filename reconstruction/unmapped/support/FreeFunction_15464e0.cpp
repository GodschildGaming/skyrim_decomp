// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x15464e0 Function15464e0
// Adapted bodies: none.
#include "FreeFunction_15464e0.h"

// Check for a nondefault component while the global block is clear.
bool Function15464e0()
{
    return !g_blocked_15464e0 && (!(g_x_15464e0 == g_default_15464e0 && g_y_15464e0 == g_default_15464e0));
}
