// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1257bb0 Function1257bb0
// Adapted bodies: none.
#include "FreeFunction_1257bb0.h"

// Dispatch a copy of the callback when enabled and return the failure sentinel otherwise.
std::size_t Function1257bb0(Config1257bb0* config, unsigned first, unsigned second, Dispatcher1257bb0* dispatcher, Callback1257bb0 callback)
{
    std::size_t result = static_cast<std::size_t>(-1);
    if (config->enabled && dispatcher)
        result = dispatcher->Invoke(first, second, callback);
    return result;
}
