// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd416e0 Functiond416e0
// CI hash: 0xd416e0 ?Functiond416e0@@YAPEAUObjectd416e0@@PEAU1@I@Z
// Adapted bodies: none.
#include "FreeFunction_d416e0.h"

// Destroy the members and base, then optionally free storage through the selected allocator.
Objectd416e0* Functiond416e0(Objectd416e0* object, unsigned flags)
{
    object->table = tabled416e0;
    destroyTaild416e0(object->tail);
    destroyMiddled416e0(object->middle);
    destroyHandled416e0(&object->handle);
    destroyBased416e0(object);
    if (flags & 1) {
        if (!(flags & 4))
            allocatord416e0->table->release(allocatord416e0, object);
        else
            disposed416e0(object, sizeof(Objectd416e0));
    }
    return object;
}
