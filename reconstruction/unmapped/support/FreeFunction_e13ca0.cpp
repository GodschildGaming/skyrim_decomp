// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe13ca0 Functione13ca0
// Adapted bodies: none.
#include "FreeFunction_e13ca0.h"

// Release the owned resource and base, then optionally free storage through the selected allocator.
Objecte13ca0* Functione13ca0(Objecte13ca0* object, unsigned flags)
{
    object->primary = g_primarye13ca0;
    object->secondary = g_secondarye13ca0;
    if (object->resource)
        g_releasee13ca0(object->resource);
    object->resource = nullptr;
    object->secondary = g_basee13ca0;
    DestroyBasee13ca0(object);
    if (flags & 1) {
        if (!(flags & 4))
            g_poole13ca0->methods->freeObject(g_poole13ca0, object);
        else
            FreeSizede13ca0(object, sizeof(Objecte13ca0));
    }
    return object;
}
