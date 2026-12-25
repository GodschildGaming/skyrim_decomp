// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1256ca0 Function1256ca0
// Adapted bodies: none
#include "FreeFunction_1256ca0.h"

// Forwards a callable object to the host target if present, or returns status 3 when absent.
std::uint32_t Function1256ca0(Host_1256ca0* a_host, std::function<void()> a_fn)
{
    if (a_host->target48 != nullptr) {
        return Invoke_1256ca0(a_host->target48, a_fn);
    }

    return 3u;
}
