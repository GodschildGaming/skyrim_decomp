// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x123e3d0 Function123e3d0
// Adapted bodies: none.
#include "FreeFunction_123e3d0.h"

// Set the weight on new nodes and remember the first node returned by the lookup.
Node123e3d0* Function123e3d0(Store123e3d0* store, void* context, const void* key, float weight)
{
    Lookup123e3d0 lookup{store->pool, key};
    Node123e3d0* result = nullptr;
    Node123e3d0* node = nullptr;
    auto status = Find123e3d0(store, context, 0.0f, &lookup, &result);
    switch (status) {
    case 0:
        node = result;
        node->weight = weight;
        Insert123e3d0(store->list, node);
        break;
    case 1:
        node = result;
        break;
    case 2:
        node = nullptr;
        break;
    }
    if (!store->current)
        store->current = node;
    return node;
}
