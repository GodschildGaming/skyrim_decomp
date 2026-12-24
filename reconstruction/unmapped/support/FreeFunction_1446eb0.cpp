// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1343aa0, same change.
// SPDX-License-Identifier: CC0-1.0
// 0x1446eb0 Function1446eb0
// CI hash: 0x1446eb0 ?Function1446eb0@@YAXPEAUOwner1446eb0@@PEBX@Z
// Adapted bodies: the compared body, from its twin 0x1343aa0 (reconstruction/unmapped/support/FreeFunction_1343aa0.cpp).
#include "FreeFunction_1446eb0.h"

// guess: lets go of the item if it is the one in use.
void Function1446eb0(Owner1446eb0* a_owner, const void* a_item)
{
    if (a_item == a_owner->current68) {
        a_owner->busy72.store(false);
        a_owner->current68 = nullptr;
    }
}
