// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11706d0 Function11706d0
// Adapted bodies: none.
#include "FreeFunction_11706d0.h"

// Try the primary path and then the fallback if the first attempt fails.
void Function11706d0(void*, const char* name, Path11706d0* path)
{
    Format11706d0(path, g_first11706d0, name);
    if (TryPath11706d0(path->value ? path->value : g_empty11706d0))
        return;

    Format11706d0(path, g_second11706d0, name);
    TryPath11706d0(path->value ? path->value : g_empty11706d0);
}
