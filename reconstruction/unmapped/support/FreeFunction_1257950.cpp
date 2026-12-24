// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1257950 Function1257950
// Adapted bodies: none.
#include "FreeFunction_1257950.h"

// Submit a copy of the callback when enabled and report failure otherwise.
long long Function1257950(const Options1257950* options, void* owner, void* data, Callback1257950 callback)
{
    long long result = -1;
    if (options->enabled)
        result = Submit1257950(owner, data, callback);
    return result;
}
