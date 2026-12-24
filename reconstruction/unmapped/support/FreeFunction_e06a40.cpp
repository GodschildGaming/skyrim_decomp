// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe06a40 Functione06a40
// Adapted bodies: none.
#include "FreeFunction_e06a40.h"

// Release owned resources and optionally free the object through the selected allocator.
Objecte06a40* Functione06a40(Objecte06a40* object, unsigned flags)
{
    object->methods = g_methodse06a40;
    ClearSeconde06a40(object->second);
    ClearFirste06a40(object->first);
    g_managere06a40->methods->release(g_managere06a40, object->buffer);
    if (object->resource)
        Drope06a40(object->resource);
    DestroyBasee06a40(object);

    if (flags & 1) {
        if (!(flags & 4))
            g_managere06a40->methods->release(g_managere06a40, object);
        else
            FreeSizede06a40(object, sizeof(Objecte06a40));
    }
    return object;
}
