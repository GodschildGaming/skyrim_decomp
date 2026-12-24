// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11f5240 Function11f5240
// Adapted bodies: none.
#include "FreeFunction_11f5240.h"

// Construct a keyed entry retaining the incoming resource.
Entry11f5240* Function11f5240(Entry11f5240* entry, unsigned key, Handle11f5240* source)
{
    new (entry) Entry11f5240(key, *source);
    source->~Handle11f5240();
    return entry;
}
