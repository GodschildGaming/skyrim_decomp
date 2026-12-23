// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe04690 Functione04690
// Adapted bodies: none.
#include "FreeFunction_e04690.h"

// Allocate and initialize the cached entry on first access.
Entrye04690* Functione04690(Cachee04690* cache)
{
    if (!cache->entry) {
        auto storage = (*g_allocatore04690)->reserveEntry(g_allocatore04690, sizeof(Entrye04690), 0);
        cache->entry = storage ? new (storage) Entrye04690 : nullptr;
    }
    return cache->entry;
}
