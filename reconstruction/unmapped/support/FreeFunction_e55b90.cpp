// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe55b90 Functione55b90
// Adapted bodies: none.
#include "FreeFunction_e55b90.h"

// Release the owned allocation, destroy the base and optionally free the object.
Object_e55b90* Functione55b90(Object_e55b90* object, unsigned flags)
{
    object->table = objectTable_e55b90;
    if (object->allocation)
        allocator_e55b90->table->release(allocator_e55b90, object->allocation);

    object->table = baseTable_e55b90;
    destroyBase_e55b90(object);
    if (flags & 1) {
        if (!(flags & 4))
            allocator_e55b90->table->release(allocator_e55b90, object);
        else
            freeSized_e55b90(object, 40);
    }
    return object;
}
