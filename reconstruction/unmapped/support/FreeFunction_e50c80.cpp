// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe50c80 Functione50c80
// Adapted bodies: none.
#include "FreeFunction_e50c80.h"

// Release four references and optionally free the object through the selected allocator.
Objecte50c80* Functione50c80(Objecte50c80* object, unsigned flags)
{
    object->table = tablee50c80;
    if (object->fourth)
        releaseAe50c80(object->fourth);
    if (object->third)
        releaseBe50c80(object->third);
    if (object->second)
        releaseBe50c80(object->second);
    if (object->first)
        releaseAe50c80(object->first);
    baseCleanupe50c80(object);

    if (flags & 1) {
        if (!(flags & 4))
            poole50c80->operations->freeBlock(poole50c80, object);
        else
            deallocatee50c80(object, 0x90);
    }
    return object;
}
