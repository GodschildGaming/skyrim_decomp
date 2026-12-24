// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x427d10 Function427d10
// Adapted bodies: none.
#include "FreeFunction_427d10.h"

// Open a named resource and clear the output on errors other than status six.
int Function427d10(const char* name, void*& result, void* context, unsigned flags)
{
    if (!name || !*name)
        return 1;

    Path427d10 path;
    path.name = buildPath427d10(path.buffer, sizeof(path.buffer), name, g_suffix427d10);
    int status = open427d10(g_manager427d10, path.name, &result, true, flags, context);
    if (status == 0 || status == 6)
        return status;

    auto previous = result;
    if (!previous)
        return status;
    result = nullptr;
    release427d10(previous);
    return status;
}
