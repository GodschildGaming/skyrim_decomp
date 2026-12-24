// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1343aa0 Function1343aa0
// CI hash: 0x1343aa0 ?Function1343aa0@@YAXPEAUOwner1343aa0@@PEBX@Z
// Adapted bodies: none.
#include "FreeFunction_1343aa0.h"

// guess: lets go of the item if it is the one in use.
void Function1343aa0(Owner1343aa0* a_owner, const void* a_item)
{
    if (a_item == a_owner->current3190) {
        a_owner->busy31A1.store(false);
        a_owner->current3190 = nullptr;
    }
}
