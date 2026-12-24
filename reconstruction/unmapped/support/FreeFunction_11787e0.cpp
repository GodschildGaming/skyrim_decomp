// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11787e0 Function11787e0
// CI hash: 0x11787e0 ?Function11787e0@@YAMXZ
// Adapted bodies: none.
#include "FreeFunction_11787e0.h"

// Cache the queried value on first use and release the temporary handle.
float Function11787e0()
{
    if (!g_ready_11787e0) {
        Handle_11787e0 handle;
        Acquire_11787e0(g_manager_11787e0, &handle);
        Result_11787e0 result;
        Query_11787e0(handle.object, &result, g_key_11787e0, 0.0f, nullptr);
        g_cached_11787e0 = result.value;
        g_ready_11787e0 = true;
    }
    return g_cached_11787e0;
}
