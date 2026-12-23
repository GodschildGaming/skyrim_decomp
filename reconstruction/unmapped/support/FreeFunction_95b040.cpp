// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x95b040 Function95b040
// Adapted bodies: none.
#include "FreeFunction_95b040.h"

// Select the active value and invalidate the index or reset the inactive context.
void Function95b040(bool enabled)
{
    Update95b040(&g_control95b040, g_initial95b040);
    if (enabled) {
        g_current95b040 = g_enabled95b040;
        g_active95b040 = true;
        g_index95b040 = -1;
    } else {
        g_dirty95b040 = true;
        g_active95b040 = false;
        Reset95b040(&g_context95b040, g_source95b040, 0);
        g_current95b040 = g_disabled95b040;
    }
}
