// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe25800 Functione25800
// Adapted bodies: none.
#include "FreeFunction_e25800.h"

// Destroy both data groups and release storage through the allocator selected by the flags.
Object_e25800* Functione25800(Object_e25800* object, unsigned flags)
{
    DestroyData_e25800(object->secondData);
    DestroyHeader_e25800(object->secondHeader);
    DestroyData_e25800(object->firstData);
    DestroyHeader_e25800(object->firstHeader);
    DestroyStorage_e25800(object->storage);
    DestroyBase_e25800(object);
    if (flags & 1) {
        if (!(flags & 4))
            g_allocator_e25800->table->release(g_allocator_e25800, object);
        else
            FreeSized_e25800(object, sizeof(Object_e25800));
    }
    return object;
}
