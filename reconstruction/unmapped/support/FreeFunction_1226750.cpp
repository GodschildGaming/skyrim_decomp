// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its matched twin 0x1226980 (reconstruction/skyrim_shared/tempeffects/Owner1226980.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1226750 Function1226750
// CI hash: 0x1226750 ?Function1226750@@YAXPEAUOwner1226750@@@Z
// Adapted bodies: the compared body, from its twin 0x1226980 (reconstruction/skyrim_shared/tempeffects/Owner1226980.cpp).
#include "FreeFunction_1226750.h"

#include <intrin.h>

// Gives up the counted reference at 0x30 and deletes the object with its last one.
void Function1226750(Owner1226750* a_owner)
{
    RefObject* object = a_owner->ref;
    if (object) {
        // volatile: the compared code lowers the count with an interlocked operation, whose intrinsic takes a volatile pointer.
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&object->refCount)) == 0) {
            delete object;
        }
    }
}
