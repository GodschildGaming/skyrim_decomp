// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe69ab0 Functione69ab0
// Adapted bodies: none.
#include "FreeFunction_e69ab0.h"

// Release owned buffers and select the requested object deallocator.
Object_e69ab0* Functione69ab0(Object_e69ab0* object, unsigned flags)
{
    object->type = g_type_e69ab0;
    if (object->first)
        g_heap_e69ab0->ops->release(g_heap_e69ab0, object->first);
    g_heap_e69ab0->ops->release(g_heap_e69ab0, object->second);
    Cleanup_e69ab0(object);
    if (flags & 1) {
        if (!(flags & 4))
            g_heap_e69ab0->ops->release(g_heap_e69ab0, object);
        else
            Free_e69ab0(object, sizeof(*object));
    }
    return object;
}
