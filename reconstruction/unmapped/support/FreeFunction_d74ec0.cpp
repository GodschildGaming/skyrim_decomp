// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd74ec0 Functiond74ec0
// Adapted bodies: none.
#include "FreeFunction_d74ec0.h"

// Tear down the subobjects and select the requested deallocation path.
extern "C" Object_d74ec0* Functiond74ec0(Object_d74ec0* object, unsigned flags)
{
    object->primary = primary_d74ec0;
    object->secondary = secondary_d74ec0;
    releaseTail_d74ec0(&object->tail);
    releaseMiddle_d74ec0(object->middle);
    object->secondary = base_d74ec0;
    releaseBase_d74ec0(object);
    if (flags & 1) {
        if (!(flags & 4))
            allocator_d74ec0->methods->release(allocator_d74ec0, object);
        else
            freeSized_d74ec0(object, sizeof(Object_d74ec0));
    }
    return object;
}
