// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd80510 Functiond80510
// Adapted bodies: none.
#include "FreeFunction_d80510.h"

// Create the cached resource on demand and release any intervening replacement.
Resourced80510* Functiond80510(Cached80510* cache)
{
    if (!cache->cached) {
        Optionsd80510 options;
        options.extra = nullptr;
        options.kind = 4;
        options.size = 32;
        options.capacity = 4096;
        options.start = 0;
        options.limit = -1;
        options.flags = 0;
        options.mode = 7;
        Factoryd80510* factory = cache->factory;
        Resourced80510* result = factory->Created80510(g_named80510, &options);
        Resourced80510* old = cache->cached;
        if (old) {
            old->Released80510();
        }
        cache->cached = result;
    }
    return cache->cached;
}
