// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd30880 Functiond30880
// CI hash: 0xd30880 ?Functiond30880@@YAXPEAUOwnerd30880@@@Z
// Adapted bodies: none.
#include "FreeFunction_d30880.h"

// Release each owned allocation before tearing down the base object.
void Functiond30880(Ownerd30880* owner)
{
    owner->primary = primaryTabled30880;
    owner->secondary = secondaryTabled30880;
    if (owner->first) {
        managerd30880->methods->released30880(managerd30880, owner->first);
        owner->first = nullptr;
    }
    if (owner->second) {
        managerd30880->methods->released30880(managerd30880, owner->second);
        owner->second = nullptr;
    }
    if (owner->third) {
        managerd30880->methods->released30880(managerd30880, owner->third);
        owner->third = nullptr;
    }
    owner->secondary = baseTabled30880;
    destroyBased30880(owner);
}
