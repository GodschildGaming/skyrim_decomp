// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdcfdc0 Functiondcfdc0
// CI hash: 0xdcfdc0 ?Functiondcfdc0@@YAXPEAUCollectiondcfdc0@@@Z
// Adapted bodies: none.
#include "FreeFunction_dcfdc0.h"
#include <intrin.h>

// Release shared storage and dispose of entries in reverse order before freeing their array.
void Functiondcfdc0(Collectiondcfdc0* collection)
{
    auto* shared = reinterpret_cast<Shareddcfdc0*>(collection->tagged & ~std::uintptr_t(3));
// Free shared storage on the last release.
    if (_InterlockedExchangeAdd(&shared->references, -1) == 1)
        heapdcfdc0->operations->release(heapdcfdc0, shared);

    auto remaining = collection->count;
// Keep the reverse cursor as an integer so the sentinel is never an array pointer.
    auto cursor = reinterpret_cast<std::uintptr_t>(collection->entries)
        + remaining * sizeof(Entrydcfdc0) - sizeof(Entrydcfdc0);
    while (remaining) {
        auto* entry = reinterpret_cast<Entrydcfdc0*>(cursor);
        if (entry->object)
            ReleaseObjectdcfdc0(entry->object);
        cursor -= sizeof(Entrydcfdc0);
        --remaining;
    }
    heapdcfdc0->operations->release(heapdcfdc0, collection->entries);
}
