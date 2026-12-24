// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb3210 Functiondb3210
// Adapted bodies: none.

#include "FreeFunction_db3210.h"

// Tear down the object and return its storage to the allocator selected by the flags.
extern "C" Objectdb3210* Functiondb3210(Objectdb3210* object, unsigned flags)
{
    object->primary = primaryTabledb3210;
    object->secondary = secondaryTabledb3210;
    object->part.slots = partTabledb3210;
    destroyPartdb3210(&object->part);
    auto* shared = object->shared;
    if (--shared->references == 0)
        releasedb3210(shared);
    destroyBasedb3210(object);
    if (flags & 1) {
        if (!(flags & 4))
            pooldb3210->slots->dispose(pooldb3210, object);
        else
            freeSizeddb3210(object, 0xb0);
    }
    return object;
}
