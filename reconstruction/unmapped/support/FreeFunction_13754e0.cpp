// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1343aa0, same change.
// SPDX-License-Identifier: CC0-1.0
// 0x13754e0 Function13754e0
// CI hash: 0x13754e0 ?Function13754e0@@YAXPEAUOwner13754e0@@PEBX@Z
// Adapted bodies: the compared body, from its twin 0x1343aa0 (reconstruction/unmapped/support/FreeFunction_1343aa0.cpp).
#include "FreeFunction_13754e0.h"

// guess: lets go of the item if it is the one in use.
void Function13754e0(Owner13754e0* a_owner, const void* a_item)
{
    if (a_item == a_owner->current218) {
        a_owner->busy11E9.store(false);
        a_owner->current218 = nullptr;
    }
}
