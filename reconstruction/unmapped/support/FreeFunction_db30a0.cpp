// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb30a0 Functiondb30a0
// Adapted bodies: none.
#include "FreeFunction_db30a0.h"

// Tear down the object and optionally return its storage to the selected allocator.
Objectdb30a0* Functiondb30a0(Objectdb30a0* object, unsigned flags)
{
    object->primary = g_primarydb30a0;
    object->secondary = g_secondarydb30a0;
    object->part.ops = g_partdb30a0;
    ClearPartdb30a0(&object->part);
    Shareddb30a0* shared = object->shared;
    if (--shared->references == 0) {
        DestroyShareddb30a0(shared);
    }
    ClearBasedb30a0(object);
    if (flags & 1) {
        if (!(flags & 4)) {
            g_pooldb30a0->ops->release(g_pooldb30a0, object);
        } else {
            FreeSizeddb30a0(object, sizeof(Objectdb30a0));
        }
    }
// NOTE: The returned address may refer to released storage.
    return object;
}
