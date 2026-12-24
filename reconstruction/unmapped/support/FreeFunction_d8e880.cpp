// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd8e880 Functiond8e880
// Adapted bodies: none.
#include "FreeFunction_d8e880.h"

// Release owned resources and optionally free the object through the selected allocator.
Objectd8e880* Functiond8e880(Objectd8e880* object, unsigned flags)
{
    object->primary = g_primaryd8e880;
    object->secondary = g_secondaryd8e880;
    g_poold8e880->dispatch->release(g_poold8e880, object->buffer);
    auto shared = object->shared;
    if (shared) {
        --*shared;
        if (!*shared)
            g_poold8e880->dispatch->release(g_poold8e880, shared);
    }

    Cleanupd8e880(object);
    if (flags & 1) {
        if (!(flags & 4))
            g_poold8e880->dispatch->release(g_poold8e880, object);
        else
            Freed8e880(object, sizeof(*object));
    }
    return object;
}
