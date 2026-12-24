// Source exposure: mixed (the pinned image listing; declarations of merged units).
// Code origin: adapted from the matched 0x13e3870 (bscore/Unlock13e3870): the guarded call; the class, the callee and the types are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x13e3870 (bscore/Unlock13e3870.cpp)
// 0x1257e70 Function1257e70
// CI hash: 0x1257e70 ?Function1257e70@@YAXPEAUOwner1257d20@@@Z
#include "FreeFunction_1257e70.h"

// Forwards the call to the child object when there is one.
void Function1257e70(Owner1257d20* a_self)
{
    if (a_self->unk40) {
        Function127b910(a_self->unk40);
    }
}
