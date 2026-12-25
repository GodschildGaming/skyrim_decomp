// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe157e0 Functione157e0
// Adapted bodies: none.
#include "FreeFunction_e157e0.h"

// Release the buffer and owner before optionally freeing the object.
Objecte157e0* Functione157e0(Objecte157e0* object, unsigned flags)
{
    object->table = g_tablee157e0;
    if (object->owner)
        Cleare157e0(object);
    if (object->buffer)
        g_allocatore157e0->table->release(g_allocatore157e0, object->buffer);
    if (object->owner)
        Drope157e0(object->owner);
    DestroyBasee157e0(object);

    if (flags & 1) {
        if (!(flags & 4))
            g_allocatore157e0->table->release(g_allocatore157e0, object);
        else
            FreeSizede157e0(object, 56);
    }
    return object;
}
