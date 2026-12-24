// Source exposure: mixed (the pinned image listing; declarations of merged units).
// Code origin: adapted from the matched 0x6cc970 (skyrim_shared/actors/Character_6cc970): the guarded call; the class, the callee, the types and the value without a target are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x6cc970 (skyrim_shared/actors/Character_6cc970.cpp)
// 0x1256080 Function1256080
// CI hash: 0x1256080 ?Function1256080@@YA_NPEAUOwner12560d0@@@Z
#include "FreeFunction_1256080.h"

// Returns a flag of the child object, or false without one.
bool Function1256080(Owner12560d0* a_self)
{
    if (a_self->unkC0) {
        return Function12cc720(a_self->unkC0);
    }
    return false;
}
