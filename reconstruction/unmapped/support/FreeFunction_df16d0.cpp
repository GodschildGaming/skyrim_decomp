// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdf16d0 Functiondf16d0
// Adapted bodies: none.
#include "FreeFunction_df16d0.h"

// Release owned resources and optionally free the object through the selected allocator.
Objectdf16d0* Functiondf16d0(Objectdf16d0* object, unsigned flags)
{
    object->methods = g_deriveddf16d0;
    if (object->child) {
        Closedf16d0(object->child);
        if (object->child)
            object->child->methods->destroy(object->child, 1);
    }
    Releasedf16d0(object->second);
    Releasedf16d0(object->first);
    object->resource->methods->release(object->resource);
    object->methods = g_basedf16d0;
    Cleanupdf16d0(object);

    if (flags & 1) {
        if (!(flags & 4))
            g_heapdf16d0->methods->freeObject(g_heapdf16d0, object);
        else
            FreeSizeddf16d0(object, sizeof(Objectdf16d0));
    }
    return object;
}
