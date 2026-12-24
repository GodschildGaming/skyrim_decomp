// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12fbce0 Function12fbce0
// Adapted bodies: none.
#include "FreeFunction_12fbce0.h"

// Stop the active instance and clear its callbacks and service state.
int Function12fbce0()
{
    if (!g_instance_12fbce0) {
        return 1;
    }
    const int status = Stop_12fbce0(g_instance_12fbce0);
    if (status) {
        return status;
    }
    if (g_callback_12fbce0) {
        g_callback_12fbce0(g_instance_12fbce0);
    }
    auto callback = g_callback_12fbce0;
    Cleanup_12fbce0{callback};
    Release_12fbce0{callback};
// Atomically clear the busy flag.
    _InterlockedExchange8(&g_busy_12fbce0, 0);
    Clear_12fbce0(&g_service_12fbce0);
    g_enabled_12fbce0 = false;
    return 0;
}
