// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x53e210 Function53e210
// Adapted bodies: none.
#include "FreeFunction_53e210.h"
#include <intrin.h>

// Register a new object and initialize its links and counters.
Object53e210* Function53e210(Object53e210* object)
{
    object->dispatch = g_base53e210;
    object->references = 0;
// Update the shared live count atomically.
    _InterlockedIncrement(&g_live53e210);
    object->dispatch = g_derived53e210;
    object->first = nullptr;
    object->second = nullptr;
    object->count = 0;
    object->flags = 0;
    return object;
}
