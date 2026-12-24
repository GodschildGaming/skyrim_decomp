// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd40e00 Functiond40e00
// Adapted bodies: none.
#include "FreeFunction_d40e00.h"

// Release owned resources and select the requested storage cleanup.
Resourced40e00* Functiond40e00(Resourced40e00* resource, unsigned flags)
{
    resource->dispatch = &g_derivedd40e00;
    if (resource->second)
        Released40e00(resource->second);
    if (resource->first)
        Released40e00(resource->first);
    if (resource->stream)
        Closed40e00(resource->stream);

    resource->dispatch = &g_based40e00;
    if (resource->child)
        Destroyd40e00(resource->child, 1);
    if (flags & 1) {
        if (!(flags & 4))
            g_poold40e00->ops->freeBlock(g_poold40e00, resource);
        else
            Freed40e00(resource, sizeof(Resourced40e00));
    }
    return resource;
}
