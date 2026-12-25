// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1257a40 Function1257a40
// Adapted bodies: none.
#include "FreeFunction_1257a40.h"

// Pass a copy of the callback to the enabled handler or return the failure sentinel.
long long Function1257a40(Options_1257a40* options, Handler_1257a40** handler, void* first, void* second, std::function<void()> callback)
{
    long long result = -1;
    if (options->enabled && handler) {
        result = (*handler)->invoke(handler, first, second, callback);
    }
    return result;
}
