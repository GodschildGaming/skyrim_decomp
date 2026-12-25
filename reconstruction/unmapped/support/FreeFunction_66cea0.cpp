// Source exposure: mixed (the pinned image listing; the sources of the included shared header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x66cea0 Function66cea0
// CI hash: 0x66cea0 ?Function66cea0@@YAXPEAVbhkWorldObject@@UCFilter@@@Z
// Adapted bodies: none
#include "FreeFunction_66cea0.h"

// Gives the object a new collision filter.
void Function66cea0(bhkWorldObject* a_object, CFilter a_filter)
{
    a_object->SetCollisionFilter(a_filter);
}
