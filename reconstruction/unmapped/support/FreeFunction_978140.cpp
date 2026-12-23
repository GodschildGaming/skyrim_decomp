// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x978140 Function978140
// Adapted bodies: none.
#include "FreeFunction_978140.h"

// Save the mode and request the action when both guard checks are clear.
void Function978140(bool mode)
{
    if (!IsActive978140(g_context978140, &g_keys978140->guard) &&
        !IsPending978140(g_manager978140, &g_keys978140->guard, 1)) {
        g_mode978140 = mode;
        Request978140(g_manager978140, &g_keys978140->action, 1, 0);
    }
}
