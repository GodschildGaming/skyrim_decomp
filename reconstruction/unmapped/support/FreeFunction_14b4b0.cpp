// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14b4b0 Function14b4b0
// Adapted bodies: none.
#include "FreeFunction_14b4b0.h"

// Resolve the key using the alternate target when available and requested.
void* Function14b4b0(const Source_14b4b0* source, bool preferAlternate, unsigned key)
{
    void* target = source->fallback;
    if (preferAlternate && source->alternate && source->alternate->target)
        target = source->alternate->target;
    return target ? Resolve_14b4b0(target, key) : nullptr;
}
