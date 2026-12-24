// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x123e340 Function123e340
// Adapted bodies: none.
#include "FreeFunction_123e340.h"

// Return an existing entry or set the weight and enqueue a new one.
Entry123e340* Function123e340(Store123e340* store, void* key, void* context, float parameter, float weight)
{
    Entry123e340* entry = nullptr;
    Request123e340 request{store->pool, context};
    switch (lookup123e340(store, key, parameter, &request, &entry)) {
    case 0: {
        auto* created = entry;
        created->weight = weight;
        append123e340(store->list, created);
        return created;
    }
    case 1:
        return entry;
    case 2:
        return nullptr;
    }
    return nullptr;
}
