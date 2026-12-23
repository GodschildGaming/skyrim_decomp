// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x98bf90 Function98bf90
// Adapted bodies: none.
#include "FreeFunction_98bf90.h"
#include <intrin.h>

// Detach resources from the tail forward and destroy them on the last release.
void Function98bf90(Node_98bf90* node)
{
    if (node->next)
        Function98bf90(node->next);
    if (node->resource) {
        Detach_98bf90(g_context_98bf90->manager, &node->resource);
        Manager_98bf90* manager = g_context_98bf90->manager;
        manager->methods->remove(manager, node->resource->handle);
        Resource_98bf90* resource = node->resource;
        if (resource) {
            node->resource = nullptr;
// Only the last owner destroys the shared resource.
            if (_InterlockedExchangeAdd(&resource->references, -1) == 1)
                resource->lifecycle->destroy(resource);
        }
    }
}
