// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its matched twin 0xb3a110 (reconstruction/unmapped/support/Ownerb3a110_b3a110.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xb3b1d0 Functionb3b1d0
// CI hash: 0xb3b1d0 ?Functionb3b1d0@@YAXPEAUOwnerb3b1d0@@@Z
// Adapted bodies: the compared body, from its twin 0xb3a110 (reconstruction/unmapped/support/Ownerb3a110_b3a110.cpp).
#include "FreeFunction_b3b1d0.h"

#include "Order7e9810.h"

// guess: sorts the elements, from the first to the last, when there are at least two.
void Functionb3b1d0(Ownerb3b1d0* a_owner)
{
    if (a_owner->count > 1) {
        Function7e9810(a_owner->data, 0, a_owner->count - 1, Order7e9810());
    }
}
