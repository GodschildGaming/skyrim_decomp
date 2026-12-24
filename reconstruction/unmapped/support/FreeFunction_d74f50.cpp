// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd74f50 Functiond74f50
// Adapted bodies: none.
#include "FreeFunction_d74f50.h"

// Destroy both members and the base, then release storage according to the flags.
Objectd74f50* Functiond74f50(Objectd74f50* object, unsigned flags)
{
    object->table = Primaryd74f50;
    object->secondary = Secondaryd74f50;
    DestroyLastd74f50(object->last);
    DestroyFirstd74f50(object->first);
    object->secondary = Based74f50;
    DestroyBased74f50(object);
    if (flags & 1) {
        if (!(flags & 4))
            Allocatord74f50->table->release(Allocatord74f50, object);
        else
            SizedFreed74f50(object, sizeof(*object));
    }
    return object;
}
